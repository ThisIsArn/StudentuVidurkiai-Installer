#include <iostream>
#include <string>
#include <vector>
#include <list>
#include <iomanip>
#include <algorithm>
#include <cstdlib>
#include <ctime>
#include <chrono>
#include <iterator>
#include <type_traits>
#include <limits>
#include "studentas.h"
#include "failai.h"

using namespace std;

template <typename Palyginimas>
void rusiuotiStudentus(vector<Studentas>& studentai,
                       Palyginimas palyginimas) {
    sort(studentai.begin(), studentai.end(), palyginimas);
}

template <typename Palyginimas>
void rusiuotiStudentus(list<Studentas>& studentai,
                       Palyginimas palyginimas) {
    studentai.sort(palyginimas);
}

// 1 strategija - studentu kopijavimas i du naujus konteinerius
template <typename Konteineris>
void skirstyti1(const Konteineris& studentai,
                Konteineris& vargsiukai,
                Konteineris& kietiakai,
                int vertinimoBudas) {
    for (const Studentas& studentas : studentai) {
        double galutinis;

        if (vertinimoBudas == 1) {
            galutinis = studentas.galutinisVid();
        }
        else {
            galutinis = studentas.galutinisMed();
        }

        if (galutinis < 5.0) {
            vargsiukai.push_back(studentas);
        }
        else {
            kietiakai.push_back(studentas);
        }
    }
}

// 2 strategija - studentu skirstymas naudojant vector
void skirstyti2(vector<Studentas>& studentai,
                vector<Studentas>& vargsiukai,
                int vertinimoBudas) {
    auto it = studentai.begin();

    while (it != studentai.end()) {
        double galutinis;

        if (vertinimoBudas == 1) {
            galutinis = it->galutinisVid();
        }
        else {
            galutinis = it->galutinisMed();
        }

        if (galutinis < 5.0) {
            vargsiukai.push_back(*it);
            it = studentai.erase(it);
        }
        else {
            ++it;
        }
    }
}

// 2 strategija - studentu skirstymas naudojant list
void skirstyti2(list<Studentas>& studentai,
                list<Studentas>& vargsiukai,
                int vertinimoBudas) {
    auto it = studentai.begin();

    while (it != studentai.end()) {
        double galutinis;

        if (vertinimoBudas == 1) {
            galutinis = it->galutinisVid();
        }
        else {
            galutinis = it->galutinisMed();
        }

        if (galutinis < 5.0) {
            vargsiukai.push_back(*it);
            it = studentai.erase(it);
        }
        else {
            ++it;
        }
    }
}

// 3 strategija - optimizuota pirma Vector strategija
void skirstyti3(const vector<Studentas>& studentai,
                vector<Studentas>& vargsiukai,
                vector<Studentas>& kietiakai,
                int vertinimoBudas) {

    auto silpnas = [vertinimoBudas](const Studentas& studentas) {
        double galutinis = (vertinimoBudas == 1)
            ? studentas.galutinisVid()
            : studentas.galutinisMed();

        return galutinis < 5.0;
    };

    size_t kiekis = count_if(studentai.begin(),
                             studentai.end(), silpnas);

    vargsiukai.reserve(kiekis);
    kietiakai.reserve(studentai.size() - kiekis);

    copy_if(studentai.begin(), studentai.end(),
            back_inserter(vargsiukai), silpnas);

    remove_copy_if(studentai.begin(), studentai.end(),
                   back_inserter(kietiakai), silpnas);
}

// 3 strategija - optimizuota antra List strategija
void skirstyti3(list<Studentas>& studentai,
                list<Studentas>& vargsiukai,
                list<Studentas>&,
                int vertinimoBudas) {
    auto it = studentai.begin();

    while (it != studentai.end()) {
        double galutinis = (vertinimoBudas == 1)
            ? it->galutinisVid() : it->galutinisMed();

        if (galutinis < 5.0) {
            auto silpnas = it++;
            vargsiukai.splice(vargsiukai.end(), studentai, silpnas);
        }
        else {
            ++it;
        }
    }
}

// Vector uzimamos atminties ivertinimas baitais
size_t atmintiesDydis(const vector<Studentas>& studentai) {
    size_t dydis = sizeof(studentai);
    dydis += studentai.capacity() * sizeof(Studentas);

    for (const Studentas& studentas : studentai) {
        dydis += studentas.namuDarbai().capacity() * sizeof(int);
    }

    return dydis;
}

// List uzimamos atminties ivertinimas baitais
size_t atmintiesDydis(const list<Studentas>& studentai) {
    size_t dydis = sizeof(studentai);
    dydis += studentai.size() * (sizeof(Studentas) + 2 * sizeof(void*));

    for (const Studentas& studentas : studentai) {
        dydis += studentas.namuDarbai().capacity() * sizeof(int);
    }

    return dydis;
}

template <typename Konteineris>
int vykdytiPrograma() {
    srand(time(nullptr));

    Konteineris studentai;

    int duomenuBudas;

    cout << "Pasirinkite duomenu ivedimo buda:\n";
    cout << "1 - Ivesti studentus\n";
    cout << "2 - Nuskaityti studentus is failo\n";
    cout << "3 - Generuoti studentu failus\n";
    cout << "Pasirinkimas: ";
    cin >> duomenuBudas;

    if (duomenuBudas == 1) {
        char darStudentas = 't';

        while (darStudentas == 't' || darStudentas == 'T') {
            vector<int> namuDarbai;
            int egzaminas = 0;
    
            cout << "Iveskite studento varda: ";
            string vardas;
            cin >> vardas;

            cout << "Iveskite studento pavarde: ";
            string pavarde;
            cin >> pavarde;

            int ivedimoBudas;

            cout << "\nPasirinkite pazymiu ivedimo buda:\n";
            cout << "1 - Ivesti pazymius ranka\n";
            cout << "2 - Generuoti pazymius atsitiktinai\n";
            cout << "Pasirinkimas: ";
            cin >> ivedimoBudas;

            if (ivedimoBudas == 1) {
                int pazymys;
                char pasirinkimas;

                do {
                    cout << "Iveskite namu darbu pazymi: ";

                    while (!(cin >> pazymys) || pazymys < 1 || pazymys > 10) {
                        cin.clear();
                        cin.ignore(numeric_limits<streamsize>::max(), '\n');

                        cout << "Neteisingas pazymys. Iveskite skaiciu nuo 1 iki 10: ";
                    }

                    namuDarbai.push_back(pazymys);

                    cout << "Ar norite ivesti dar viena pazymi? (t/n): ";
                    cin >> pasirinkimas;

                } while (pasirinkimas == 't' || pasirinkimas == 'T');

                cout << "Iveskite egzamino pazymi: ";

                while (!(cin >> egzaminas) || egzaminas < 1 || egzaminas > 10) {
                    cin.clear();
                    cin.ignore(numeric_limits<streamsize>::max(), '\n');

                    cout << "Neteisingas pazymys. Iveskite skaiciu nuo 1 iki 10: ";
                }
            }
            else if (ivedimoBudas == 2) {
                int kiekis;

                cout << "Kiek namu darbu pazymiu sugeneruoti? ";
                if (!(cin >> kiekis) || kiekis < 1) {
                    cout << "Neteisingas pazymiu kiekis.\n";
                    return 1;
                }

                for (int i = 0; i < kiekis; i++) {
                    namuDarbai.push_back(rand() % 10 + 1);
                }

                egzaminas = rand() % 10 + 1;

                cout << "Sugeneruoti namu darbu pazymiai: ";

                for (int pazymys : namuDarbai) {
                    cout << pazymys << " ";
                }

                cout << "\nSugeneruotas egzamino pazymys: "
                     << egzaminas << endl;
            }
            if (ivedimoBudas != 1 && ivedimoBudas != 2) {
                cout << "Neteisingas pasirinkimas.\n";
                return 1;
            }

            Studentas studentas(vardas, pavarde, namuDarbai, egzaminas);
            studentai.push_back(studentas);

            cout << "Ar norite ivesti dar viena studenta? (t/n): ";
            cin >> darStudentas;
        }
    }
    else if (duomenuBudas == 2) {
        string failoPavadinimas;

        cout << "Iveskite failo pavadinima: ";
        cin >> failoPavadinimas;

        auto pradzia = chrono::steady_clock::now();

        nuskaitytiFaila(studentai, failoPavadinimas);

        auto pabaiga = chrono::steady_clock::now();

        chrono::duration<double> trukme = pabaiga - pradzia;

        cout << "Failo nuskaitymo laikas: "
             << trukme.count() << " sek.\n";
    }
    else if (duomenuBudas == 3) {
        vector<int> dydziai = {
            1000, 10000, 100000, 1000000, 10000000
        };

        for (int dydis : dydziai) {
            auto pradzia = chrono::steady_clock::now();

            generuotiFaila(dydis);

            auto pabaiga = chrono::steady_clock::now();

            chrono::duration<double> trukme = pabaiga - pradzia;

            cout << "Failo kurimo laikas: "
                 << trukme.count() << " sek.\n\n";
        }

        return 0;
    }

    int strategija;

    cout << "\nPasirinkite skirstymo strategija:\n";
    cout << "1 - Pirma strategija\n";
    cout << "2 - Antra strategija\n";
    cout << "3 - Trecia strategija (optimizuota)\n";
    cout << "Pasirinkimas: ";
    cin >> strategija;

    if (!cin || strategija < 1 || strategija > 3) {
        cout << "Neteisingas pasirinkimas.\n";
        return 1;
    }

    auto skaiciavimoPradzia = chrono::steady_clock::now();

    for (Studentas& studentas : studentai) {
        studentas.skaiciuotiGalutinius();
    }

    auto skaiciavimoPabaiga = chrono::steady_clock::now();

    chrono::duration<double> skaiciavimoTrukme = skaiciavimoPabaiga - skaiciavimoPradzia;

    cout << "Galutiniu pazymiu skaiciavimo laikas: "
         << skaiciavimoTrukme.count() << " sek.\n";

    int rusiavimoBudas;

    cout << "\nPasirinkite studentu rusiavimo buda:\n";
    cout << "1 - Pagal varda\n";
    cout << "2 - Pagal pavarde\n";
    cout << "3 - Pagal galutini vidurki\n";
    cout << "4 - Pagal galutine mediana\n";
    cout << "Pasirinkimas: ";
    cin >> rusiavimoBudas;

    if (!cin || rusiavimoBudas < 1 || rusiavimoBudas > 4) {
        cout << "Neteisingas pasirinkimas.\n";
        return 1;
    }

    auto rusiavimoPradzia = chrono::steady_clock::now();

    rusiuotiStudentus(studentai,
        [rusiavimoBudas](const Studentas& a, const Studentas& b) {
            if (rusiavimoBudas == 1)
                return a.vardas() < b.vardas();

            if (rusiavimoBudas == 3)
                return a.galutinisVid() < b.galutinisVid();

            if (rusiavimoBudas == 4)
                return a.galutinisMed() < b.galutinisMed();

            return a.pavarde() < b.pavarde();
        });

    auto rusiavimoPabaiga = chrono::steady_clock::now();

    chrono::duration<double> rusiavimoTrukme = rusiavimoPabaiga - rusiavimoPradzia;

    cout << "Studentu rusiavimo laikas: "
         << rusiavimoTrukme.count() << " sek.\n";

    Konteineris vargsiukai;
    Konteineris kietiakai;

    int vertinimoBudas;

    cout << "\nPasirinkite studentu skirstymo buda:\n";
    cout << "1 - Pagal vidurki\n";
    cout << "2 - Pagal mediana\n";
    cout << "Pasirinkimas: ";
    cin >> vertinimoBudas;

    if (vertinimoBudas != 1 && vertinimoBudas != 2) {
        cout << "Neteisingas pasirinkimas.\n";
        return 1;
    }

    size_t atmintisPries = atmintiesDydis(studentai) + atmintiesDydis(vargsiukai) + atmintiesDydis(kietiakai);

    auto skirstymoPradzia = chrono::steady_clock::now();

    if (strategija == 1) {
        skirstyti1(studentai, vargsiukai, kietiakai, vertinimoBudas);
    }
    else if (strategija == 2) {
        skirstyti2(studentai, vargsiukai, vertinimoBudas);
    }
    else {
        skirstyti3(studentai, vargsiukai, kietiakai, vertinimoBudas);
    }

    auto skirstymoPabaiga = chrono::steady_clock::now();

    size_t atmintisPo = atmintiesDydis(studentai) + atmintiesDydis(vargsiukai) + atmintiesDydis(kietiakai);

    cout << "\nApytiksle atmintis pries skirstyma: "
         << atmintisPries / 1024.0 / 1024.0 << " MiB\n";

    cout << "Apytiksle atmintis po skirstymo: "
         << atmintisPo / 1024.0 / 1024.0 << " MiB\n";

    cout << "Atminties pokytis: "
         << (static_cast<double>(atmintisPo) - atmintisPries) / 1024.0 / 1024.0 << " MiB\n";

    chrono::duration<double> skirstymoTrukme = skirstymoPabaiga - skirstymoPradzia;

    cout << "Studentu skirstymo laikas: "
         << skirstymoTrukme.count() << " sek.\n";

    cout << "\nVargsiuku kiekis: " << vargsiukai.size() << endl;
    bool originalasIssaugotas =
        strategija == 1 ||
        (strategija == 3 &&
         is_same<Konteineris, vector<Studentas>>::value);

    const Konteineris& stiprieji = originalasIssaugotas ? kietiakai : studentai;

    cout << "Kietiaku kiekis: " << stiprieji.size() << endl;
    
    auto isvedimoPradzia = chrono::steady_clock::now();

    isvestiFaila(vargsiukai, "vargsiukai.txt");
    isvestiFaila(stiprieji, "kietiakai.txt");

    auto isvedimoPabaiga = chrono::steady_clock::now();

    chrono::duration<double> isvedimoTrukme = isvedimoPabaiga - isvedimoPradzia;

    cout << "Rezultatu irasymo i failus laikas: "
         << isvedimoTrukme.count() << " sek.\n";

    if (duomenuBudas == 1 || vargsiukai.size() + stiprieji.size() <= 100) {
        cout << "\n" << left
             << setw(20) << "Vardas"
             << setw(20) << "Pavarde"
             << setw(20) << "Galutinis (Vid.)"
             << setw(21) << "Galutinis (Med.)";

        if (duomenuBudas == 1) {
            cout << "Atminties adresas";
        }

        cout << endl;
        cout << string(90, '-') << endl;

        auto spausdinti = [&](const Konteineris& grupe) {
            for (const Studentas& studentas : grupe) {
                const Zmogus& zmogus = studentas;
                zmogus.spausdinti(cout);
                
                if (duomenuBudas == 1) {
                    cout << &studentas;
                }

                cout << endl;
            }
        };

        if (originalasIssaugotas) {
            spausdinti(studentai);
        }
        else {
            spausdinti(vargsiukai);
            spausdinti(studentai);
        }
    }
    return 0;
}

int main(int argc, char* argv[]) {
    bool pauze = argc > 1 && string(argv[1]) == "--pause";

    int konteinerioBudas = 0;
    int rezultatas = 1;

    cout << "Pasirinkite konteineri:\n";
    cout << "1 - Vector\n";
    cout << "2 - List\n";
    cout << "Pasirinkimas: ";
    cin >> konteinerioBudas;

    if (konteinerioBudas == 1) {
        rezultatas = vykdytiPrograma<vector<Studentas>>();
    }
    else if (konteinerioBudas == 2) {
        rezultatas = vykdytiPrograma<list<Studentas>>();
    }
    else {
        cout << "Neteisingas pasirinkimas.\n";
    }

    // Programos uzdarymo pauze
    if (pauze) {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        cout << "\nPaspauskite Enter, kad uzdarytumete programa...";
        cin.get();
    }

    return rezultatas;
}