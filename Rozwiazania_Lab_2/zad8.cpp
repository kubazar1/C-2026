#include <iostream>
#include <stdexcept>

double podziel(double licznik, double mianownik) {
    if (mianownik == 0) {
        throw std::invalid_argument("Dzielenie przez zero jest niedozwolone!");
    }
    return licznik / mianownik;
}

int main() {
    try {
        std::cout << "10 / 2 = " << podziel(10, 2) << std::endl;
        std::cout << "10 / 0 = " << podziel(10, 0) << std::endl;
    } catch (const std::invalid_argument& e) {
        std::cerr << "Blad: " << e.what() << std::endl;
    }

    return 0;
}
