#!/usr/bin/env bash

set -euo pipefail
export LC_ALL=C

mkdir -p benchmark_oop_results

CSV="benchmark_oop_results/rezultatai.csv"
SIZES="benchmark_oop_results/programu_dydziai.csv"

echo "Versija,Optimizacija,Studentai,Bandymas,Nuskaitymas,Skaiciavimas,Rusiavimas,Skirstymas,Irasymas,BendrasLaikas,Vargsiukai,Kietiakai" > "$CSV"

echo "Versija,Optimizacija,DydisBaitais" > "$SIZES"

# Programu vykdomuju failu dydziai
for level in 0 1 2 3; do
    struct_size=$(wc -c < "benchmark_oop_build/struct_O${level}.exe")
    class_size=$(wc -c < "build_O${level}/StudentuVidurkiai.exe")

    echo "Struct,O${level},${struct_size}" >> "$SIZES"
    echo "Class,O${level},${class_size}" >> "$SIZES"
done

# Laiko reiksmes istraukimas is programos isvesties
extract_time() {
    awk -v label="$1" '
        index($0, label) {
            sub(".*" label, "")
            print $1
            exit
        }
    ' "$2"
}

# Studentu kiekio istraukimas
extract_count() {
    awk -v label="$1" '
        index($0, label) {
            sub(".*" label, "")
            print $1
            exit
        }
    ' "$2"
}

testas=0
viso=48

for dydis in 100000 1000000; do

    failas="../StudentuVidurkiai/generuoti${dydis}.txt"

    if [[ ! -f "$failas" ]]; then
        echo "Nerastas duomenu failas: $failas"
        exit 1
    fi

    if [[ "$dydis" == "100000" ]]; then
        tiketini_vargsiukai=39198
        tiketini_kietiakai=60802
    else
        tiketini_vargsiukai=390131
        tiketini_kietiakai=609869
    fi

    for level in 0 1 2 3; do
        for bandymas in 1 2 3; do
            for versija in Struct Class; do

                testas=$((testas + 1))

                if [[ "$versija" == "Struct" ]]; then
                    programa="./benchmark_oop_build/struct_O${level}.exe"
                else
                    programa="./build_O${level}/StudentuVidurkiai.exe"
                fi

                log="benchmark_oop_results/${versija}_O${level}_${dydis}_${bandymas}.txt"

                echo "[$testas/$viso] $versija | O${level} | $dydis studentu | Bandymas $bandymas"

                printf '2\n2\n%s\n3\n1\n1\n' "$failas" |
                    "$programa" > "$log" 2>&1

                nuskaitymas=$(extract_time "Failo nuskaitymo laikas: " "$log")
                skaiciavimas=$(extract_time "Galutiniu pazymiu skaiciavimo laikas: " "$log")
                rusiavimas=$(extract_time "Studentu rusiavimo laikas: " "$log")
                skirstymas=$(extract_time "Studentu skirstymo laikas: " "$log")
                irasymas=$(extract_time "Rezultatu irasymo i failus laikas: " "$log")

                vargsiukai=$(extract_count "Vargsiuku kiekis: " "$log")
                kietiakai=$(extract_count "Kietiaku kiekis: " "$log")

                # Rezultatu patikrinimas
                for reiksme in "$nuskaitymas" "$skaiciavimas" \
                    "$rusiavimas" "$skirstymas" "$irasymas" \
                    "$vargsiukai" "$kietiakai"; do

                    if [[ -z "$reiksme" ]]; then
                        echo "Klaida: truksta rezultatu faile $log"
                        exit 1
                    fi
                done

                if [[ "$vargsiukai" != "$tiketini_vargsiukai" ||
                      "$kietiakai" != "$tiketini_kietiakai" ]]; then
                    echo "Klaida: nesutampa studentu kiekiai"
                    exit 1
                fi

                bendras=$(awk \
                    -v a="$nuskaitymas" \
                    -v b="$skaiciavimas" \
                    -v c="$rusiavimas" \
                    -v d="$skirstymas" \
                    -v e="$irasymas" \
                    'BEGIN {printf "%.9f", a+b+c+d+e}')

                echo "$versija,O${level},$dydis,$bandymas,$nuskaitymas,$skaiciavimas,$rusiavimas,$skirstymas,$irasymas,$bendras,$vargsiukai,$kietiakai" >> "$CSV"

                echo "  Bendras laikas: $bendras sek."

            done
        done
    done
done

echo ""
echo "Visi $viso testai sekmingai atlikti!"
echo "Rezultatai: $CSV"
echo "Programu dydziai: $SIZES"