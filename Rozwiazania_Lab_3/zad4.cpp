#include <iostream>
#include <string>

template <typename T>
class Box {
private:
    T value;

public:
    Box(T val) : value(val) {}

    T getValue() const {
        return value;
    }

    void setValue(T newValue) {
        value = newValue;
    }
};

int main() {
    Box<int> intBox(10);
    std::cout << "intBox: " << intBox.getValue() << std::endl;
    intBox.setValue(20);
    std::cout << "intBox po zmianie: " << intBox.getValue() << std::endl;

    Box<std::string> strBox("Hello");
    std::cout << "strBox: " << strBox.getValue() << std::endl;
    strBox.setValue("World");
    std::cout << "strBox po zmianie: " << strBox.getValue() << std::endl;

    return 0;
}
