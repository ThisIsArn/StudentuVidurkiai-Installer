#ifndef STUDENTAS_H
#define STUDENTAS_H

#include <string>
#include <vector>
#include <istream>

class Studentas {
private:
    std::string vardas_;
    std::string pavarde_;
    std::vector<int> namuDarbai_;
    int egzaminas_ = 0;
    double galutinisVid_ = 0.0;
    double galutinisMed_ = 0.0;

public:
    // Konstruktoriai
    Studentas();

    Studentas(const std::string& vardas,
              const std::string& pavarde,
              const std::vector<int>& namuDarbai,
              int egzaminas);

    // Konstruktorius duomenu nuskaitymui
    Studentas(std::istream& in, int ndKiekis);

    //Studento duomenu nuskaitymas
    std::istream& readStudent(std::istream& in, int ndkiekis);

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

    // Set'eriai
    void setVardas(const std::string& vardas) {
        vardas_ = vardas;
    }
    void setPavarde(const std::string& pavarde) {
        pavarde_ = pavarde;
    }
    void pridetiPazymi(int pazymys) {
        namuDarbai_.push_back(pazymys);
    }
    void setEgzaminas(int egzaminas) {
        egzaminas_ = egzaminas;
    }
    void setGalutinisVid(double galutinis) {
        galutinisVid_ = galutinis;
    }
    void setGalutinisMed(double galutinis) {
        galutinisMed_ = galutinis;
    }
};

double skaiciuotiVidurki(const Studentas& studentas);
double skaiciuotiMediana(const Studentas& studentas);
double skaiciuotiGalutini(double rezultatas, int egzaminas);

#endif