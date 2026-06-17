#include <iostream>
#include <string>

struct Car {
    std::string brand;
    std::string model;
    double price;
};

void display(const Car& car) {
    std::cout << "Marka: " << car.brand << ", Model: " << car.model 
              << ", Cena: " << car.price << std::endl;
}

int main() {
    Car* car1 = new Car{"Toyota", "Corolla", 50000.0};
    display(*car1);
    delete car1;
    return 0;
}
