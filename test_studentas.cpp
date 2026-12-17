#include <iostream>
#include <sstream>
#include <cassert>
#include <cmath>
#include <utility>
#include <stdexcept>
#include <fstream>
#include <cstdio>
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
    assert(s3.pavarde() == s2.pavarde());
    assert(s3.namuDarbai() == s2.namuDarbai());
    assert(s3.egzaminas() == s2.egzaminas());
    assert(s3.galutinisVid() == s2.galutinisVid());
    assert(s3.galutinisMed() == s2.galutinisMed());

    assert(s3.namuDarbai().data() != s2.namuDarbai().data());

    cout << "Kopijavimo konstruktoriaus testas sekmingas!" << endl;

    // Kopijavimo priskyrimo operatorius
    Studentas s4;
    s4 = s2;

    assert(s4.vardas() == s2.vardas());
    assert(s4.pavarde() == s2.pavarde());
    assert(s4.namuDarbai() == s2.namuDarbai());
    assert(s4.egzaminas() == s2.egzaminas());
    assert(s4.galutinisVid() == s2.galutinisVid());
    assert(s4.galutinisMed() == s2.galutinisMed());

    assert(s4.namuDarbai().data() != s2.namuDarbai().data());

    // Priskyrimas sau
    s4 = s4;

    assert(s4.vardas() == s2.vardas());
    assert(s4.pavarde() == s2.pavarde());
    assert(s4.namuDarbai() == s2.namuDarbai());
    assert(s4.egzaminas() == s2.egzaminas());
    assert(s4.galutinisVid() == s2.galutinisVid());
    assert(s4.galutinisMed() == s2.galutinisMed());

    cout << "Kopijavimo priskyrimo operatoriaus testas sekmingas!" << endl;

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

    // Ivesties operatorius
    Studentas s8;
    istringstream ivestis("Jonas Jonaitis 8 9 10 7");

    assert(ivestis >> s8);
    assert(s8.vardas() == "Jonas");
    assert(s8.pavarde() == "Jonaitis");
    assert(s8.namuDarbai() == vector<int>({8, 9, 10}));
    assert(s8.egzaminas() == 7);

    // Neteisinga ivestis
    istringstream blogaIvestis("Petras Petraitis 8 15 9");
    assert(!(blogaIvestis >> s8));
    assert(s8.vardas() == "Jonas");
    assert(s8.egzaminas() == 7);

    // Neteisingas skaiciaus formatas
    istringstream blogasFormatas("Petras Petraitis 8abc 9");
    assert(!(blogasFormatas >> s8));

    // Ivestis be namu darbu
    istringstream beND("Mantas Mantaitis 10");
    assert(beND >> s8);
    assert(s8.namuDarbai().empty());
    assert(s8.egzaminas() == 10);

    // Keliu studentu nuskaitymas
    Studentas s9, s10;
    istringstream keliStudentai(
        "Jonas Jonaitis 8 9 10 7\n"
        "Petras Petraitis 6 7 8 9"
    );
    assert(keliStudentai >> s9 >> s10);
    assert(s9.vardas() == "Jonas");
    assert(s10.vardas() == "Petras");
    assert(s10.egzaminas() == 9);

    cout << "Ivesties operatoriaus testai sekmingi!" << endl;

    // Isvesties operatorius
    ostringstream isvestis;
    auto flagai = isvestis.flags();
    auto tikslumas = isvestis.precision();

    isvestis << s2;

    string rezultatas = isvestis.str();

    assert(rezultatas.substr(0, 20) == "Jonas" + string(15, ' '));
    assert(rezultatas.substr(20, 20) == "Jonaitis" + string(12, ' '));
    assert(rezultatas.substr(40, 20) == "8.50" + string(16, ' '));
    assert(rezultatas.substr(60, 21) == "8.50" + string(17, ' '));
    assert(rezultatas.size() == 81);

    // Srauto nustatymu atkurimas
    assert(isvestis.flags() == flagai);
    assert(isvestis.precision() == tikslumas);

    // Operatoriu grandine
    ostringstream grandine;
    grandine << s2 << "Pabaiga";

    assert(grandine.str() == rezultatas + "Pabaiga");

    cout << "Isvesties operatoriaus testai sekmingi!" << endl;

    // Ivesties operatorius su failu
    {
        ofstream failas("test_v12_ivestis.tmp");
        assert(failas.is_open());

        failas << "Jonas Jonaitis 8 9 10 8\n";
        failas.close();
        assert(!failas.fail());
    }

    Studentas s11;

    {
        ifstream failas("test_v12_ivestis.tmp");
        assert(failas.is_open());
        assert(failas >> s11);
    }

    assert(s11.vardas() == "Jonas");
    assert(s11.pavarde() == "Jonaitis");
    assert(s11.namuDarbai() == vector<int>({8, 9, 10}));
    assert(s11.egzaminas() == 8);

    s11. skaiciuotiGalutinius();

    assert(s11.galutinisVid() == 8.5);
    assert(s11.galutinisMed() == 8.5);

    // Isvesties operatorius su failu
    {
        ofstream failas("test_v12_isvestis.tmp");
        assert(failas.is_open());

        failas << s11 << '\n';
        failas.close();
        assert(!failas.fail());
    }

    {
        ifstream failas("test_v12_isvestis.tmp");
        assert(failas.is_open());

        string eilute;
        assert(getline(failas, eilute));
        assert(eilute == rezultatas);
    }

    // Laikinu failu pasalinimas
    assert(remove("test_v12_ivestis.tmp") == 0);
    assert(remove("test_v12_isvestis.tmp") == 0);

    cout << "Failu srautu testai sekmingi!" << endl;

    // Destruktoriaus demonstracija
    cout << "Destruktoriaus demonstracijos pradzia." << endl;

    {
        Studentas laikinas("Tadas", "Tadaitis", {7, 8, 9}, 10);
        laikinas.skaiciuotiGalutinius();

        cout << "Laikinas objektas sukurtas:" << endl;
        cout << laikinas << endl;
    }

    cout << "Objekto gyvavimo sritis baigesi." << endl;

    cout << "Visi Studentas klases testai sekmingi!" << endl;

    return 0;
}