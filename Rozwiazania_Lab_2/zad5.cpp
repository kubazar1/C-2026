#include <iostream>
#include <string>

class Car {
public:
    std::string brand;
    std::string model;
    double price;

    Car(std::string b, std::string m, double p) : brand(b), model(m), price(p) {}

    Car(const Car& other) : brand(other.brand), model(other.model), price(other.price) {
        std::cout << "Wywolano konstruktor kopiujacy" << std::endl;
    }

    void display() const {
        std::cout << "Marka: " << brand << ", Model: " << model 
                  << ", Cena: " << price << std::endl;
    }
};

int main() {
    Car car1("Toyota", "Corolla", 50000.0);
    Car car2 = car1; 

    car1.display();
    car2.display();

    return 0;
}
