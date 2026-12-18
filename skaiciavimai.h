#ifndef SKAICIAVIMAI_H
#define SKAICIAVIMAI_H

#include <cstddef>

// DLL funkciju eksportavimas ir importavimas
#ifdef _WIN32
    #ifdef SKAICIAVIMAI_EXPORTS
        #define SKAICIAVIMAI_API __declspec(dllexport)
    #else
        #define SKAICIAVIMAI_API __declspec(dllimport)
    #endif
#else
    #define SKAICIAVIMAI_API
#endif

// Pazymiu skaiciavimo funkcijos
SKAICIAVIMAI_API double skaiciuotiVidurki(
    const int* pazymiai, std::size_t kiekis);

SKAICIAVIMAI_API double skaiciuotiMediana(
    const int* pazymiai, std::size_t kiekis);

SKAICIAVIMAI_API double skaiciuotiGalutini(
    double rezultatas, int egzaminas);

#endif
