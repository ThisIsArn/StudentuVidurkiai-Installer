#include "studentas.h"
#include <algorithm>
#include <utility>
#include <stdexcept>
#include <sstream>
#include <iomanip>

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
      galutinisMed_(0.0) {
        for (int pazymys : namuDarbai_) {
            if (pazymys < 1 || pazymys > 10) {
                throw std::invalid_argument("Neteisingas namu darbu pazymys");
            }
        }

        if (egzaminas_ < 1 || egzaminas_ > 10) {
            throw std::invalid_argument("Neteisingas egzamino pazymys");
        }
      }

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

        if (!(in >> pazymys) || pazymys < 1 || pazymys > 10) {
            in.setstate(std::ios::failbit);
            return in;
        }

        namuDarbai.push_back(pazymys);
    }

    if (!(in >> egzaminas) || egzaminas < 1 || egzaminas > 10) {
        in.setstate(std::ios::failbit);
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

// Ivesties operatorius
std::istream& operator>>(std::istream& in, Studentas& studentas) {
    std::string eilute;

    if (!std::getline(in >> std::ws, eilute)) {
        return in;
    }

    std::istringstream ss(eilute);

    std::string vardas, pavarde;
    std::vector<int> pazymiai;

    if (!(ss >> vardas >> pavarde)) {
        in.setstate(std::ios::failbit);
        return in;
    }

    std::string reiksme;

    while (ss >> reiksme) {
        std::istringstream ps(reiksme);
        int pazymys;

        if (!(ps >> pazymys) || !ps.eof() || pazymys < 1 || pazymys > 10) {
            in.setstate(std::ios::failbit);
            return in;
        }

        pazymiai.push_back(pazymys);
    }

    if (pazymiai.empty()) {
        in.setstate(std::ios::failbit);
        return in;
    }

    int egzaminas = pazymiai.back();
    pazymiai.pop_back();

    studentas = Studentas(vardas, pavarde, pazymiai, egzaminas);

    return in;
}

// Isvesties operatorius
std::ostream& operator<<(std::ostream& out, const Studentas& studentas) {
    auto seniFlagai = out.flags();
    auto senasTikslumas = out.precision();

    out << std::left
        << std::setw(20) << studentas.vardas_
        << std::setw(20) << studentas.pavarde_
        << std::fixed << std::setprecision(2)
        << std::setw(20) << studentas.galutinisVid_
        << std::setw(21) << studentas.galutinisMed_;

    out.flags(seniFlagai);
    out.precision(senasTikslumas);

    return out;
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

// Perkelimo konstruktorius
Studentas::Studentas(Studentas&& kitas) noexcept
    : vardas_(std::move(kitas.vardas_)),
      pavarde_(std::move(kitas.pavarde_)),
      namuDarbai_(std::move(kitas.namuDarbai_)),
      egzaminas_(kitas.egzaminas_),
      galutinisVid_(kitas.galutinisVid_),
      galutinisMed_(kitas.galutinisMed_) {}

// Perkelimo priskyrimo operatorius
Studentas& Studentas::operator=(Studentas&& kitas) noexcept {
    if (this != &kitas) {
        vardas_ = std::move(kitas.vardas_);
        pavarde_ = std::move(kitas.pavarde_);
        namuDarbai_ = std::move(kitas.namuDarbai_);
        egzaminas_ = kitas.egzaminas_;
        galutinisVid_ = kitas.galutinisVid_;
        galutinisMed_ = kitas.galutinisMed_;
    }

    return *this;
}

// Destruktorius
Studentas::~Studentas() = default;

double Studentas::skaiciuotiVidurki() const {
    if (namuDarbai_.empty()) {
        return 0.0;
    }

    double suma = 0.0;

    for (int pazymys : namuDarbai_) {
        suma += pazymys;
    }

    return suma / namuDarbai_.size();
}

double Studentas::skaiciuotiMediana() const {
    if (namuDarbai_.empty()) {
        return 0.0;
    }

    std::vector<int> pazymiai = namuDarbai_;
    std::sort(pazymiai.begin(), pazymiai.end());

    size_t n = pazymiai.size();

    if (n % 2 == 0) {
        return (pazymiai[n / 2 - 1] + pazymiai[n / 2]) / 2.0;
    }

    return pazymiai[n / 2];
}

double Studentas::skaiciuotiGalutini(double rezultatas) const {
    return 0.5 * rezultatas + 0.5 * egzaminas_;
}

void Studentas::skaiciuotiGalutinius() {
    galutinisVid_ = skaiciuotiGalutini(skaiciuotiVidurki());
    galutinisMed_ = skaiciuotiGalutini(skaiciuotiMediana());
}