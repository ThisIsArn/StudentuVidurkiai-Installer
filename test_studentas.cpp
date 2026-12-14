#include <iostream>
#include <sstream>
#include <cassert>
#include <cmath>
#include <utility>
#include <stdexcept>
#include "studentas.h"

using namespace std;

int main() {
    // Numatytasis konstruktorius
    Studentas s1;
    assert(s1.vardas().empty());
    assert(s1.pavarde().empty());
    assert(s1.namuDarbai().empty());
    assert(s1.egzaminas() == 0);

    // Parametrizuotas konstruktorius
    Studentas s2("Jonas", "Jonaitis", {8, 9, 10}, 8);
    assert(s2.vardas() == "Jonas");
    assert(s2.pavarde() == "Jonaitis");
    assert(s2.namuDarbai().size() == 3);
    assert(s2.egzaminas() == 8);

    // Galutiniu pazymiu skaiciavimas
    s2.skaiciuotiGalutinius();
    assert(abs(s2.galutinisVid() - 8.5) < 0.000001);
    assert(abs(s2.galutinisMed() - 8.5) < 0.000001);

    // Kopijavimo konstruktorius
    Studentas s3(s2);
    assert(s3.vardas() == s2.vardas());
    assert(s3.namuDarbai() == s2.namuDarbai());
    assert(s3.galutinisVid() == s2.galutinisVid());

    // Kopijavimo priskyrimo operatorius
    Studentas s4;
    s4 = s2;
    assert(s4.egzaminas() == s2.egzaminas());
    assert(s4.namuDarbai() == s2.namuDarbai());

    // Perkelimo konstruktorius
    Studentas s5(move(s3));
    assert(s5.vardas() == "Jonas");
    assert(s5.namuDarbai().size() == 3);

    // Perkelimo priskyrimo operatorius
    Studentas s6;
    s6 = move(s4);
    assert(s6.vardas() == "Jonas");
    assert(s6.egzaminas() == 8);

    // Srauto konstruktorius
    istringstream duomenys("Petras Petraitis 7 8 9 10");
    Studentas s7(duomenys, 3);
    assert(s7.vardas() == "Petras");
    assert(s7.egzaminas() == 10);
    assert(s7.namuDarbai().size() == 3);

    // Neteisingu duomenu nuskaitymas
    istringstream blogiDuomenys("Mantas Mantaitis 8 15 9 7");
    assert(!s7.readStudent(blogiDuomenys, 3));
    assert(s7.vardas() == "Petras");
    assert(s7.egzaminas() == 10);

    // Neteisingo namu darbu pazymio validacija
    bool klaida = false;

    try {
        Studentas blogas("Jonas", "Jonaitis", {8, 15}, 9);
    }
    catch (const invalid_argument&) {
        klaida = true;
    }

    assert(klaida);

    // Neteisingo egzamino pazymio validacija
    klaida = false;

    try {
        Studentas blogas("Jonas", "Jonaitis", {8, 9}, 11);
    }
    catch (const invalid_argument&) {
        klaida = true;
    }

    assert(klaida);

    cout << "Visi Studentas klases testai sekmingi!" << endl;

    return 0;
}