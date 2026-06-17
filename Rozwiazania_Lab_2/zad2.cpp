#include <iostream>
#include <string>

class Car {
public:
    std::string brand;
    std::string model;
    double price;

    Car(std::string b, std::string m, double p) : brand(b), model(m), price(p) {}

    void display() const {
        std::cout << "Marka: " << brand << ", Model: " << model 
                  << ", Cena: " << price << std::endl;
    }
};

int main() {
    Car* car1 = new Car("Toyota", "Corolla", 50000.0);
    car1->display();
    delete car1;
    return 0;
}
