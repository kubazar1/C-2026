#include <iostream>
#include <string>

template <typename T>
class Box {
private:
    T value;

public:
    Box(T val);
    T getValue() const;
    void setValue(T newValue);
};

template <typename T>
Box<T>::Box(T val) : value(val) {}

template <typename T>
T Box<T>::getValue() const {
    return value;
}

template <typename T>
void Box<T>::setValue(T newValue) {
    value = newValue;
}

int main() {
    Box<int> intBox(10);
    std::cout << "intBox: " << intBox.getValue() << std::endl;
    
    Box<std::string> strBox("Hello");
    std::cout << "strBox: " << strBox.getValue() << std::endl;

    return 0;
}
