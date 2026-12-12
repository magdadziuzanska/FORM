#pragma once

namespace form {

// Pojedyncza seria ćwiczenia: liczba powtórzeń i użyty ciężar.
class Seria {
public:
    Seria(int powtorzenia, double ciezarKg);

    int powtorzenia() const; // const bo tylko odczytuje uzywamy do wyciagniecia z seri i sprawdzenie ile to powtorzenia
    double ciezarKg() const; 

    void ustawPowtorzenia(int powtorzenia); // zmienia powtorzenia
    void ustawCiezar(double ciezarKg); 

    // Objętość serii = powtórzenia × ciężar.
    double objetosc() const;

private:
    int powtorzenia_ = 0; // wart poczatkowa ktorej nie da sie zmienic by na start nie siedzialy tam smieci z pamieci 
    double ciezarKg_ = 0.0;
};

}  // namespace form