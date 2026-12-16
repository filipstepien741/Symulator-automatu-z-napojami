#pragma once

// klasa testowa - sluzy do sprawdzenia, ze budowanie,
// testy i pipeline'y dzialaja
class Kalkulator {
public:
    int dodaj(int a, int b) const;
    int odejmij(int a, int b) const;
    int pomnoz(int a, int b) const;

    int podziel(int a, int b) const;
};
