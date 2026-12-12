#pragma once

#include <stdexcept> // zawiera definicje klas wyjątków 
#include <string>

namespace form { // Wszystko między tymi klamrami należy do „szuflady” form. Pełna nazwa naszej klasy to więc form::NieprawidloweDaneException. Chroni to przed konfliktem nazw z innymi bibliotekami.

// Zgłaszany, gdy do obiektu domenowego trafiają niepoprawne dane.
class NieprawidloweDaneException : public std::runtime_error { 
public:
    explicit NieprawidloweDaneException(const std::string& komunikat)
        : std::runtime_error(komunikat) {}
};

}  