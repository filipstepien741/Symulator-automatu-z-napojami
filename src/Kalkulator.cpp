#include "Kalkulator.h"

#include <stdexcept>

int Kalkulator::dodaj(int a, int b) const { return a + b; }

int Kalkulator::odejmij(int a, int b) const { return a - b; }

int Kalkulator::pomnoz(int a, int b) const { return a * b; }

int Kalkulator::podziel(int a, int b) const {
    if (b == 0) throw std::invalid_argument("Dzielenie przez zero");
    return a / b;
}
