#pragma once

#include <string>

namespace form {

// Klasa bazowa (abstrakcyjna) dla wszystkich rodzajów ćwiczeń.
class Cwiczenie {
public:
    explicit Cwiczenie(const std::string& nazwa);
    virtual ~Cwiczenie() = default;

    const std::string& nazwa() const;

    // Każde ćwiczenie liczy objętość po swojemu.
    virtual double objetosc() const = 0;

    // Jednostka objętości, np. "kg", "reps", "s".
    virtual std::string jednostka() const = 0;

private:
    std::string nazwa_;
};

}  // namespace form