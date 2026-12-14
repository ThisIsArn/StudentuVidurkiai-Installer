#include "studentas.h"
#include <algorithm>

using namespace std;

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