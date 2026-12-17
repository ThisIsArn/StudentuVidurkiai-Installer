#include "zmogus.h"

Zmogus::Zmogus() = default;

Zmogus::Zmogus(const std::string& vardas,
               const std::string& pavarde)
    : vardas_(vardas), pavarde_(pavarde) {}

Zmogus::~Zmogus() = default;