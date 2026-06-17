#include <iostream>
#include <string>

class Car {
private:
    std::string brand;
    std::string model;
    double price;

public:
    Car(std::string b, std::string m, double p) : brand(b), model(m), price(p) {}

    std::string getBrand() const { return brand; }
    std::string getModel() const { return model; }
    double getPrice() const { return price; }

    void setPrice(double p) {
        if (p > 0) {
            price = p;
        } else {
            std::cout << "Cena musi byc dodatnia!" << std::endl;
        }
    }

    void display() const {
        std::cout << "Marka: " << brand << ", Model: " << model 
                  << ", Cena: " << price << std::endl;
    }
};

int main() {
    Car car1("Toyota", "Corolla", 50000.0);
    car1.display();

    car1.setPrice(-100);
    car1.setPrice(55000.0);

    std::cout << "Nowa cena: " << car1.getPrice() << std::endl;

    return 0;
}
