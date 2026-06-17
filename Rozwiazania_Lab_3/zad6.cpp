#include <iostream>

template <typename T, int size>
class StaticArray {
private:
    T data[size];

public:
    int getSize() const {
        return size;
    }

    void set(int index, T value) {
        if (index >= 0 && index < size) {
            data[index] = value;
        }
    }

    T get(int index) const {
        if (index >= 0 && index < size) {
            return data[index];
        }
        return T(); 
    }
};

int main() {
    StaticArray<int, 5> arr1;
    StaticArray<double, 10> arr2;

    std::cout << "Rozmiar arr1: " << arr1.getSize() << std::endl;
    std::cout << "Rozmiar arr2: " << arr2.getSize() << std::endl;

    return 0;
}
