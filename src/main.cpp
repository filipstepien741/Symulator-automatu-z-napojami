#include <iostream>

#include "Kalkulator.h"

// Wersja 0.1.0: szkielet projektu - program tylko pokazuje, ze sie uruchamia
// i korzysta z biblioteki. Wlasciwy symulator powstanie w kolejnych wersjach.
int main() {
    Kalkulator k;
    std::cout << "Symulator automatu z napojami\n";
    std::cout << "Test: 2 + 3 = " << k.dodaj(2, 3) << "\n";

    std::cout << "\nNacisnij Enter, aby zakonczyc...";
    std::cin.get();
    return 0;
}
