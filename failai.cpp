#include "failai.h"
#include <iostream>
#include <fstream>
#include <sstream>
#include <cstdlib>
#include <iomanip>

using namespace std;

template <typename Konteineris>
void nuskaitytiFailaImpl(Konteineris& studentai,
                     string failoPavadinimas) {
    
    ifstream failas;
    failas.open(failoPavadinimas);

    while (!failas) {
        cout << "Nepavyko atidaryti failo. Bandykite dar karta: ";
        cin >> failoPavadinimas;

        failas.clear();
        failas.open(failoPavadinimas);
    }

    string antraste;
    getline(failas, antraste);

    stringstream ss(antraste);
    string stulpelis;
    int ndKiekis = 0;

    while (ss >> stulpelis) {
        if (stulpelis.substr(0, 2) == "ND") {
            ndKiekis++;
        }
    }

    Studentas studentas;
    string vardas, pavarde;

    while (failas >> vardas >> pavarde) {
        studentas.setVardas(vardas);
        studentas.setPavarde(pavarde);

        int pazymys;

        for (int i = 0; i < ndKiekis; i++) {
            failas >> pazymys;
            studentas.pridetiPazymi(pazymys);
        }

        int egzaminas;
        failas >> egzaminas;
        studentas.setEgzaminas(egzaminas);

        studentai.push_back(studentas);

        studentas = Studentas();
    }

    failas.close();
}

void nuskaitytiFaila(vector<Studentas>& studentai,
                    string failoPavadinimas) {
    nuskaitytiFailaImpl(studentai, failoPavadinimas);
}

void nuskaitytiFaila(list<Studentas>& studentai,
                    string failoPavadinimas) {
    nuskaitytiFailaImpl(studentai, failoPavadinimas);
}

void generuotiFaila(int studentuKiekis) {
    string failoPavadinimas = "generuoti" +
                             to_string(studentuKiekis) + ".txt";

    ofstream failas(failoPavadinimas);

    if (!failas) {
        cout << "Nepavyko sukurti failo.\n";
        return;
    }

    failas << "Vardas Pavarde ND1 ND2 ND3 ND4 ND5 Egzaminas\n";

    for (int i = 1; i <= studentuKiekis; i++) {
        failas << "Vardas" << i << " Pavarde" << i;

        for (int j = 0; j < 5; j++) {
            failas << " " << rand() % 10 + 1;
        }

        failas << " " << rand() % 10 + 1 << "\n";
    }

    failas.close();

    if (!failas) {
        cout << "Klaida irasant duomenis i faila.\n";
        return;
    }

    cout << "Sukurtas failas: " << failoPavadinimas << endl;
}

template <typename Konteineris>
void isvestiFailaImpl(const Konteineris& studentai,
                  string failoPavadinimas) {

    ofstream failas(failoPavadinimas);

    if (!failas) {
        cout << "Nepavyko sukurti failo.\n";
        return;
    }

    failas << left
           << setw(20) << "Vardas"
           << setw(20) << "Pavarde"
           << setw(20) << "Galutinis (Vid.)"
           << "Galutinis (Med.)\n";

    for (const Studentas& studentas : studentai) {
        failas << left
               << setw(20) << studentas.vardas()
               << setw(20) << studentas.pavarde()
               << setw(20) << fixed << setprecision(2)
               << studentas.galutinisVid()
               << studentas.galutinisMed() << "\n";
    }
    
    failas.close();
}

void isvestiFaila(const vector<Studentas>& studentai,
                  string failoPavadinimas) {
    isvestiFailaImpl(studentai, failoPavadinimas);
}

void isvestiFaila(const list<Studentas>& studentai,
                  string failoPavadinimas) {
    isvestiFailaImpl(studentai, failoPavadinimas);
}