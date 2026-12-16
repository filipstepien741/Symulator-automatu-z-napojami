#include <gtest/gtest.h>
#include <stdexcept>
#include "Kalkulator.h"

TEST(KalkulatorTest, Dodawanie) {
    Kalkulator k;
    EXPECT_EQ(k.dodaj(2, 3), 5);
    EXPECT_EQ(k.dodaj(-2, 2), 0);
}

TEST(KalkulatorTest, Odejmowanie) {
    Kalkulator k;
    EXPECT_EQ(k.odejmij(5, 3), 2);
    EXPECT_EQ(k.odejmij(3, 5), -2);
}

TEST(KalkulatorTest, Mnozenie) {
    Kalkulator k;
    EXPECT_EQ(k.pomnoz(4, 3), 12);
    EXPECT_EQ(k.pomnoz(7, 0), 0);
}

TEST(KalkulatorTest, Dzielenie) {
    Kalkulator k;
    EXPECT_EQ(k.podziel(10, 2), 5);
    EXPECT_EQ(k.podziel(7, 2), 3);  // dzielenie calkowite
}

TEST(KalkulatorTest, DzieleniePrzezZeroRzucaWyjatek) {
    Kalkulator k;
    EXPECT_THROW(k.podziel(5, 0), std::invalid_argument);
}
