#include "form/Seria.h"
#include "form/NieprawidloweDaneException.h"

namespace form {

// Konstruktor: tworzy serię z podanymi wartościami.
Seria::Seria(int powtorzenia, double ciezarKg) {
    ustawPowtorzenia(powtorzenia);
    ustawCiezar(ciezarKg);
}

// Getter: zwraca liczbę powtórzeń.
int Seria::powtorzenia() const {
    return powtorzenia_;
}

// Getter: zwraca ciężar.
double Seria::ciezarKg() const {
    return ciezarKg_; 
}

// Setter: zmienia liczbę powtórzeń, ale tylko na poprawną.
void Seria::ustawPowtorzenia(int powtorzenia) {
    if (powtorzenia <= 0){
        throw NieprawidloweDaneException("Number of reps must be greater then 0");
    }
    else{
        powtorzenia_ = powtorzenia;
    }
}

// Setter: zmienia ciężar, ale tylko na poprawny.
void Seria::ustawCiezar(double ciezarKg) {
    if (ciezarKg < 0){
        throw NieprawidloweDaneException("Weight can not be negative");
    }
    else{
        ciezarKg_ = ciezarKg;
    }
}

// Objętość serii = powtórzenia × ciężar.
double Seria::objetosc() const {
    return powtorzenia_ * ciezarKg_;
}

}  // namespace form