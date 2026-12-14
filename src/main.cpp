#include <iostream>
#include <limits>
#include <vector>

#include "form/NieprawidloweDaneException.h"
#include "form/Seria.h"

using form::NieprawidloweDaneException;
using form::Seria;

int wczytajInt(const char* pytanie) {
    int wartosc = 0;
    while (true) {
        std::cout << pytanie;
        if (std::cin >> wartosc) {
            return wartosc;
        }
        std::cout << "Please enter a whole number.\n";
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }
}

double wczytajDouble(const char* pytanie) {
    double wartosc = 0.0;
    while (true) {
        std::cout << pytanie;
        if (std::cin >> wartosc) {
            return wartosc;
        }
        std::cout << "Please enter a number.\n";
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }
}

void dodajSerie(std::vector<Seria>& historia) { // & funkcja otrzymuje orginalna liste a nie jej kopie
    int powtorzenia = wczytajInt("Reps: ");
    double ciezar = wczytajDouble("Weight (kg): ");

        try {
            Seria seria(powtorzenia, ciezar);
            historia.push_back(seria);
            std::cout << "Set added. Volume: " << seria.objetosc() << " kg\n";
        
        } catch (const NieprawidloweDaneException& e) {
            std::cout << "Error: " << e.what() << "\n";
    }
}

void pokazHistorie(const std::vector<Seria>& historia) {
    if (historia.empty()){
        std::cout << "No sets yet.\n" ;
        return;
    }
    double suma = 0.0;
    for(std::size_t i = 0; i < historia.size(); i++){
        const Seria& seria = historia[i];
        std::cout << i + 1 << ". " << seria.powtorzenia() << "x " << seria.ciezarKg() << " kg (volume: "  << seria.objetosc()<<" kg)\n"; 
        suma += seria.objetosc(); 
    }
        std::cout << "Total volume: " << suma << " kg\n";
}

int main() {
    std::vector<Seria> historia;

    std::cout << "=== FORM v0.1.0 ===\n";

    while (true) {
        std::cout << "\n1. Add set\n2. Show history\n0. Exit\n";
        int wybor = wczytajInt("Choose: ");
        switch (wybor){
             case 1:
                dodajSerie(historia);
                break;
             case 2:
                pokazHistorie(historia);
                break;
            case 0:
                std::cout << "Bye! See u soon ;))\n";
                return 0;
            default:
                std::cout << "Unknown option.\n";
             }  
    }
}