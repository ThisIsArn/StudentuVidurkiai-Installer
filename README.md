
# StudentuVidurkiai

Objektinio programavimo užduotis.

## v3.0 - Windows diegimo paketas

Ši versija sukurta atskiroje `StudentuVidurkiai-Installer` saugykloje, naudojant v1.5 šaltinio kodą. v2.0 dokumentacijos ir testavimo pakeitimai į šią versiją neperkelti.

### Diegimas ir paleidimas

1. Iš [v3.0 leidimo](https://github.com/ThisIsArn/StudentuVidurkiai-Installer/releases/tag/v3.0) atsisiųskite `setup.exe`.
2. Paleiskite diegimo failą iš patikimo katalogo ir patvirtinkite Windows UAC užklausą, jei pasitikite failo kilme. Diegimo failas nėra pasirašytas skaitmeniniu parašu.
3. Užbaikite diegimą. Programa įdiegiama į `C:\Program Files\VU\Arnas-Stanelis` (standartinėje Windows konfigūracijoje).
4. Paleiskite `StudentuVidurkiai` per darbalaukio nuorodą arba Start meniu `VU → Arnas-Stanelis → StudentuVidurkiai`. Patvirtinkite administratoriaus teisių užklausą.
5. Pavyzdiniam bandymui iš eilės įveskite `1`, `2`, `kursiokai.txt`, `3`, `1`, `1` (kiekvieną pasirinkimą patvirtinkite Enter). Tikėtinas rezultatas: 0 vargšiukų ir 5 kietiakai. Baigę peržiūrėti rezultatus paspauskite Enter.

Diegimo paketas skirtas 64 bitų Windows aplinkai. Papildomos GCC vykdymo bibliotekos įtrauktos į paketą; naudotojui nereikia atskirai kompiliuoti programos. Diegimas patikrintas kūrėjo kompiuteryje, kuriame įdiegta MSYS2; atskiroje švarioje Windows sistemoje netestuotas.

Rezultatai įrašomi į diegimo katalogo `vargsiukai.txt` ir `kietiakai.txt` failus. Pakartotinis skaičiavimas juos perrašo. Svarbius duomenis išsaugokite atskirai. Pašalinimas vykdomas per Windows įdiegtų programų sąrašą arba `unins000.exe` diegimo kataloge.

Toliau pateikiama ankstesnių versijų dokumentacija; jų kompiliavimo komandos skirtos atitinkamų versijų kodui. Aktualios v3.0 kompiliavimo komandos pateiktos paskutiniame skyriuje.

## Programos funkcionalumas

### v0.1

- Studentų duomenų įvedimas rankiniu būdu.
- Atsitiktinis pažymių generavimas.
- Studentų duomenų nuskaitymas iš failo.
- Galutinio pažymio skaičiavimas pagal vidurkį ir medianą.
- Studentų rūšiavimas pagal pavardę.

### v0.2

- Programos kodo išskaidymas į antraštinius ir realizacijos failus.
- Automatinis skirtingo dydžio studentų failų generavimas.
- Studentų rūšiavimas pagal vardą, pavardę, galutinį vidurkį arba medianą.
- Studentų skirstymas į dvi grupes:
  - Vargšiukai – galutinis pažymys mažesnis nei 5.
  - Kietiakai – galutinis pažymys didesnis arba lygus 5.
- Studentų grupių išvedimas į atskirus failus.
- Programos veikimo laiko matavimas.
- Failo atidarymo klaidų apdorojimas.

### v0.3

- Galimybė pasirinkti studentų duomenų konteinerį: `std::vector` arba `std::list`.
- Šabloninių funkcijų naudojimas siekiant išvengti programos kodo dubliavimo.
- Abiejų konteinerių palaikymas nuskaitant duomenis, skaičiuojant pažymius, rūšiuojant, skirstant studentus ir išvedant rezultatus.
- Studentų rūšiavimas naudojant `std::sort()` arba `list.sort()`, priklausomai nuo pasirinkto konteinerio.
- Studentų objektų adresų atmintyje išvedimas įvedant duomenis rankiniu būdu.
- Abiejų konteinerių spartos palyginimas naudojant vienodus duomenų failus.
- Atlikta 30 spartos bandymų ir apskaičiuoti jų rezultatų vidurkiai.
- Tyrimo rezultatų dokumentavimas lentelėmis, nuotraukomis ir išvadomis.

### v1.0

- Trys studentų skirstymo strategijos abiem konteineriams.
- Optimizuotas `std::vector` skirstymas naudojant `reserve()`, `count_if()`, `copy_if()` ir `remove_copy_if()`.
- Optimizuotas `std::list` skirstymas naudojant `splice()`.
- Apytikslis konteinerių atminties sąnaudų įvertinimas prieš skirstymą ir po jo.
- CMake kompiliavimo sistema (C++17).
- Automatizuotas 81 spartos bandymo vykdymas ir rezultatų išsaugojimas CSV formatu.

### v1.1

- `Studentas` struktūra pakeista klase su privačiais duomenų laukais ir viešais `const` skaitymo metodais.
- Realizuoti numatytasis, parametrizuotas ir srauto konstruktoriai, kopijavimo bei perkėlimo konstruktoriai ir priskyrimo operatoriai, destruktorius (Rule of Five).
- Galutinių pažymių skaičiavimas perkeltas į klasę; pašalinti vieši atskirų laukų keitimo metodai.
- Pridėta pažymių intervalo (1–10) validacija ir netinkamų failo įrašų aptikimas.
- Pridėti automatiniai klasės testai ir CTest integracija.
- Palygintos v1.0 ir v1.1 realizacijos naudojant keturis optimizavimo lygius.
- Išsaugota ankstesnė Git istorija naujoje `StudentuVidurkiai-OOP` saugykloje.

### v1.2

- Realizuoti perkrauti `Studentas` klasės įvesties (`operator>>`) ir išvesties (`operator<<`) operatoriai.
- Įvesties operatorius integruotas į studentų duomenų nuskaitymą iš failų.
- Išvesties operatorius integruotas į rezultatų išvedimą konsolėje ir failuose.
- Įvesties operatorius tikrina pažymių reikšmes ir jų formatą.
- Išplėsti Rule of Three metodų automatiniai testai.
- Pridėta kopijavimo nepriklausomumo, priskyrimo sau ir destruktoriaus veikimo demonstracija.
- Pridėti įvesties, išvesties ir failų srautų automatiniai testai.
- Atnaujinta CMake konfigūracija ir patikrintas testų veikimas Release režimu.
- Pridėtos funkcionalumo ir testavimo ekrano nuotraukos.

### v1.5

- Sukurta abstrakti bazinė klasė `Zmogus` su grynai virtualiu metodu ir virtualiu destruktoriumi.
- `Studentas` klasė viešai paveldi `Zmogus` klasę; vardas ir pavardė saugomi bazinėje klasėje.
- Išsaugoti Rule of Three ir Rule of Five metodai bei perkrauti srautų operatoriai.
- Polimorfinis rezultatų išvedimas integruotas į konsolės ir failų išvestį.
- Pridėti abstrakcijos, paveldėjimo, polimorfizmo ir virtualaus destruktoriaus testai.
- Patikrintas abiejų konteinerių veikimas ir CTest testų rinkinys Release režimu.

### v3.0

- Sukurta ir integruota dinaminė pažymių skaičiavimo biblioteka `skaiciavimai.dll`.
- Automatizuotas platinimo katalogo paruošimas naudojant CMake.
- Sukurtas Windows diegimo ir pašalinimo paketas naudojant Inno Setup.
- Automatiškai sukuriamos darbalaukio ir Start meniu nuorodos.
- Windows manifestas reikalauja administratoriaus teisių paleidžiant programą.
- Nuorodos perduoda `--pause` argumentą, kad rezultatai liktų matomi iki Enter paspaudimo.
- Patikrintas diegimas, abiejų konteinerių veikimas, rezultatų failai ir pašalinimas.

## Programos paleidimas (istorinė v1.5 instrukcija)

### Diegimas ir kompiliavimas naudojant CMake (v1.5)

Reikalingas C++17 palaikantis kompiliatorius, CMake 3.16 arba naujesnis ir pasirinkta kompiliavimo sistema (šiame tyrime – Ninja).

Windows sistemoje, naudojant MSYS2 UCRT64 terminalą, reikalingus įrankius galima įdiegti taip:

```bash
pacman -S mingw-w64-ucrt-x86_64-gcc mingw-w64-ucrt-x86_64-cmake mingw-w64-ucrt-x86_64-ninja
```

Atsisiuntus v1.5 šaltinio kodą iš GitHub, projekto kataloge vykdomos komandos:

```bash
cmake -S . -B build -G Ninja -DOPT_LEVEL=2
cmake --build build
./build/StudentuVidurkiai.exe
```

Optimizavimo lygis pasirenkamas parametru `OPT_LEVEL` (0-3, numatytasis 0). Konfigūracija skirta GCC kompiliatoriui.

Automatinių klasės testų paleidimas:

```bash
ctest --test-dir build --output-on-failure
```

Testai naudoja `assert`; CMake testų taikiniui naudojamas kompiliatoriaus parametras `-UNDEBUG`, užtikrinantis, kad tikrinimai išliktų įjungti ir Release režimu. Testuojami konstruktoriai, kopijavimas, perkėlimas, pažymių skaičiavimas, netinkamų duomenų atmetimas, perkrauti įvesties ir išvesties operatoriai, darbas su failų srautais, abstrakcija, paveldėjimas ir polimorfizmas. Tai nėra visų galimų įvesties atvejų patikra.

### Naudojimosi instrukcija

1. Pasirinkti konteinerį: `1` – Vector, `2` – List.
2. Pasirinkti duomenų įvedimą: `1` – rankinis, `2` – iš failo, `3` – failų generavimas.
3. Nuskaitant failą, įvesti jo pavadinimą, pvz., `generuoti10000.txt`. Generavimo režimas sukuria penkis failus ir baigia programos darbą.
4. Pasirinkti skirstymo strategiją (1, 2 arba 3).
5. Pasirinkti rūšiavimą pagal vardą, pavardę, galutinį vidurkį arba medianą.
6. Pasirinkti skirstymą pagal vidurkį arba medianą.

Programa išveda operacijų laikus, atminties įverčius ir grupių dydžius. Rezultatai įrašomi į `vargsiukai.txt` ir `kietiakai.txt`. Kiekvienas paleidimas perrašo šiuos rezultatų failus. Programą rekomenduojama paleisti iš projekto katalogo, kuriame yra duomenų failai.

### Alternatyvus kompiliavimas naudojant g++

Kompiliavimas naudojant g++:

```bash
g++ -std=c++17 main.cpp studentas.cpp failai.cpp zmogus.cpp -o main.exe
```

Programos paleidimas:

```bash
./main.exe
```

## Programos failai

- `main.cpp` – pagrindinė programos logika.
- `zmogus.h` – abstrakčios bazinės klasės deklaracija.
- `zmogus.cpp` – bazinės klasės konstruktorių ir destruktoriaus realizacija.
- `studentas.h` – iš `Zmogus` paveldėta studento klasė, jos sąsaja ir perkrautų operatorių deklaracijos.
- `studentas.cpp` – klasės konstruktoriai, operatoriai, nuskaitymas ir pažymių skaičiavimas.
- `failai.h` – darbo su failais funkcijų deklaracijos.
- `failai.cpp` – failų nuskaitymas, generavimas ir rezultatų išvedimas.
- `CMakeLists.txt` – CMake kompiliavimo konfigūracija.
- `benchmark.sh` – automatizuoto testavimo scenarijus (Bash).
- `benchmark_results/rezultatai.csv` – pirminiai v1.0 bandymų rezultatai.

- `test_studentas.cpp` – automatiniai klasės testai.
- `benchmark_oop.sh` – v1.1 struktūros ir klasės palyginimo scenarijus.
- `benchmark_oop_results/rezultatai.csv` – 48 bandymų rezultatai.
- `benchmark_oop_results/programu_dydziai.csv` – aštuonių vykdomųjų failų dydžiai.
- `.gitattributes` – Bash scenarijų LF eilučių pabaigų nustatymas.

## Testavimo aplinka

- Procesorius: AMD Ryzen 5 4600H
- Operatyvioji atmintis: 16 GB DDR4, 3200 MHz
- Operacinė sistema: Windows
- Kompiliatorius: g++ (MSYS2 UCRT64)
- v0.2–v1.0 tyrimuose papildomos kompiliatoriaus optimizacijos nenaudotos. v1.1 tyrime naudoti -O0, -O1, -O2 ir -O3 optimizavimo lygiai.

Ankstesnių versijų tyrimų rezultatai ir jų kompiliavimo komandos pateikiami kaip istorinė dokumentacija. Norint pakartoti konkretų tyrimą, reikia naudoti atitinkamos versijos šaltinio kodą. v1.5 spartos tyrimas neatliktas.

## v0.2 Studentų failų generavimo tyrimas

| Studentų kiekis | Generavimo laikas (s) |
|----------------:|----------------------:|
|   1 000         |       0.0074055       |
|   10 000        |       0.0078576       |
|   100 000       |       0.0709941       |
|   1 000 000     |       0.768757        |
|   10 000 000    |       8.5172          |

## v0.2 Programos spartos tyrimas

Visuose testuose studentai buvo rūšiuojami pagal vardą ir skirstomi į grupes pagal galutinį pažymį, apskaičiuotą naudojant vidurkį.

Kiekvieno dydžio failas buvo testuojamas tris kartus. Lentelėse pateikti trijų bandymų aritmetiniai vidurkiai.

Visi laikai pateikti sekundėmis.

| Studentų kiekis | Nuskaitymas | Skaičiavimas | Rūšiavimas | Skirstymas | Išvedimas |
|----------------:|------------:|-------------:|-----------:|-----------:|----------:|
| 1 000           | 0.003632    | 0.000244     | 0.001814   | 0.000456   | 0.018854  |
| 10 000          | 0.020201    | 0.002670     | 0.025734   | 0.003937   | 0.021702  |
| 100 000         | 0.174706    | 0.025183     | 0.324470   | 0.037670   | 0.186111  |
| 1 000 000       | 1.698693    | 0.244331     | 4.031287   | 0.406856   | 1.880890  |
| 10 000 000      | 18.127867   | 2.444800     | 48.183233  | 3.697363   | 19.554933 |

### Bendras išmatuotas operacijų laikas

| Studentų kiekis | Vidutinis laikas (s) |
|----------------:|---------------------:|
| 1 000           | 0.025001             |
| 10 000          | 0.074245             |
| 100 000         | 0.748140             |
| 1 000 000       | 8.262056             |
| 10 000 000      | 92.008197            |

Bendras vidutinis laikas apskaičiuotas sudedant penkių išmatuotų operacijų laikų vidurkius prieš juos suapvalinant.

## v0.2 Tyrimo išvados

- Programa sėkmingai apdorojo visus penkis skirtingo dydžio studentų failus.
- Iš viso atlikta 15 programos spartos bandymų.
- Didėjant studentų kiekiui, didėja programos vykdymo laikas.
- Didesniuose duomenų rinkiniuose daugiausia laiko užima studentų rūšiavimas.
- Apdorojant 10 milijonų studentų, rūšiavimas sudarė apie 52,4 % bendro vidutinio išmatuoto operacijų laiko.
- 10 milijonų studentų apdorojimas vidutiniškai truko apie 92 sekundes.
- Skirstant studentus į dvi grupes, pastebėtas operatyviosios atminties naudojimo padidėjimas, nes studentų duomenys kopijuojami į papildomus vektorius.
- Programai baigus darbą, operatyviosios atminties naudojimas grįžo beveik į pradinį lygį.
- Pakartotinių bandymų metu studentų pasiskirstymas į grupes išliko vienodas.
- Atskirų bandymų rezultatai šiek tiek skyrėsi dėl sistemos apkrovos ir failų skaitymo bei rašymo spartos svyravimų.

Siekiant sumažinti atsitiktinių laiko svyravimų įtaką, kiekvieno dydžio failas buvo testuojamas tris kartus ir apskaičiuoti rezultatų vidurkiai.

## v0.3 – Konteinerių spartos tyrimas

### Tyrimo tikslas

Ištirti ir palyginti programos veikimo spartą naudojant du skirtingus C++ konteinerius: `std::vector` ir `std::list`.

### Tyrimo metodika

Tyrimui naudojami anksčiau v0.2 versijoje sugeneruoti studentų duomenų failai:

- 1 000 studentų
- 10 000 studentų
- 100 000 studentų
- 1 000 000 studentų
- 10 000 000 studentų

Su kiekvienu konteineriu ir kiekvienu failu atlikta po 3 bandymus. Iš viso atlikta 30 spartos bandymų.

Visų bandymų metu studentai rūšiuojami pagal vardą ir skirstomi į dvi kategorijas pagal galutinį pažymį, apskaičiuotą naudojant namų darbų vidurkį.

Matuojami programos veikimo etapai:

- Duomenų nuskaitymas iš failo.
- Galutinių pažymių skaičiavimas.
- Studentų rūšiavimas.
- Studentų skirstymas į dvi kategorijas.
- Rezultatų įrašymas į failus.

Laikas matuojamas naudojant `std::chrono::steady_clock`.

Galutiniams rezultatams naudojamas trijų bandymų aritmetinis vidurkis. Bendras laikas apskaičiuojamas sudedant penkių matuojamų etapų laikus.

### Testavimo sistemos parametrai

- Kompiuteris: Lenovo IdeaPad Gaming 3 15ARH05
- Procesorius (CPU): AMD Ryzen 5 4600H
- Operatyvioji atmintis (RAM): 16 GB
- Duomenų kaupiklis: SK Hynix HFM256GDHTNI-87A0B (256 GB SSD)
- Kompiliavimo aplinka: MSYS2 UCRT64
- Kompiliavimas: be papildomų optimizavimo parametrų

Naudota kompiliavimo komanda:

```bash
g++ main.cpp studentas.cpp failai.cpp -o main.exe
```

Visi bandymai atlikti tame pačiame kompiuteryje, naudojant tuos pačius duomenų failus ir vienodus programos nustatymus.

### Tyrimo rezultatai

Lentelėse pateikti trijų bandymų aritmetiniai vidurkiai. Visi laikai pateikti sekundėmis, suapvalinti iki šešių skaitmenų po kablelio.

#### std::vector

| Studentų kiekis | Nuskaitymas | Skaičiavimas | Rūšiavimas | Skirstymas | Išvedimas |
|----------------:|------------:|-------------:|-----------:|-----------:|----------:|
| 1 000           | 0.002418    | 0.000252     | 0.001954   | 0.000464   | 0.003646  |
| 10 000          | 0.025400    | 0.002947     | 0.026232   | 0.003932   | 0.020798  |
| 100 000         | 0.187981    | 0.024522     | 0.334960   | 0.040873   | 0.189366  |
| 1 000 000       | 1.758953    | 0.242378     | 4.089560   | 0.428981   | 1.837103  |
| 10 000 000      | 18.715867   | 2.429213     | 48.945600  | 3.808133   | 18.598233 |

#### std::list

| Studentų kiekis | Nuskaitymas | Skaičiavimas | Rūšiavimas | Skirstymas | Išvedimas |
|----------------:|------------:|-------------:|-----------:|-----------:|----------:|
| 1 000           | 0.002169    | 0.000287     | 0.000323   | 0.000385   | 0.003568  |
| 10 000          | 0.017430    | 0.003359     | 0.003883   | 0.003725   | 0.022310  |
| 100 000         | 0.175204    | 0.029826     | 0.055140   | 0.036690   | 0.195933  |
| 1 000 000       | 1.760873    | 0.297822     | 0.631965   | 0.360740   | 1.899870  |
| 10 000 000      | 17.654400   | 2.956853     | 7.835307   | 3.736143   | 18.748267 |

### Bendro išmatuoto operacijų laiko palyginimas

| Studentų kiekis | Vector (s) | List (s)  | List laiko sumažėjimas (%) |
|----------------:|-----------:|----------:|---------------------------:|
| 1 000           | 0.008735   | 0.006731  | 22.93 %                    |
| 10 000          | 0.079310   | 0.050707  | 36.07 %                    |
| 100 000         | 0.777702   | 0.492791  | 36.63 %                    |
| 1 000 000       | 8.356975   | 4.951270  | 40.75 %                    |
| 10 000 000      | 92.497047  | 50.930970 | 44.94 %                    |

Bendras vidutinis laikas apskaičiuotas sudedant penkių išmatuotų operacijų laikų vidurkius prieš juos suapvalinant.

Laiko sumažėjimas procentais apskaičiuotas pagal formulę:

`(Vector laikas - List laikas) / Vector laikas * 100 %`

### Studentų pasiskirstymas į grupes

| Studentų kiekis | Vargšiukai | Kietiakai |
|----------------:|-----------:|----------:|
| 1 000           | 370        | 630       |
| 10 000          | 3 830      | 6 170     |
| 100 000         | 39 198     | 60 802    |
| 1 000 000       | 390 131    | 609 869   |
| 10 000 000      | 3 897 138  | 6 102 862 |

Naudojant abu konteinerius ir kartojant bandymus, studentų pasiskirstymas į grupes išliko vienodas.

### v0.3 tyrimo išvados

- Abu konteineriai (`std::vector` ir `std::list`) sėkmingai apdorojo visus penkis skirtingo dydžio studentų duomenų failus.
- Iš viso atlikta 30 spartos bandymų, kurių metu apdoroti 66 666 000 studentų įrašų.
- Visuose tirtuose duomenų rinkiniuose bendras išmatuotas operacijų laikas buvo mažesnis naudojant `std::list`.
- Didėjant studentų kiekiui, bendro vykdymo laiko skirtumas tarp konteinerių didėjo.
- Apdorojant 10 milijonų studentų, `std::vector` operacijos vidutiniškai truko 92,50 s, o `std::list` – 50,93 s.
- Naudojant `std::list`, bendras išmatuotas 10 milijonų studentų apdorojimo laikas sumažėjo 44,94 %, sutaupant apie 41,57 s.
- Didžiausias konteinerių spartos skirtumas pastebėtas rūšiavimo etape. Rūšiuojant 10 milijonų studentų, `std::list` buvo apie 6,25 karto spartesnis.
- Galutinių pažymių skaičiavimas visuose tirtuose duomenų rinkiniuose buvo spartesnis naudojant `std::vector`.
- Duomenų nuskaitymo, skirstymo ir išvedimo laikų skirtumai buvo mažesni nei rūšiavimo laikų skirtumai.
- Abiejų konteinerių studentų skirstymo į grupes rezultatai sutapo.

### Konteinerių spartos skirtumų paaiškinimas

`std::vector` elementai saugomi vientisoje atminties srityje, todėl nuoseklus elementų pasiekimas leidžia efektyviau išnaudoti procesoriaus spartinančiąją atmintį. Tai gali paaiškinti spartesnį galutinių pažymių skaičiavimą.

`std::list` elementai saugomi atskiruose tarpusavyje susietuose mazguose. Rūšiuojant su `list.sort()`, keičiamos mazgų tarpusavio nuorodos, todėl nereikia perkelti pačių studentų objektų.

Naudojant `std::vector`, rūšiavimas atliekamas su `std::sort()`, kurio metu studentų objektai gali būti perkeliami arba sukeičiami vietomis.

Abiejų rūšiavimo algoritmų laiko sudėtingumas yra O(n log n), tačiau praktinė jų sparta priklauso nuo duomenų struktūros, objektų dydžio, algoritmo realizacijos ir kompiliatoriaus optimizacijų.

Šio tyrimo rezultatai rodo, kad konkrečioje programos realizacijoje ir testavimo aplinkoje `std::list` buvo efektyvesnis pagal bendrą išmatuotą operacijų laiką. Tačiau tai nereiškia, kad `std::list` visais atvejais yra spartesnis už `std::vector`.

### Studentų objektų adresai atmintyje

Įvedant studentų duomenis rankiniu būdu, programa kartu su studentų duomenimis išveda jų objektų adresus operatyviojoje atmintyje.

#### std::vector

![Vector objektų adresai](screenshots/vector_atmintis.png)

Naudojant `std::vector`, studentų objektai saugomi vientisoje atminties srityje. Atlikto bandymo metu gretimų studentų objektų adresai skyrėsi 112 baitų.

#### std::list

![List objektų adresai](screenshots/list_atmintis.png)

Naudojant `std::list`, studentų objektai saugomi atskiruose susietuose mazguose, todėl jų adresai nebūtinai yra nuoseklūs.

Pateikti pavyzdžiai iliustruoja skirtingą konteinerių elementų išdėstymą atmintyje. Objektų adresai kiekvieno programos paleidimo metu gali skirtis.

### Spartos bandymų nuotraukos

Pateikiamos pasirinktų spartos bandymų nuotraukos, kuriose matomi atskirų programos operacijų vykdymo laikai.

#### 1 000 000 studentų – std::vector

![Vector 1000000](screenshots/vector_1000000.png)

#### 1 000 000 studentų – std::list

![List 1000000](screenshots/list_1000000.png)

#### 10 000 000 studentų – std::vector

![Vector 10000000](screenshots/vector_10000000.png)

#### 10 000 000 studentų – std::list

![List 10000000](screenshots/list_10000000.png)

Nuotraukose pateikti pavienių bandymų rezultatai, o tyrimo lentelėse – trijų bandymų aritmetiniai vidurkiai.

## v1.0 – Studentų skirstymo strategijų optimizavimo tyrimas

### Tyrimo tikslas

Palyginti trijų studentų skirstymo strategijų spartą ir apytiksles atminties sąnaudas naudojant `std::vector` ir `std::list` bei optimizuoti sparčiausią pradinę strategiją kiekvienam konteineriui.

### Strategijų realizacija

| Strategija | Vector | List |
|---|---|---|
| 1 | Studentai kopijuojami į du naujus vektorius; pradinis išsaugomas. | Studentai kopijuojami į du naujus sąrašus; pradinis išsaugomas. |
| 2 | Vargšiukai kopijuojami į naują vektorių ir pašalinami iš pradinio naudojant `erase()`. | Vargšiukai kopijuojami į naują sąrašą ir pašalinami iš pradinio naudojant `erase()`. |
| 3 | Optimizuota 1 strategija: `count_if()`, `reserve()`, `copy_if()`, `remove_copy_if()`. | Optimizuota 2 strategija: mazgai perkeliami naudojant `splice()`. |

Pirmoji strategija abiem konteineriams yra O(n), tačiau išsaugo pradines ir papildomas studentų kopijas. Antroji strategija su Vector blogiausiu atveju yra O(n²), nes pašalinus elementą reikia perkelti paskesnius elementus. Su List ji yra O(n), nes atskiro mazgo pašalinimas pagal iteratorių atliekamas per pastovų laiką.

Trečioji Vector strategija iš anksto suskaičiuoja vargšiukus ir rezervuoja tiksliai reikiamą vietą abiem grupėms. `copy_if()` kopijuoja vargšiukus, o `remove_copy_if()` – kietiakus. Nors atliekami keli perėjimai per duomenis, išvengiama pakartotinių vektorių talpos didinimų. Sudėtingumas O(n).

Trečioji List strategija naudoja `splice()` atskiriems mazgams perkelti be studentų objektų kopijavimo ir naujų mazgų kūrimo. Sudėtingumas O(n). Visos strategijos išlaiko santykinę studentų tvarką kiekvienoje grupėje.

### Tyrimo metodika

Naudoti tie patys penki v0.2 sugeneruoti failai, kaip ir v0.3 tyrime. Studentai rūšiuoti pagal vardą ir skirstyti pagal galutinį vidurkį. Kiekvienai tirtai konteinerio, strategijos ir failo dydžio kombinacijai atlikti trys bandymai. Iš viso – 27 kombinacijos, 81 bandymas ir 166 698 000 apdorotų studentų įrašų (įskaitant pakartojimus).

Vector 2 strategija tirta tik su 1 000 ir 10 000 studentų. Didesnių failų bandymai praleisti dėl kvadratinio laiko sudėtingumo ir didelių numatomų laiko sąnaudų. Lentelėse brūkšnys reiškia, kad bandymas neatliktas, o ne nulinį laiką.

Naudota ta pati anksčiau aprašyta testavimo sistema (Ryzen 5 4600H, 16 GB RAM, 256 GB SSD, Windows, MSYS2 UCRT64). Programa sukompiliuota naudojant CMake 4.1.0, Ninja 1.13.1 ir g++, be papildomai įjungtų optimizacijų. Bandymai vykdyti nuosekliai, siekiant sumažinti pašalinių programų apkrovą.

Automatizuotas testavimas paleidžiamas iš projekto katalogo, kuriame yra visi penki duomenų failai ir CMake sukurta vykdomoji programa:

```bash
bash benchmark.sh
```

Jeigu studentų duomenų failų nėra, pirmiausia reikia
paleisti programą ir pasirinkti failų generavimo režimą.

Scenarijus automatiškai pateikia meniu pasirinkimus, patikrina bendrą studentų skaičių ir įrašo kiekvieno bandymo laikus bei atminties įverčius. Pakartotinai paleidus scenarijų, CSV ir atitinkami žurnalai perrašomi. Pirminiai duomenys: [rezultatai.csv](benchmark_results/rezultatai.csv).

Laikai matuoti naudojant `std::chrono::steady_clock`. Atminties skaičiavimas neįtrauktas į skirstymo laiką. Lentelėse pateikti trijų bandymų aritmetiniai vidurkiai, apskaičiuoti iš CSV duomenų.

### Skirstymo sparta (s)

#### Vector

| Studentų kiekis | 1 strategija | 2 strategija | 3 strategija |
|---:|---:|---:|---:|
| 1 000 | 0.000487 | 0.031067 | 0.000228 |
| 10 000 | 0.004114 | 3.066853 | 0.001940 |
| 100 000 | 0.038856 | — | 0.021565 |
| 1 000 000 | 0.425686 | — | 0.213657 |
| 10 000 000 | 3.855000 | — | 2.152967 |

#### List

| Studentų kiekis | 1 strategija | 2 strategija | 3 strategija |
|---:|---:|---:|---:|
| 1 000 | 0.000340 | 0.000160 | 0.000042 |
| 10 000 | 0.003365 | 0.001773 | 0.000317 |
| 100 000 | 0.035581 | 0.019243 | 0.005710 |
| 1 000 000 | 0.352211 | 0.191086 | 0.055740 |
| 10 000 000 | 3.575440 | 1.928047 | 0.552873 |

### Trečios strategijos pagreitėjimas

Pagreitėjimas = pradinės sparčiausios strategijos vidutinis laikas / optimizuotos strategijos vidutinis laikas.

| Studentų kiekis | Vector (S1 / S3) | List (S2 / S3) |
|---:|---:|---:|
| 1 000 | 2.14× | 3.78× |
| 10 000 | 2.12× | 5.60× |
| 100 000 | 1.80× | 3.37× |
| 1 000 000 | 1.99× | 3.43× |
| 10 000 000 | 1.79× | 3.49× |

### Atminties sąnaudų įvertinimas

Vector atveju sumuojamas konteinerio dydis, rezervuota elementų talpa (`capacity() * sizeof(Studentas)`) ir kiekvieno gyvo studento namų darbų vektoriaus rezervuota talpa. List atveju įvertinamas konteinerio dydis, studentų objektai, dvi rodyklės kiekvienam mazgui ir namų darbų vektorių talpa.

Sumuojami visi trys konteineriai prieš skirstymą ir po jo. Įverčiai neapima papildomų dinamiškai paskirtų eilučių (`string`) buferių, paskirstymo tarnybinių duomenų ir laikinos atminties. Tai nėra viso proceso RAM ar didžiausio atminties naudojimo matavimas. Vienetas – MiB (1 MiB = 1 048 576 baitų).

#### Atmintis prieš skirstymą (MiB)

| Studentų kiekis | Vector | List |
|---:|---:|---:|
| 1 000 | 0.128517 | 0.141212 |
| 10 000 | 1.940800 | 1.411510 |
| 100 000 | 15.907400 | 14.114400 |
| 1 000 000 | 131.074000 | 141.144000 |
| 10 000 000 | 1982.730000 | 1411.440000 |

#### Atmintis po skirstymo (MiB)

| Studentų kiekis | Vector S1 | Vector S2 | Vector S3 | List S1 | List S2 | List S3 |
|---:|---:|---:|---:|---:|---:|---:|
| 1 000 | 0.311653 | 0.183205 | 0.254402 | 0.282356 | 0.141212 | 0.141212 |
| 10 000 | 3.444040 | 2.378300 | 3.199650 | 2.822940 | 1.411510 | 1.411510 |
| 100 000 | 31.814800 | — | 28.495900 | 28.228800 | 14.114400 | 14.114400 |
| 1 000 000 | 318.147000 | — | 256.959000 | 282.288000 | 141.144000 | 141.144000 |
| 10 000 000 | 3517.470000 | — | 3241.590000 | 2822.880000 | 1411.440000 | 1411.440000 |

#### Atminties pokytis (MiB)

| Studentų kiekis | Vector S1 | Vector S2 | Vector S3 | List S1 | List S2 | List S3 |
|---:|---:|---:|---:|---:|---:|---:|
| 1 000 | 0.183136 | 0.054688 | 0.125885 | 0.141144 | 0.000000 | 0.000000 |
| 10 000 | 1.503230 | 0.437500 | 1.258850 | 1.411440 | 0.000000 | 0.000000 |
| 100 000 | 15.907300 | — | 12.588500 | 14.114400 | 0.000000 | 0.000000 |
| 1 000 000 | 187.073000 | — | 125.885000 | 141.144000 | 0.000000 | 0.000000 |
| 10 000 000 | 1534.730000 | — | 1258.850000 | 1411.440000 | 0.000000 | 0.000000 |

### Visų matuotų operacijų vidurkiai (s)

| Studentų kiekis | Konteineris | Strategija | Nuskaitymas | Skaičiavimas | Rūšiavimas | Skirstymas | Išvedimas | Bendrai |
|---:|---|---:|---:|---:|---:|---:|---:|---:|
| 1 000 | Vector | 1 | 0.002149 | 0.000257 | 0.002317 | 0.000487 | 0.003169 | 0.008378 |
| 1 000 | Vector | 2 | 0.001968 | 0.000249 | 0.002066 | 0.031067 | 0.002900 | 0.038249 |
| 1 000 | Vector | 3 | 0.002024 | 0.000247 | 0.002061 | 0.000228 | 0.002896 | 0.007455 |
| 1 000 | List | 1 | 0.001918 | 0.000277 | 0.000296 | 0.000340 | 0.002922 | 0.005752 |
| 1 000 | List | 2 | 0.001982 | 0.000280 | 0.000414 | 0.000160 | 0.002857 | 0.005693 |
| 1 000 | List | 3 | 0.002004 | 0.000292 | 0.000412 | 0.000042 | 0.003039 | 0.005789 |
| 10 000 | Vector | 1 | 0.018454 | 0.002683 | 0.027412 | 0.004114 | 0.016962 | 0.069624 |
| 10 000 | Vector | 2 | 0.018084 | 0.002444 | 0.028711 | 3.066853 | 0.016765 | 3.132857 |
| 10 000 | Vector | 3 | 0.017789 | 0.002438 | 0.027160 | 0.001940 | 0.017887 | 0.067215 |
| 10 000 | List | 1 | 0.016858 | 0.003020 | 0.003928 | 0.003365 | 0.018267 | 0.045437 |
| 10 000 | List | 2 | 0.017126 | 0.003080 | 0.004309 | 0.001773 | 0.018135 | 0.044423 |
| 10 000 | List | 3 | 0.016778 | 0.002956 | 0.004137 | 0.000317 | 0.019043 | 0.043231 |
| 100 000 | Vector | 1 | 0.176394 | 0.024734 | 0.335418 | 0.038856 | 0.159916 | 0.735317 |
| 100 000 | Vector | 3 | 0.175440 | 0.024296 | 0.329250 | 0.021565 | 0.157057 | 0.707609 |
| 100 000 | List | 1 | 0.168047 | 0.029058 | 0.055129 | 0.035581 | 0.164251 | 0.452066 |
| 100 000 | List | 2 | 0.170918 | 0.029230 | 0.053465 | 0.019243 | 0.165416 | 0.438272 |
| 100 000 | List | 3 | 0.168481 | 0.029400 | 0.054253 | 0.005710 | 0.166632 | 0.424475 |
| 1 000 000 | Vector | 1 | 1.683287 | 0.239888 | 4.099447 | 0.425686 | 1.598890 | 8.047197 |
| 1 000 000 | Vector | 3 | 1.684967 | 0.243882 | 4.105457 | 0.213657 | 1.602117 | 7.850079 |
| 1 000 000 | List | 1 | 1.675743 | 0.286386 | 0.616522 | 0.352211 | 1.686310 | 4.617173 |
| 1 000 000 | List | 2 | 1.681427 | 0.293561 | 0.618736 | 0.191086 | 1.675743 | 4.460554 |
| 1 000 000 | List | 3 | 1.689953 | 0.287264 | 0.616996 | 0.055740 | 1.682563 | 4.332517 |
| 10 000 000 | Vector | 1 | 18.570267 | 2.449627 | 49.927900 | 3.855000 | 15.695733 | 90.498527 |
| 10 000 000 | Vector | 3 | 17.807133 | 2.400143 | 48.870467 | 2.152967 | 15.672533 | 86.903243 |
| 10 000 000 | List | 1 | 16.793600 | 2.895647 | 7.634263 | 3.575440 | 16.380767 | 47.279717 |
| 10 000 000 | List | 2 | 16.780533 | 2.917207 | 7.616350 | 1.928047 | 16.360333 | 45.602470 |
| 10 000 000 | List | 3 | 16.761433 | 2.881380 | 7.629607 | 0.552873 | 16.402967 | 44.228259 |

Bendras laikas yra penkių išmatuotų operacijų suma, ne viso proceso trukmė.

### Studentų pasiskirstymas

| Studentų kiekis | Vargšiukai | Kietiakai |
|---:|---:|---:|
| 1 000 | 370 | 630 |
| 10 000 | 3 830 | 6 170 |
| 100 000 | 39 198 | 60 802 |
| 1 000 000 | 390 131 | 609 869 |
| 10 000 000 | 3 897 138 | 6 102 862 |

Visų 81 bandymo grupių dydžiai sutapo su ankstesnių tyrimų rezultatais.

### v1.0 tyrimo išvados

- Trečioji strategija buvo sparčiausia abiem konteineriams visuose tirtuose failų dydžiuose.
- Vector 2 strategija su 10 000 studentų truko vidutiniškai 3,066853 s, o 1 strategija – 0,004114 s. Dažnas elementų šalinimas iš vektoriaus yra neefektyvus.
- Apdorojant 10 milijonų studentų, Vector 3 strategija skirstymo laiką sumažino nuo 3,855000 s iki 2,152967 s (apie 1,79 karto).
- List 3 strategija su 10 milijonų studentų skirstymą atliko per 0,552873 s, palyginti su 1,928047 s naudojant 2 strategiją (apie 3,49 karto).
- List 3 strategija buvo sparčiausia skirstymo strategija su 10 milijonų studentų. Jos atminties įvertis po skirstymo – 1411,44 MiB, toks pat kaip List 2 strategijos.
- List 1 strategijos atminties sąnaudos po skirstymo beveik padvigubėjo dėl studentų kopijavimo. List 2 ir 3 strategijų atminties įvertis nepadidėjo.
- Vector 3 strategija sumažino atminties sąnaudas, palyginti su 1 strategija, tačiau vis tiek išlaiko pradinių studentų kopijas. Vector 2 strategija išlaiko pradinio vektoriaus rezervuotą talpą net pašalinus elementus.
- Rezultatai galioja konkrečiai programos realizacijai, duomenims ir testavimo aplinkai; jie neįrodo, kad vienas konteineris visada spartesnis už kitą.

### v1.0 kompiliavimo ir spartos bandymų nuotraukos

#### Programos kompiliavimas naudojant CMake

![CMake kompiliavimas](screenshots/v1_cmake.png)

#### Vector – 1 strategija

![Vector S1](screenshots/v1_vector_s1.png)

#### Vector – 2 strategija

![Vector S2](screenshots/v1_vector_s2.png)

#### Vector – 3 strategija

![Vector S3](screenshots/v1_vector_s3.png)

#### List – 1 strategija

![List S1](screenshots/v1_list_s1.png)

#### List – 2 strategija

![List S2](screenshots/v1_list_s2.png)

#### List – 3 strategija

![List S3](screenshots/v1_list_s3.png)

Visų šešių strategijų nuotraukose pateikti automatizuoto testavimo pirmojo bandymo su 10 000 studentų rezultatai. Nuotraukose matomi pavienių bandymų rezultatai, o tyrimo lentelėse pateikti trijų bandymų aritmetiniai vidurkiai.

## v1.1 - Struktūros ir klasės spartos tyrimas

Šiame skyriuje pateikiami v1.1 versijos istoriniai spartos tyrimo rezultatai. Norint pakartoti tyrimą, būtina naudoti būtent v1.0 ir v1.1 versijų šaltinio kodą. v1.2 versijoje pakeista duomenų nuskaitymo ir išvedimo realizacija, todėl ankstesni spartos rezultatai negali būti tiesiogiai priskiriami v1.2 ar v1.5 versijai.

### Klasės realizacija

Privatūs `Studentas` laukai pasiekiami per viešus skaitymo metodus. Parametrizuotas konstruktorius tikrina pažymius, o srauto konstruktorius naudoja `readStudent()`. Nesėkmingai nuskaičius įrašą, ankstesni objekto duomenys nekeičiami. Failo skaitymas sustabdomas aptikus netinkamą įrašą; iki klaidos perskaityti studentai išsaugomi. Kopijavimo operacijos kopijuoja objekto duomenis, perkėlimo operacijos perduoda eilučių ir vektoriaus išteklius. Numatytasis destruktorius leidžia standartinės bibliotekos nariams patiems atlaisvinti išteklius. Galutinio pažymio formulė nepakeista.

### Tyrimo metodika

Naudota anksčiau aprašyta testavimo sistema, GCC 15.2.0 (MSYS2 UCRT64), GNU C++17. Abiem versijoms pasirinktas `std::list` ir trečioji skirstymo strategija (`splice()`), rūšiavimas pagal vardą ir skirstymas pagal galutinį vidurkį. Naudoti tie patys anksčiau sugeneruoti 100 000 ir 1 000 000 studentų failai. Kiekvienai versijos, optimizavimo lygio ir failo dydžio kombinacijai atlikti trys bandymai: iš viso 48 bandymai ir 26 400 000 apdorotų įrašų. Struktūros ir klasės bandymai vykdyti pakaitomis. Du preliminarūs bandymai į vidurkius neįtraukti.

### Tyrimo pakartojimas

Reikalingos dvi gretimos saugyklos: `StudentuVidurkiai` (v1.0) ir `StudentuVidurkiai-OOP` (v1.1). Originalios saugyklos kataloge turi būti tyrimo duomenų failai `generuoti100000.txt` ir `generuoti1000000.txt`. Naujoje saugykloje vykdomos komandos:

```bash
mkdir -p benchmark_oop_build
for level in 0 1 2 3; do
    g++ -std=gnu++17 -O${level} \
        ../StudentuVidurkiai/main.cpp \
        ../StudentuVidurkiai/studentas.cpp \
        ../StudentuVidurkiai/failai.cpp \
        -o benchmark_oop_build/struct_O${level}.exe || break
done
for level in 0 1 2 3; do
    cmake -S . -B build_O${level} -G Ninja -DOPT_LEVEL=${level} &&
    cmake --build build_O${level} || break
done
bash benchmark_oop.sh
```

Prieš paleidžiant scenarijų būtina įsitikinti, kad visi aštuoni vykdomieji failai sukurti sėkmingai. Scenarijus tikrina konkrečių originalių duomenų failų grupių dydžius; sugeneravus kitus atsitiktinius duomenis, tikėtinas grupių reikšmes reikia atnaujinti. Pakartotinis paleidimas perrašo CSV ir bandymų žurnalus. Pirminiai duomenys: [laikai](benchmark_oop_results/rezultatai.csv), [failų dydžiai](benchmark_oop_results/programu_dydziai.csv).

### Visų operacijų vidurkiai (s)

Bendras laikas – penkių matuojamų operacijų suma, ne viso proceso trukmė. Lentelėse pateikti trijų bandymų aritmetiniai vidurkiai.

| Studentai | Optimizacija | Versija | Nuskaitymas | Skaičiavimas | Rūšiavimas | Skirstymas | Išvedimas | Bendrai |
|---:|---|---|---:|---:|---:|---:|---:|---:|
| 100 000 | -O0 | Struct | 0.173507 | 0.029643 | 0.054187 | 0.005819 | 0.165313 | 0.428469 |
| 100 000 | -O0 | Class | 0.185064 | 0.029816 | 0.057019 | 0.005527 | 0.167146 | 0.444572 |
| 100 000 | -O1 | Struct | 0.102934 | 0.014684 | 0.018092 | 0.002894 | 0.155685 | 0.294288 |
| 100 000 | -O1 | Class | 0.105651 | 0.013348 | 0.015702 | 0.002852 | 0.156544 | 0.294097 |
| 100 000 | -O2 | Struct | 0.097822 | 0.014699 | 0.015714 | 0.002628 | 0.154461 | 0.285324 |
| 100 000 | -O2 | Class | 0.103074 | 0.012439 | 0.015369 | 0.002694 | 0.156319 | 0.289895 |
| 100 000 | -O3 | Struct | 0.103843 | 0.013427 | 0.016956 | 0.002830 | 0.160267 | 0.297323 |
| 100 000 | -O3 | Class | 0.101322 | 0.013792 | 0.015895 | 0.002591 | 0.156110 | 0.289711 |
| 1 000 000 | -O0 | Struct | 1.727900 | 0.291561 | 0.617913 | 0.055539 | 1.648047 | 4.340960 |
| 1 000 000 | -O0 | Class | 1.778917 | 0.293199 | 0.660465 | 0.056711 | 1.643553 | 4.432845 |
| 1 000 000 | -O1 | Struct | 0.988266 | 0.141535 | 0.208943 | 0.027997 | 1.520443 | 2.887185 |
| 1 000 000 | -O1 | Class | 1.033043 | 0.130707 | 0.208430 | 0.028216 | 1.509883 | 2.910280 |
| 1 000 000 | -O2 | Struct | 0.977021 | 0.140868 | 0.206849 | 0.025838 | 1.520827 | 2.871403 |
| 1 000 000 | -O2 | Class | 1.036710 | 0.126056 | 0.210426 | 0.025710 | 1.524020 | 2.922921 |
| 1 000 000 | -O3 | Struct | 0.975517 | 0.134178 | 0.209882 | 0.026394 | 1.522747 | 2.868719 |
| 1 000 000 | -O3 | Class | 1.014997 | 0.122991 | 0.205937 | 0.025645 | 1.510540 | 2.880110 |

### Bendro laiko palyginimas

Pokytis = (klasės laikas − struktūros laikas) / struktūros laikas × 100 %.

| Studentai | Optimizacija | Struct (s) | Class (s) | Pokytis (%) |
|---:|---|---:|---:|---:|
| 100000 | -O0 | 0.428469 | 0.444572 | +3.76 |
| 100000 | -O1 | 0.294288 | 0.294097 | -0.06 |
| 100000 | -O2 | 0.285324 | 0.289895 | +1.60 |
| 100000 | -O3 | 0.297323 | 0.289711 | -2.56 |
| 1000000 | -O0 | 4.340960 | 4.432845 | +2.12 |
| 1000000 | -O1 | 2.887185 | 2.910280 | +0.80 |
| 1000000 | -O2 | 2.871403 | 2.922921 | +1.79 |
| 1000000 | -O3 | 2.868719 | 2.880110 | +0.40 |

### Vykdomųjų failų dydžiai

| Optimizacija | Struct (baitai) | Class (baitai) | Klasės dydžio pokytis (%) |
|---|---:|---:|---:|
| -O0 | 395045 | 414586 | +4.95 |
| -O1 | 241676 | 225310 | -6.77 |
| -O2 | 225868 | 220606 | -2.33 |
| -O3 | 249192 | 220845 | -11.38 |

### Studentų pasiskirstymas

| Studentai | Vargšiukai | Kietiakai |
|---:|---:|---:|
| 100 000 | 39 198 | 60 802 |
| 1 000 000 | 390 131 | 609 869 |

Visų 48 bandymų grupių dydžiai sutapo su ankstesniais rezultatais.

### v1.1 tyrimo išvados

- Optimizavimas sumažino abiejų realizacijų bendrą išmatuotą laiką ir vykdomųjų failų dydį, palyginti su -O0.
- Su 1 000 000 studentų sparčiausias abiejų realizacijų vidurkis gautas naudojant -O3: struktūra – apie 2,869 s, klasė – apie 2,880 s. Klasės laikas didesnis tik apie 0,40 %.
- Klasės realizacija su -O3 apdorojo milijoną studentų apie 1,54 karto sparčiau nei su -O0.
- Mažiausias klasės vykdomasis failas gautas naudojant -O2 (220 606 baitai). Su -O3 klasės failas apie 11,38 % mažesnis nei struktūros failas.
- Optimizuotų realizacijų sparta panaši. Nedideli skirtumai gali priklausyti nuo sistemos apkrovos, failų spartinančiosios atminties ir kitų matavimo svyravimų. Trys pakartojimai neleidžia patikimai nustatyti labai mažų skirtumų reikšmingumo.
- Lyginamos visos dviejų programos versijų realizacijos, įskaitant papildomą duomenų validaciją, o ne izoliuotas C++ `struct` ir `class` raktažodžių poveikis. Rezultatai neįrodo, kad klasės savaime yra spartesnės ar lėtesnės.

## v1.2 - Rule of Three ir įvesties bei išvesties operatoriai

Šis skyrius dokumentuoja v1.2 realizaciją ir jos bandymus. Čia pateiktos kompiliavimo komandos skirtos v1.2 šaltinio kodui; aktualios v1.5 komandos pateiktos programos paleidimo ir v1.5 skyriuose.

### Versijos tikslas

Išplėsti `Studentas` klasės funkcionalumą realizuojant perkrautus įvesties ir išvesties operatorius, patikrinti Rule of Three metodų veikimą ir užtikrinti patogų klasės naudojimą skirtinguose duomenų srautuose.

Išsaugotas ankstesnių versijų funkcionalumas: abu studentų konteineriai, trys skirstymo strategijos, rūšiavimas, galutinių pažymių skaičiavimas ir rezultatų įrašymas į failus.

### Rule of Three realizacija

Rule of Three principas apima tris specialiuosius klasės metodus: kopijavimo konstruktorių, kopijavimo priskyrimo operatorių ir destruktorių.

Visi trys metodai realizuoti v1.1 versijoje, o v1.2 versijoje išplėstas jų testavimas ir demonstravimas.

| Metodas | Deklaracija | Paskirtis |
|---|---|---|
| Kopijavimo konstruktorius | `Studentas(const Studentas& kitas)` | Sukuria naują objektą kaip egzistuojančio objekto kopiją. |
| Kopijavimo priskyrimo operatorius | `Studentas& operator=(const Studentas& kitas)` | Nukopijuoja duomenis į jau egzistuojantį objektą. |
| Destruktorius | `~Studentas()` | Užbaigia objekto gyvavimo laiką ir leidžia atlaisvinti jo narių valdomus išteklius. |

#### Kopijavimo konstruktorius

Kopijuojami visi šeši klasės duomenų laukai:

- Vardas.
- Pavardė.
- Namų darbų pažymių vektorius.
- Egzamino pažymys.
- Galutinis pažymys pagal vidurkį.
- Galutinis pažymys pagal medianą.

Naudojimo pavyzdys:

```cpp
Studentas originalas("Jonas", "Jonaitis", {8, 9, 10}, 8);
originalas.skaiciuotiGalutinius();

Studentas kopija(originalas);
```
Automatiniai testai patikrina visų šešių laukų reikšmių sutapimą ir tai, kad namų darbų vektoriai naudoja skirtingas atminties sritis.

#### Kopijavimo priskyrimo operatorius

Leidžia priskirti vieno studento duomenis kitam jau sukurtam objektui.

```cpp
Studentas kopija;
kopija = originalas;
```

Operatorius tikrina, ar objektas nėra priskiriamas sau (`this != &kitas`).

```cpp
kopija = kopija;
```

Automatiniai testai patikrina visų laukų kopijavimą, nepriklausomą namų darbų vektoriaus atmintį ir duomenų išsaugojimą priskyrimo sau atveju.

#### Destruktorius

Destruktorius realizuotas naudojant numatytąją C++ realizaciją:

```cpp
Studentas::~Studentas() = default;
```

Kadangi klasėje naudojami `std::string` ir `std::vector`, šių narių valdomi ištekliai atlaisvinami automatiškai. Papildomas rankinis atminties atlaisvinimas nereikalingas.

Objekto gyvavimo laikas demonstruojamas sukuriant laikiną objektą atskiroje srityje:

```cpp
{
    Studentas laikinas("Tadas", "Tadaitis", {7, 8, 9}, 10);
    laikinas.skaiciuotiGalutinius();

    std::cout << laikinas << std::endl;
}
```

Pasibaigus šiai sričiai, destruktorius iškviečiamas automatiškai.

Demonstracija iliustruoja objekto gyvavimo laiką, tačiau nėra savarankiškas atminties nutekėjimo testas.

#### Rule of Five

Klasėje taip pat išsaugoti v1.1 versijoje realizuoti perkėlimo konstruktorius ir perkėlimo priskyrimo operatorius.

Taigi klasė realizuoja ne tik Rule of Three, bet ir visus penkis Rule of Five metodus.

### Perkrauti įvesties ir išvesties operatoriai

Operatoriai deklaruoti `studentas.h` faile kaip `friend` funkcijos:

```cpp
friend std::istream& operator>>(std::istream& in, Studentas& studentas);

friend std::ostream& operator<<(std::ostream& out, const Studentas& studentas);
```

Realizacijos pateiktos `studentas.cpp` faile.

`friend` deklaracijos leidžia operatoriams tiesiogiai pasiekti privačius klasės laukus, neįvedant papildomų viešų laukų keitimo metodų.

| Operatorius | Srautas | Paskirtis |
|---|---|---|
| `operator>>` | `std::istream` | Studentų duomenų nuskaitymas. |
| `operator<<` | `std::ostream` | Suformatuotų studentų rezultatų išvedimas. |

Abu operatoriai grąžina srauto nuorodą, todėl palaikomas nuoseklus kelių operatorių naudojimas.

### Įvesties operatorius (`operator>>`)

Įvesties operatorius nuskaito vieną studento įrašą iš vienos netuščios eilutės.

Įvesties formatas:

```text
Vardas Pavarde ND1 ND2 ... Egzaminas
```

Paskutinė skaitinė reikšmė laikoma egzamino pažymiu, o visos prieš ją esančios skaitinės reikšmės – namų darbų pažymiais.

Pavyzdys:

```text
Jonas Jonaitis 8 9 10 8
```

Operatorius:

- Nuskaito vardą ir pavardę.
- Nuskaito ir patikrina pažymių reikšmes.
- Leidžia kintamą namų darbų pažymių kiekį.
- Reikalauja bent egzamino pažymio.
- Atmeta pažymius, nepatenkančius į intervalą nuo 1 iki 10.
- Atmeta netinkamo formato pažymius, pavyzdžiui, `8abc`.
- Aptikęs netinkamą įrašą nustato srauto `failbit` būseną.
- Nesėkmingos įvesties atveju išsaugo ankstesnius objekto duomenis.
- Sėkmingai nuskaičius naują įrašą, ankstesnės apskaičiuotos galutinių pažymių reikšmės nustatomos į nulį.

Galutiniai pažymiai apskaičiuojami atskirai naudojant `skaiciuotiGalutinius()` metodą.

#### Naudojimas su konsolės srautu

Klasės naudotojas gali tiesiogiai naudoti perkrautą operatorių:

```cpp
Studentas studentas;

if (std::cin >> studentas) {
    studentas.skaiciuotiGalutinius();
    std::cout << studentas << std::endl;
}
```

Šiuo atveju visas studento įrašas įvedamas vienoje eilutėje.

Tai klasės sąsajos naudojimo pavyzdys. Pagrindinės programos interaktyvus meniu išlaiko atskirų laukų įvedimą ir parametrizuoto konstruktoriaus naudojimą.

#### Naudojimas su failų srautu

```cpp
std::ifstream failas("studentai.txt");
Studentas studentas;

if (failas >> studentas) {
    studentas.skaiciuotiGalutinius();
}
```

Šiame pavyzdyje failas prasideda tiesiogiai studento įrašu, be antraštės.

Pagrindinėje programoje failo antraštė apdorojama atskirai, nustatomas namų darbų pažymių kiekis ir studentų įrašai nuskaitomi naudojant perkrautą operatorių.

Papildomai tikrinama, ar nuskaitytų namų darbų pažymių kiekis sutampa su failo antrašte.

Aptikus netinkamą įrašą, nuskaitymas sustabdomas, pateikiamas klaidos pranešimas su įrašo numeriu, o anksčiau sėkmingai nuskaityti studentai išsaugomi.

### Išvesties operatorius (`operator<<`)

Išvesties operatorius suformuoja studento duomenų eilutę, tinkamą išvedimui konsolėje arba rezultatų faile.

| Laukas | Stulpelio plotis |
|---|---:|
| Vardas | 20 |
| Pavardė | 20 |
| Galutinis pažymys pagal vidurkį | 20 |
| Galutinis pažymys pagal medianą | 21 |

Naudojamas lygiavimas kairėje, `std::fixed`, `std::setprecision(2)` ir `std::setw()`.

Stulpelių pločiai yra minimalūs: ilgesni tekstai nėra automatiškai trumpinami.

Galutiniai pažymiai išvedami dviejų skaitmenų po kablelio tikslumu.

Pavyzdys:

```text
Jonas               Jonaitis            8.50                8.50
```

Operatorius pats neprideda naujos eilutės simbolio. Tai leidžia klasės naudotojui pasirinkti papildomus išvedamus duomenis arba eilutės pabaigą.

Po išvedimo atkuriamos ankstesnės srauto formatavimo vėliavėlės ir tikslumas.

#### Išvedimas į konsolę

```cpp
std::cout << studentas << std::endl;
```

#### Išvedimas į failą

```cpp
std::ofstream failas("rezultatai.txt");
failas << studentas << '\n';
```

#### Operatorius grandinėje

```cpp
std::cout << studentas1 << '\n'
          << studentas2 << '\n';
```

Išvesties operatorius pateikia apskaičiuotus galutinius pažymius, o ne pradinius namų darbų ir egzamino pažymius. Todėl išvesties formatas nėra skirtas tiesioginiam pakartotiniam nuskaitymui naudojant įvesties operatorių.

### Duomenų įvedimo ir išvedimo būdai

| Būdas | Naudojama realizacija |
|---|---|
| Rankinis duomenų įvedimas | Interaktyvus meniu ir parametrizuotas konstruktorius. |
| Automatinis pažymių generavimas | Atsitiktinių pažymių generavimas ir parametrizuotas konstruktorius. |
| Duomenų nuskaitymas iš failo | Perkrautas `operator>>`. |
| Tiesioginis įvedimas iš konsolės srauto | Perkrautas `operator>>`, naudojamas klasės sąsajoje. |
| Rezultatų išvedimas konsolėje | Perkrautas `operator<<`. |
| Rezultatų išvedimas į failus | Perkrautas `operator<<`. |

Įvesties ir išvesties operatoriai veikia su standartiniais C++ srautais, todėl jų naudojimas neapsiriboja pagrindinės programos meniu.

### Automatiniai testai

Išplėstas `test_studentas.cpp` failas, išsaugant ankstesnius v1.1 testus.

| Testuojamas funkcionalumas | Rezultatas |
|---|---|
| Numatytasis konstruktorius | Sėkmingas |
| Parametrizuotas konstruktorius | Sėkmingas |
| Galutinių pažymių skaičiavimas | Sėkmingas |
| Kopijavimo konstruktorius | Sėkmingas |
| Kopijavimo priskyrimo operatorius | Sėkmingas |
| Kopijų nepriklausoma atmintis | Sėkmingas |
| Priskyrimas sau | Sėkmingas |
| Perkėlimo konstruktorius | Sėkmingas |
| Perkėlimo priskyrimo operatorius | Sėkmingas |
| Srauto konstruktorius | Sėkmingas |
| Netinkamų pažymių atmetimas | Sėkmingas |
| Įvesties operatorius | Sėkmingas |
| Netinkamo skaičiaus formato atmetimas | Sėkmingas |
| Įvestis be namų darbų pažymių | Sėkmingas |
| Kelių studentų nuskaitymas | Sėkmingas |
| Išvesties operatoriaus formatavimas | Sėkmingas |
| Srauto nustatymų atkūrimas | Sėkmingas |
| Išvesties operatorių grandinė | Sėkmingas |
| Įvesties operatorius su failu | Sėkmingas |
| Išvesties operatorius su failu | Sėkmingas |
| Destruktoriaus veikimas | Gyvavimo srities demonstracija atlikta |

Failų srautų testams sukuriami laikini failai, kurie po sėkmingo testavimo pašalinami.

#### Testų paleidimas naudojant g++

```bash
g++ -std=c++17 test_studentas.cpp studentas.cpp -o test_studentas.exe
./test_studentas.exe
```

#### Testų paleidimas naudojant CMake ir CTest

```bash
cmake -S . -B build_v12 -G Ninja -DCMAKE_BUILD_TYPE=Release
cmake --build build_v12
ctest --test-dir build_v12 --output-on-failure
```

CMake konfigūracijoje testų taikiniui naudojamas `-UNDEBUG` parametras, kad `assert` tikrinimai nebūtų išjungti Release režimu.

Atlikto CTest bandymo rezultatai:

| Rodiklis | Rezultatas |
|---|---:|
| CTest testų rinkiniai | 1 |
| Sėkmingi testų rinkiniai | 1 |
| Nesėkmingi testų rinkiniai | 0 |
| Sėkmingumas | 100 % |
| Testų rinkinio vykdymo laikas | 0,05 s |
| Bendras CTest laikas | 0,07 s |

Vienas CTest testų rinkinys apima daugelį atskirų `assert` tikrinimų.

### Integraciniai testai

Patikrintas perkrautų operatorių veikimas pagrindinėje programoje.

| Bandymas | Konteineris | Rezultatas |
|---|---|---|
| Duomenų nuskaitymas iš failo | Vector | 5 kietiakai, 0 vargšiukų |
| Duomenų nuskaitymas iš failo | List | 5 kietiakai, 0 vargšiukų |
| Rankinis pažymių įvedimas | Vector | Galutiniai pažymiai 8.50 ir 8.50 |
| Atsitiktinis pažymių generavimas | List | Galutiniai pažymiai 5.80 ir 5.50 |
| Netinkamo failo įrašo apdorojimas | Vector | Klaidingas įrašas atmestas, pirmasis studentas išsaugotas |

Atsitiktinių pažymių bandymo metu sugeneruoti namų darbų pažymiai buvo 10, 3, 4, 4, 2, o egzamino pažymys – 7.

Netinkamo failo įrašo bandymo metu programa aptiko netinkamą pažymį antrajame įraše, sustabdė nuskaitymą ir sėkmingai apdorojo pirmąjį studentą.

Visi penki integraciniai bandymai atlikti sėkmingai.

### v1.2 funkcionalumo demonstracija

#### Rule of Three ir operatorių automatiniai testai

![Rule of Three ir operatorių testai](screenshots/v12_rule_of_three.png)

#### Rankinis studento duomenų įvedimas

![Rankinis duomenų įvedimas](screenshots/v12_manual_input.png)

#### Atsitiktinis pažymių generavimas

![Atsitiktinis pažymių generavimas](screenshots/v12_random_input.png)

Sugeneruoti pažymiai ir galutiniai rezultatai gali skirtis kiekvieno programos paleidimo metu.

#### Studentų duomenų nuskaitymas iš failo

![Duomenų nuskaitymas iš failo](screenshots/v12_file_input.png)

#### Rezultatų išvedimas į failus

![Rezultatų išvedimas į failus](screenshots/v12_file_output.png)

#### Automatinių testų vykdymas naudojant CTest

![CTest rezultatai](screenshots/v12_ctest.png)

### v1.2 išvados

- Realizuoti ir pagrindinėje programoje integruoti perkrauti įvesties bei išvesties operatoriai.
- Patikrintas visų Rule of Three metodų veikimas ir išsaugota Rule of Five realizacija.
- Kopijavimo testai patvirtino visų šešių laukų reikšmių sutapimą ir nepriklausomą namų darbų vektorių atmintį.
- Įvesties operatorius atmeta netinkamus pažymius ir netinkamo formato skaitines reikšmes.
- Išvesties operatorius užtikrina vienodą studentų rezultatų formatavimą konsolėje ir failuose.
- Operatoriai palaiko standartinius C++ srautus ir nuoseklų operatorių naudojimą.
- Visi suplanuoti automatiniai ir integraciniai testai atlikti sėkmingai.
- Programa sėkmingai sukompiliuota naudojant CMake, o automatiniai testai patikrinti Release režimu.
- Ankstesnių versijų funkcionalumas ir tyrimų rezultatai išsaugoti.

v1.2 versijoje pagrindinis dėmesys skiriamas klasės sąsajai, operatorių realizacijai ir funkcionalumo testavimui. Naujas didelės apimties spartos tyrimas neatliktas.

## v1.5 – Abstrakcija, paveldėjimas ir polimorfizmas

### Versijos tikslas

Ankstesnę `Studentas` klasę papildyti abstrakčia bazine klase `Zmogus`, bendrus žmogaus duomenis perkelti į bazinę klasę ir realizuoti polimorfinę išvestį. Išsaugoma v1.2 studentų apdorojimo logika, Rule of Three, Rule of Five ir perkrauti įvesties bei išvesties operatoriai.

### Klasių hierarchija

```mermaid
classDiagram
    Zmogus <|-- Studentas
    class Zmogus {
        <<abstract>>
        #string vardas_
        #string pavarde_
        +vardas()
        +pavarde()
        +spausdinti(ostream) *
    }
    class Studentas {
        -vector~int~ namuDarbai_
        -int egzaminas_
        -double galutinisVid_
        -double galutinisMed_
        +skaiciuotiGalutinius()
        +spausdinti(ostream)
    }
```

Diagramoje pateikti pagrindiniai duomenų laukai ir metodai, o ne visa klasių sąsaja.

| Klasė | Paskirtis | Duomenys | Galima sukurti objektą? |
|---|---|---|---|
| `Zmogus` | Abstrakti bazinė klasė | Vardas, pavardė (`protected`) | Ne |
| `Studentas` | Išvestinė klasė | Paveldėtas vardas ir pavardė, namų darbų bei egzamino pažymiai, du galutiniai pažymiai | Taip |

### Abstrakti bazinė klasė Zmogus

Klasė deklaruota `zmogus.h`, o konstruktoriai ir destruktorius realizuoti `zmogus.cpp`. Bendri vardo ir pavardės laukai yra `protected`, todėl juos gali pasiekti išvestinė klasė. Vieši `const` skaitymo metodai leidžia gauti šių laukų reikšmes.

Svarbiausios deklaracijos:

```cpp
virtual ~Zmogus();
virtual void spausdinti(std::ostream& out) const = 0;
```

Grynai virtualus metodas (`= 0`) daro klasę abstrakčią. Išvestinė konkreti klasė turi realizuoti šį metodą. Virtualus destruktorius leidžia korektiškai sunaikinti išvestinės klasės objektą per bazinės klasės rodyklę.

#### Abstrakcijos demonstracija

Atskirame laikiname faile `test_abstrakti.cpp` buvo pabandyta sukurti bazinės klasės objektą:

```cpp
#include "zmogus.h"

int main() {
    Zmogus zmogus;
    return 0;
}
```

Bandymą galima pakartoti sukūrus šį laikiną failą ir vykdant:

```bash
g++ -std=c++17 -c test_abstrakti.cpp -o test_abstrakti.o
```

Tikėtinas rezultatas – kompiliavimo klaida, nes `Zmogus` yra abstrakti klasė. GCC bandymo metu neleido deklaruoti abstraktaus tipo objekto ir nurodė grynai virtualų metodą `spausdinti`. Laikinas neigiamo testo failas nėra pagrindinio CMake projekto dalis.

![Abstrakčios klasės objekto kūrimo klaida](screenshots/v15_abstrakti_klase.png)

### Studentas klasės paveldėjimas

```cpp
class Studentas : public Zmogus {
    // Studentui būdingi duomenys ir metodai
};
```

Viešas paveldėjimas leidžia `Studentas` objektą naudoti per `Zmogus` nuorodą arba rodyklę. Vardo ir pavardės laukai bei jų skaitymo metodai nebedubliuojami `Studentas` klasėje. Parametrizuotas konstruktorius inicializuoja bazinę klasę per `Zmogus(vardas, pavarde)`.

### Rule of Three ir Rule of Five išsaugojimas

| Operacija | v1.5 realizacija |
|---|---|
| Kopijavimo konstruktorius | Inicializuoja bazinę dalį per `Zmogus(kitas)` ir kopijuoja studento laukus. |
| Kopijavimo priskyrimas | Tikrina priskyrimą sau, kviečia `Zmogus::operator=(kitas)` ir kopijuoja studento laukus. |
| Destruktorius | `~Studentas() override`, numatytoji realizacija; bazinis destruktorius virtualus. |
| Perkėlimo konstruktorius | Inicializuoja bazinę dalį per `Zmogus(std::move(kitas))`, perkelia namų darbų vektorių ir kopijuoja skaitines reikšmes. |
| Perkėlimo priskyrimas | Tikrina priskyrimą sau, perkelia bazinę dalį ir namų darbų vektorių, priskiria skaitines reikšmes. |

Bazinėje klasėje kopijavimo ir perkėlimo operacijos aiškiai deklaruotos su `= default`. Tai svarbu, nes naudotojo deklaruotas destruktorius neleidžia automatiškai generuoti perkėlimo operacijų. Standartinės bibliotekos eilutės ir vektoriai patys valdo savo išteklius.

### Polimorfizmas

`Studentas` klasėje realizuotas bazinės klasės virtualus metodas:

```cpp
void Studentas::spausdinti(std::ostream& out) const {
    out << *this;
}
```

Deklaracijoje naudojamas `override`, todėl kompiliatorius patikrina, ar metodas atitinka bazinės klasės virtualų metodą. Išvesties formatavimas ir toliau atliekamas v1.2 perkrautu `operator<<`, nedubliuojant formatavimo logikos.

Naudojimo per bazinės klasės nuorodą pavyzdys:

```cpp
Studentas studentas("Jonas", "Jonaitis", {8, 9, 10}, 8);
studentas.skaiciuotiGalutinius();
const Zmogus& zmogus = studentas;
zmogus.spausdinti(std::cout);
```

Naudojimo per bazinės klasės rodyklę pavyzdys:

```cpp
const Zmogus* rodykle = &studentas;
rodykle->spausdinti(std::cout);
```

Abiem atvejais kviečiama `Studentas::spausdinti()` realizacija. Objektas nekopijuojamas ir jo išvestinės klasės dalis neprarandama.

### Integracija į pagrindinę programą

| Failas | Pakeitimas |
|---|---|
| `main.cpp` | Konsolės išvestis per `const Zmogus&` ir `spausdinti(cout)`. |
| `failai.cpp` | Failų išvestis per `const Zmogus&` ir `spausdinti(failas)`. |
| `CMakeLists.txt` | Versija 1.5; `zmogus.cpp` įtrauktas į programos ir testų taikinius. |
| `test_studentas.cpp` | Išsaugoti ankstesni testai ir pridėti paveldėjimo bei polimorfizmo tikrinimai. |

Abiem išvesties atvejais išlaikomas ankstesnis stulpelių formatas ir eilutės pabaigos valdymas. Failų įvestis toliau naudoja `operator>>`. Konteineriai lieka `vector<Studentas>` ir `list<Studentas>`; jų keisti į rodyklių konteinerius nereikia. Skaičiavimo, rūšiavimo ir skirstymo algoritmai nepakeisti.

### Automatiniai testai

Kompiliavimo metu naudojami `static_assert` tikrinimai iš `<type_traits>`. Vykdymo metu naudojami `assert` tikrinimai.

| Tikrinimas | Metodas | Rezultatas |
|---|---|---|
| `Zmogus` abstrakti klasė | `is_abstract<Zmogus>` | Sėkmingas |
| `Studentas` paveldi `Zmogus` | `is_base_of<Zmogus, Studentas>` | Sėkmingas |
| `Studentas` nėra abstrakti | `!is_abstract<Studentas>` | Sėkmingas |
| Virtualus bazinis destruktorius | `has_virtual_destructor<Zmogus>` | Sėkmingas |
| Paveldėti vardo ir pavardės metodai | Reikšmių palyginimas per bazinę nuorodą | Sėkmingas |
| Polimorfizmas per nuorodą | Išvesties palyginimas su `operator<<` | Sėkmingas |
| Polimorfizmas per rodyklę | Išvesties palyginimas su `operator<<` | Sėkmingas |
| Dinaminio objekto sunaikinimas | `delete` per `Zmogus*` | Demonstracija atlikta |
| Ankstesni konstruktorių, kopijavimo, perkėlimo, pažymių ir srautų testai | Išsaugoti v1.2 tikrinimai | Sėkmingi |

Virtualaus destruktoriaus demonstracijoje sukuriama dinaminė `Studentas` objekto kopija, patikrinama jos polimorfinė išvestis ir objektas sunaikinamas per bazinės klasės rodyklę. Tai nėra atminties nutekėjimo tyrimas.

#### Kompiliavimas ir testų paleidimas

Naudota GCC 15.2.0, MSYS2 UCRT64, C++17, CMake ir Ninja.

```bash
cmake -S . -B build_v15 -G Ninja -DCMAKE_BUILD_TYPE=Release
cmake --build build_v15
ctest --test-dir build_v15 --output-on-failure
./build_v15/test_studentas.exe
```

Testų taikiniui naudojamas `-UNDEBUG`, todėl `assert` tikrinimai išlieka įjungti Release režimu. Pagrindinės programos optimizavimo lygis valdomas atskiru `OPT_LEVEL` parametru.

Alternatyvus testų kompiliavimas:

```bash
g++ -std=c++17 test_studentas.cpp studentas.cpp zmogus.cpp -o test_studentas.exe
./test_studentas.exe
```

| CTest rodiklis | Rezultatas |
|---|---:|
| Testų rinkiniai | 1 |
| Sėkmingi | 1 |
| Nesėkmingi | 0 |
| Sėkmingumas | 100 % |
| Testų rinkinio laikas | 0,05 s |
| Bendras CTest laikas | 0,06 s |

Vienas CTest testų rinkinys apima daugelį atskirų tikrinimų.

![v1.5 CTest rezultatai](screenshots/v15_ctest.png)

![Paveldėjimo ir polimorfizmo testai](screenshots/v15_paveldejimo_testai.png)

### Integraciniai bandymai

Abiem konteineriams naudotas tas pats `kursiokai.txt` failas, trečioji skirstymo strategija, rūšiavimas pagal vardą ir skirstymas pagal galutinį vidurkį.

| Konteineris | Studentai | Vargšiukai | Kietiakai | Konsolės išvestis |
|---|---:|---:|---:|---|
| Vector | 5 | 0 | 5 | Sėkminga |
| List | 5 | 0 | 5 | Sėkminga |

| Vardas | Pavardė | Galutinis (Vid.) | Galutinis (Med.) |
|---|---|---:|---:|
| Arnas | Stanelis | 8.50 | 8.50 |
| Jonas | Jonaitis | 7.50 | 7.50 |
| Mantas | Mantaitis | 6.70 | 6.50 |
| Petras | Petraitis | 8.90 | 9.00 |
| Tadas | Tadaitis | 9.60 | 9.50 |

Abiejų konteinerių konsolės rezultatai sutapo su v1.2 rezultatais. Vector bandymo metu papildomai peržiūrėti `kietiakai.txt` ir `vargsiukai.txt`: pirmame faile pateikti penki studentai, antrame – tik antraštė.

#### Vector bandymas

![v1.5 Vector veikimas](screenshots/v15_vector.png)

#### List bandymas

![v1.5 List veikimas](screenshots/v15_list.png)

Nuotraukose matomi pavienių funkcionalumo bandymų laikai ir apytiksliai atminties įverčiai. Virtualių metodų realizacija gali pakeisti objekto dydį, todėl ankstesnių versijų atminties įverčiai nėra v1.5 matavimai.

### v1.5 išvados

- Realizuota abstrakti bazinė klasė `Zmogus`; tiesioginis jos objekto kūrimas neleidžiamas.
- `Studentas` viešai paveldi bazinę klasę, išlaikydama studentui būdingus duomenis ir metodus.
- Išsaugotos kopijavimo, perkėlimo ir destruktoriaus realizacijos bei srautų operatoriai.
- Polimorfinė išvestis veikia per bazinės klasės nuorodą ir rodyklę, išlaikant ankstesnį formatavimą.
- CMake kompiliavimas ir CTest testų rinkinys atlikti sėkmingai.
- Abiejų konteinerių integraciniai bandymai su trečiąja strategija pateikė vienodus rezultatus.

v1.5 versijoje dėmesys skiriamas objektinio programavimo principams ir funkcionalumo patikrai. Naujas didelės apimties spartos tyrimas neatliktas, o visos įvesties ir skirstymo kombinacijos iš naujo netestuotos. Ankstesnių versijų tyrimų duomenys išsaugoti kaip istoriniai rezultatai.

## v3.0 - Dinaminė biblioteka ir diegimo realizacija

### Programos architektūra

`Studentas` klasė deleguoja pažymių skaičiavimus į atskirą dinaminę biblioteką. CMake sukuria `skaiciavimai.dll` ir susieja ją su pagrindine programa bei automatinių testų programa.

```mermaid
flowchart TD
    A[StudentuVidurkiai.exe] --> B[Studentas]
    T[test_studentas.exe] --> B
    B --> C[skaiciavimai.dll]
    C --> D[Vidurkis]
    C --> E[Mediana]
    C --> F[Galutinis pažymys]
```

| Failas | Paskirtis |
|---|---|
| `skaiciavimai.h` | DLL sąsaja, funkcijų importavimo ir eksportavimo deklaracijos. |
| `skaiciavimai.cpp` | Vidurkio, medianos ir galutinio pažymio skaičiavimai. |
| `programa.manifest` | Windows vykdymo lygis `requireAdministrator`. |
| `programa.rc` | Manifesto įtraukimas į vykdomąjį failą. |
| `installer/setup.iss` | Inno Setup diegimo, nuorodų ir pašalinimo konfigūracija. |
| `CMakeLists.txt` | DLL, programos, testų ir platinimo paketo konfigūracija. |

Vidurkio ir medianos skaičiavimo funkcijos gauna pažymių masyvo rodyklę ir elementų kiekį. Tuščio masyvo vidurkis ir mediana yra 0. Galutinis pažymys apskaičiuojamas pagal ankstesnę formulę: 0,5 × namų darbų rezultatas + 0,5 × egzamino pažymys. `objdump` patikra parodė, kad abu vykdomieji failai importuoja `skaiciavimai.dll`.

### Kompiliavimo ir diegimo paketo kūrimas

Naudota MSYS2 UCRT64 aplinka, GCC 15.2.0, CMake, Ninja ir Inno Setup 7. Projekto kataloge vykdomos komandos:

```bash
pacman -S mingw-w64-ucrt-x86_64-gcc mingw-w64-ucrt-x86_64-cmake mingw-w64-ucrt-x86_64-ninja
cmake -S . -B build -G Ninja -DCMAKE_BUILD_TYPE=Release -DOPT_LEVEL=2
cmake --build build
ctest --test-dir build --output-on-failure
cmake --install build --prefix dist
```

Inno Setup programoje atidarykite `installer/setup.iss` ir paspauskite Ctrl+F9. Sukuriamas `installer/Output/setup.exe`. Prieš pakartotinį pakavimą įsitikinkite, kad `dist` kataloge nėra pasenusių DLL. Kompiliuojant gaunamas įspėjimas dėl Windows suderinamumo mechanizmo, susijusio su `setup.exe` pavadinimu ir DLL įkėlimu. Pavadinimas išlaikytas pagal užduoties reikalavimą; diegimo failą paleiskite iš patikimo katalogo.

### Diegimo turinys

| Failas | Paskirtis |
|---|---|
| `StudentuVidurkiai.exe` | Pagrindinė programa. |
| `skaiciavimai.dll` | Sukurta pažymių skaičiavimo biblioteka. |
| `libstdc++-6.dll` | GCC C++ vykdymo biblioteka. |
| `libgcc_s_seh-1.dll` | GCC vykdymo biblioteka. |
| `libwinpthread-1.dll` | Gijų palaikymo biblioteka. |
| `kursiokai.txt` | Pavyzdiniai studentų duomenys. |
| `licenses/` | Vykdymo bibliotekų licencijų tekstai. |
| `unins000.exe`, `unins000.dat` | Inno Setup pašalinimo failai. |

Diegimo programa reikalauja administratoriaus teisių. Vykdomojo failo manifestas taip pat reikalauja jų kiekvieno paleidimo metu; tai nereiškia, kad Windows UAC patvirtinimas apeinamas. Nuorodų darbo katalogas yra diegimo katalogas. Šis sprendimas pasirinktas užduoties reikalavimams; įprastoje programoje naudotojo duomenis geriau saugoti atskirai nuo Program Files ir nereikalauti administratoriaus teisių kasdieniam darbui.

### Pasirenkama uždarymo pauzė

Paleidus iš administratoriaus komandų eilutės diegimo kataloge:

```cmd
StudentuVidurkiai.exe
StudentuVidurkiai.exe --pause
```

Pirmuoju atveju programa baigia darbą iš karto, antruoju laukia Enter. Abi įdiegtos nuorodos naudoja `--pause`. Pauzė nekeičia grąžinamo išėjimo kodo ir pagal numatytuosius nustatymus neįjungiama automatizuotam vykdymui.

### Trečiųjų šalių bibliotekos

Programoje naudojamos GCC ir MinGW-w64 vykdymo
aplinkos bibliotekos. Jų licencijos pateikiamos
diegimo kataloge `licenses/`.

GCC bibliotekų šaltinio kodas pateikiamas
kartu su v3.0 leidimu GitHub Releases skiltyje.

### Funkcionalumo patikra

| Bandymas | Rezultatas |
|---|---|
| Diegimas į numatytąjį katalogą | Sėkmingas |
| Darbalaukio ir Start meniu nuorodos | Sukurtos ir veikia |
| UAC užklausa | Patvirtinta |
| Vector ir List, 3 strategija | 0 vargšiukų, 5 kietiakai abiem atvejais |
| Rezultatų failai | 5 studentai ir tuščios grupės antraštė |
| Sėkmingo vykdymo išėjimo kodas | 0 (prieš pauzės pakeitimą) |
| Netinkamas konteinerio pasirinkimas su pauze ir be jos | 1 abiem atvejais |
| Pauzė per abi nuorodas | Veikia |
| CTest | 1/1 testų rinkinys, bendras laikas 0,03 s |
| Pašalinimas | Programa, DLL ir abi nuorodos pašalintos |
| Sugeneruoti rezultatų failai po pašalinimo | Išliko |

Pavyzdinio failo galutiniai pažymiai sutapo su v1.5 integracinio bandymo rezultatais. Naujas spartos tyrimas neatliktas. Patikra atlikta kūrėjo kompiuteryje, ne švarioje Windows sistemoje. Visos galimos įvesties kombinacijos netestuotos. Pašalinant programą negalima garantuoti pakeistų diegimo paketo failų (pvz., `kursiokai.txt`) išsaugojimo.

### Ekrano nuotraukos

#### Diegimo pabaiga

![Diegimo pabaiga](screenshots/v30_installer.png)

#### Įdiegti failai

![Įdiegti failai](screenshots/v30_installed_files.png)

#### Darbalaukio nuoroda

![Darbalaukio nuoroda](screenshots/v30_desktop.png)

#### Start meniu nuoroda

![Start meniu nuoroda](screenshots/v30_start_menu.png)

#### Administratoriaus teisių užklausa

![Administratoriaus teisių užklausa](screenshots/v30_admin.png)

#### Programos veikimas ir pauzė

![Programos veikimas ir pauzė](screenshots/v30_programa.png)

#### Rezultatų failai

![Rezultatų failai](screenshots/v30_rezultatai.png)

#### Automatiniai testai

![Automatiniai testai](screenshots/v30_ctest.png)

#### Pašalinimas

![Pašalinimas](screenshots/v30_uninstall.png)

#### Po pašalinimo išlikę failai

![Po pašalinimo išlikę failai](screenshots/v30_uninstall_files.png)
