#include <iostream>
#include <stdexcept>

template <typename T>
class SimpleContainer {
private:
    T value;

public:
    SimpleContainer(T val) : value(val) {}

    T getValue() const noexcept {
        return value;
    }

    void checkAndSet(T val) {
        if (val < 0) {
            throw std::out_of_range("Wartosc nie moze byc ujemna");
        }
        value = val;
    }
};

template <typename T>
void safe_call(T obj) {
    if constexpr (noexcept(obj.getValue())) {
        std::cout << "Bezpieczne wywolanie getValue(): " << obj.getValue() << std::endl;
    } else {
        std::cout << "Wywolanie moze rzucic wyjatek." << std::endl;
    }
}

int main() {
    SimpleContainer<int> container(10);

    std::cout << "Czy getValue jest noexcept? " << noexcept(container.getValue()) << std::endl;
    std::cout << "Czy checkAndSet jest noexcept? " << noexcept(container.checkAndSet(5)) << std::endl;

    safe_call(container);

    try {
        container.checkAndSet(-5);
    } catch (const std::out_of_range& e) {
        std::cout << "Zlapano wyjatek: " << e.what() << std::endl;
    }

    return 0;
}
