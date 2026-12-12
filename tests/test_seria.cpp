#include <gtest/gtest.h>

#include <stdexcept>

#include "form/NieprawidloweDaneException.h"
#include "form/Seria.h"

using form::NieprawidloweDaneException;
using form::Seria;


TEST(Seria, TworzySieZPoprawnymiDanymi) {
    Seria seria(10, 60.0);
    EXPECT_EQ(seria.powtorzenia(), 10);
    EXPECT_DOUBLE_EQ(seria.ciezarKg(), 60.0);
}

TEST(Seria, ObjetoscToPowtorzeniaRazyCiezar) {
    // TODO: utwórz serię 8 powtórzeń z 50 kg
    // TODO: sprawdź, czy objętość wynosi 400.0
    Seria seria(8,50.0);
    EXPECT_DOUBLE_EQ(seria.objetosc(), 400.0);
}

// --- Przypadki brzegowe ---

TEST(Seria, JednoPowtorzenieJestPoprawne) {
    // TODO: sprawdź, że utworzenie serii z 1 powtórzeniem NIE rzuca wyjątku
    EXPECT_NO_THROW(Seria(1, 50.0));
}

TEST(Seria, ZerowyCiezarJestPoprawny) {
    // TODO: sprawdź, że utworzenie serii z ciężarem 0.0 NIE rzuca wyjątku
    EXPECT_NO_THROW(Seria(1, 0.0));
}

// --- Błędne dane ---

TEST(Seria, ZeroPowtorzenRzucaWyjatek) {
    // TODO: sprawdź, że seria z 0 powtórzeń rzuca NieprawidloweDaneException
    EXPECT_THROW(Seria(0, 50.0), NieprawidloweDaneException);
}

TEST(Seria, UjemnePowtorzeniaRzucajaWyjatek) {
    // TODO: sprawdź, że seria z -3 powtórzeniami rzuca NieprawidloweDaneException
     EXPECT_THROW(Seria(-3, 50.0), NieprawidloweDaneException);
}

TEST(Seria, UjemnyCiezarRzucaWyjatek) {
    // TODO: sprawdź, że seria z ciężarem -0.5 rzuca NieprawidloweDaneException
     EXPECT_THROW(Seria(2,-0.5), NieprawidloweDaneException);
}

TEST(Seria, BlednaZmianaNieZmieniaStanu) {
    // TODO: utwórz poprawną serię (np. 10 powtórzeń, 60 kg)
    // TODO: sprawdź, że ustawPowtorzenia(0) rzuca NieprawidloweDaneException
    // TODO: sprawdź, że liczba powtórzeń dalej wynosi 10
    Seria seria(10, 60.0);
    EXPECT_THROW(seria.ustawPowtorzenia(0), NieprawidloweDaneException);
    EXPECT_EQ(seria.powtorzenia(), 10);
}


// --- Wyjątek ---

TEST(NieprawidloweDaneException, JestStandardowymWyjatkiem) {
    // TODO: sprawdź, że seria z 0 powtórzeń rzuca std::runtime_error
    //       (bo nasz wyjątek dziedziczy po runtime_error)
    EXPECT_THROW(Seria(0,50.0),std::runtime_error);
}