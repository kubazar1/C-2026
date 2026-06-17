#include <iostream>
#include <string>

class Employee {
private:
    std::string name;
    int id;
    double base_salary;

public:
    Employee(std::string name, int id, double base_salary) 
        : name(name), id(id), base_salary(base_salary) {}

    void display() const {
        std::cout << "Pracownik: " << name << ", ID: " << id 
                  << ", Pensja: " << base_salary << std::endl;
    }
};

int main() {
    Employee emp("Jan Kowalski", 1, 5000.0);
    emp.display();
    return 0;
}
