#include "skaiciavimai.h"
#include <algorithm>
#include <numeric>
#include <vector>

double skaiciuotiVidurki(const int* pazymiai, std::size_t kiekis)
{
    if (kiekis == 0)
        return 0.0;

    double suma = std::accumulate(pazymiai, pazymiai + kiekis, 0.0);

    return suma / kiekis;
}

double skaiciuotiMediana(const int* pazymiai, std::size_t kiekis)
{
    if (kiekis == 0)
        return 0.0;

    std::vector<int> kopija(pazymiai, pazymiai + kiekis);

    std::sort(kopija.begin(), kopija.end());

    if (kiekis % 2 == 0)
        return (kopija[kiekis / 2 - 1] + kopija[kiekis / 2]) / 2.0;

    return kopija[kiekis / 2];
}

double skaiciuotiGalutini(double rezultatas, int egzaminas)
{
    return 0.5 * rezultatas + 0.5 * egzaminas;
}
