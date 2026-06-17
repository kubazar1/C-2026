#include <iostream>
#include <stdexcept>
#include <string>

template <typename T, int size>
class SafeArray {
private:
    T data[size];

public:
    T& operator[](int index) {
        if (index < 0 || index >= size) {
            throw std::out_of_range("Indeks poza zakresem tablicy (operator[])");
        }
        return data[index];
    }

    const T& operator[](int index) const {
        if (index < 0 || index >= size) {
            throw std::out_of_range("Indeks poza zakresem tablicy (operator[] const)");
        }
        return data[index];
    }
};

int main() {
    SafeArray<std::string, 3> arr;
    
    try {
        arr[0] = "Jeden";
        arr[1] = "Dwa";
        arr[2] = "Trzy";

        std::cout << "Element 1: " << arr[1] << std::endl;

        std::cout << "Dostep do elementu 3: " << arr[3] << std::endl;
        
    } catch (const std::out_of_range& e) {
        std::cerr << "Blad: " << e.what() << std::endl;
    }

    return 0;
}
