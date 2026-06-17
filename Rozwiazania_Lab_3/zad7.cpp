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

template <>
class Box<bool> {
private:
    bool value;

public:
    Box(bool val) : value(val) {}

    bool getValue() const {
        return value;
    }

    void setValue(bool newValue) {
        value = newValue;
    }

    std::string getStatus() const {
        return value ? "TAK" : "NIE";
    }
};

int main() {
    Box<int> intBox(10);
    std::cout << "intBox: " << intBox.getValue() << std::endl;

    Box<bool> boolBox(true);
    std::cout << "boolBox: " << boolBox.getStatus() << std::endl;
    boolBox.setValue(false);
    std::cout << "boolBox: " << boolBox.getStatus() << std::endl;

    return 0;
}
