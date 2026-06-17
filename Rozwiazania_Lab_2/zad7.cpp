#include <iostream>
#include <string>

class Car {
private:
    std::string brand;
    std::string model;
    double price;

public:
    Car(std::string b, std::string m, double p) : brand(b), model(m), price(p) {}

    void display() const {
        std::cout << "Marka: " << brand << ", Model: " << model 
                  << ", Cena: " << price << std::endl;
    }
};

void printCar(const Car& car) {
    car.display();
}

int main() {
    Car car1("Toyota", "Corolla", 50000.0);
    printCar(car1);
    return 0;
}
