#ifndef STUDENTAS_H
#define STUDENTAS_H

#include <string>
#include <vector>
#include <istream>
#include <ostream>

class Studentas {
private:
    std::string vardas_;
    std::string pavarde_;
    std::vector<int> namuDarbai_;
    int egzaminas_ = 0;
    double galutinisVid_ = 0.0;
    double galutinisMed_ = 0.0;
    double skaiciuotiVidurki() const;
    double skaiciuotiMediana() const;
    double skaiciuotiGalutini(double rezultatas) const;

public:
    // Konstruktoriai
    Studentas();

    Studentas(const std::string& vardas,
              const std::string& pavarde,
              const std::vector<int>& namuDarbai,
              int egzaminas);

    // Konstruktorius duomenu nuskaitymui
    Studentas(std::istream& in, int ndKiekis);

    // Studento duomenu nuskaitymas
    std::istream& readStudent(std::istream& in, int ndkiekis);

    // Ivesties operatorius
    friend std::istream& operator>>(std::istream& in, Studentas& studentas);

    // Isvesties operatorius
    friend std::ostream& operator<<(std::ostream& out, const Studentas& studentas);

    // Kopijavimo konstruktorius
    Studentas(const Studentas& kitas);

    // Kopijavimo priskyrimo operatorius
    Studentas& operator=(const Studentas& kitas);

    // Perkelimo konstruktorius
    Studentas(Studentas&& kitas) noexcept;

    // Perkelimo priskyrimo operatorius
    Studentas& operator=(Studentas&& kitas) noexcept;

    // Destruktorius
    ~Studentas();

    // Galutiniu pazymiu skaiciavimas
    void skaiciuotiGalutinius();

    // Get'eriai
    const std::string& vardas() const {
        return vardas_;
    }
    const std::string& pavarde() const {
        return pavarde_;
    }
    const std::vector<int>& namuDarbai() const {
        return namuDarbai_;
    }
    int egzaminas() const {
        return egzaminas_;
    }
    double galutinisVid() const {
        return galutinisVid_;
    }
    double galutinisMed() const {
        return galutinisMed_;
    }
};

#endif