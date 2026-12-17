#ifndef ZMOGUS_H
#define ZMOGUS_H

#include <string>
#include <ostream>

class Zmogus {
protected:
    std::string vardas_;
    std::string pavarde_;

public:
    Zmogus();

    Zmogus(const std::string& vardas,
           const std::string& pavarde);

    // Kopijavimo operacijos
    Zmogus(const Zmogus& kitas) = default;
    Zmogus& operator=(const Zmogus& kitas) = default;

    // Perkelimo operacijos
    Zmogus(Zmogus&& kitas) noexcept = default;
    Zmogus& operator=(Zmogus&& kitas) noexcept = default;

    virtual ~Zmogus();

    const std::string& vardas() const {
        return vardas_;
    }

    const std::string& pavarde() const {
        return pavarde_;
    }

    virtual void spausdinti(std::ostream& out) const = 0;
};

#endif