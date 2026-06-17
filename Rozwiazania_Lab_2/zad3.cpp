#include <iostream>
#include <string>

class Car {
public:
    std::string brand;
    std::string model;
    double price;
    static int counter;

    Car(std::string b, std::string m, double p) : brand(b), model(m), price(p) {
        counter++;
    }

    void display() const {
        std::cout << "Marka: " << brand << ", Model: " << model 
                  << ", Cena: " << price << std::endl;
    }

    static int getCounter() {
        return counter;
    }
};

int Car::counter = 0;

int main() {
    Car car1("Toyota", "Corolla", 50000.0);
    Car car2("Ford", "Focus", 45000.0);
    Car car3("Honda", "Civic", 60000.0);

    std::cout << "Liczba samochodow: " << Car::getCounter() << std::endl;

    return 0;
}
