#include "studentas.h"
#include <algorithm>

using namespace std;

// Numatytasis konstruktorius
Studentas::Studentas() = default;

// Parametrizuotas konstruktorius
Studentas::Studentas(const std::string& vardas,
                     const std::string& pavarde,
                     const std::vector<int>& namuDarbai,
                     int egzaminas)
    : vardas_(vardas),
      pavarde_(pavarde),
      namuDarbai_(namuDarbai),
      egzaminas_(egzaminas),
      galutinisVid_(0.0),
      galutinisMed_(0.0) {}

// Konstruktorius duomenu nuskaitymui
Studentas::Studentas(std::istream& in, int ndKiekis)
    : Studentas() {
    readStudent(in, ndKiekis);
}

// Studento duomenu nuskaitymas
std::istream& Studentas::readStudent(std::istream& in, int ndKiekis) {
    std::string vardas, pavarde;
    std::vector<int> namuDarbai;
    int egzaminas;

    if (!(in >> vardas >> pavarde)) {
        return in;
    }

    for (int i = 0; i < ndKiekis; i++) {
        int pazymys;

        if (!(in >> pazymys)) {
            return in;
        }

        namuDarbai.push_back(pazymys);
    }

    if (!(in >> egzaminas)) {
        return in;
    }

    vardas_ = vardas;
    pavarde_ = pavarde;
    namuDarbai_ = namuDarbai;
    egzaminas_ = egzaminas;
    galutinisVid_ = 0.0;
    galutinisMed_ = 0.0;

    return in;
}

// Kopijavimo konstruktorius
Studentas::Studentas(const Studentas& kitas)
    : vardas_(kitas.vardas_),
      pavarde_(kitas.pavarde_),
      namuDarbai_(kitas.namuDarbai_),
      egzaminas_(kitas.egzaminas_),
      galutinisVid_(kitas.galutinisVid_),
      galutinisMed_(kitas.galutinisMed_) {}

// Kopijavimo priskyrimo operatorius
Studentas& Studentas::operator=(const Studentas& kitas) {
    if (this != &kitas) {
        vardas_ = kitas.vardas_;
        pavarde_ = kitas.pavarde_;
        namuDarbai_ = kitas.namuDarbai_;
        egzaminas_ = kitas.egzaminas_;
        galutinisVid_ = kitas.galutinisVid_;
        galutinisMed_ = kitas.galutinisMed_;
    }

    return *this;
}

double skaiciuotiVidurki(const Studentas& studentas) {
    if (studentas.namuDarbai().empty()) {
        return 0;
    }

    double suma = 0;

    for (int pazymys : studentas.namuDarbai()) {
        suma += pazymys;
    }

    return suma / studentas.namuDarbai().size();
}

double skaiciuotiMediana(const Studentas& studentas) {
    vector<int> pazymiai = studentas.namuDarbai();

    if (pazymiai.empty()) {
        return 0;
    }

    sort(pazymiai.begin(), pazymiai.end());

    int dydis = pazymiai.size();

    if (dydis % 2 == 0) {
        return (pazymiai[dydis / 2 - 1] + pazymiai[dydis / 2]) / 2.0;
    }

    return pazymiai[dydis / 2];
}

double skaiciuotiGalutini(double rezultatas, int egzaminas) {
    return 0.5 * rezultatas + 0.5 * egzaminas;
}