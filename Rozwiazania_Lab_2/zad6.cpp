#include <iostream>
#include <string>

class Car {
public:
    std::string brand;
    std::string model;
    double price;
    int* mileage;

    Car(std::string b, std::string m, double p, int m_val) : brand(b), model(m), price(p) {
        mileage = new int(m_val);
    }

    Car(const Car& other) : brand(other.brand), model(other.model), price(other.price) {
        mileage = new int(*(other.mileage));
        std::cout << "Wywolano konstruktor kopiujacy (gleboki)" << std::endl;
    }

    ~Car() {
        delete mileage;
    }

    void display() const {
        std::cout << "Marka: " << brand << ", Model: " << model 
                  << ", Cena: " << price << ", Przebieg: " << *mileage << std::endl;
    }
};

int main() {
    Car car1("Toyota", "Corolla", 50000.0, 120000);
    Car car2 = car1;

    *(car1.mileage) = 150000;

    std::cout << "Car 1: ";
    car1.display();
    
    std::cout << "Car 2: ";
    car2.display(); 

    return 0;
}
