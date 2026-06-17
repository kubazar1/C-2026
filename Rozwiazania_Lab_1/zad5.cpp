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

    void setBaseSalary(double new_salary) {
        if (new_salary > 0) {
            base_salary = new_salary;
        } else {
            std::cout << "Blad: Pensja musi byc wieksza od zera!" << std::endl;
        }
    }

    void display() const {
        std::cout << "Pracownik: " << name << ", ID: " << id 
                  << ", Pensja: " << base_salary << std::endl;
    }
};

int main() {
    Employee emp("Jan Kowalski", 1, 5000.0);
    emp.display();

    emp.setBaseSalary(-1000.0); 
    emp.setBaseSalary(6000.0);  

    emp.display();
    return 0;
}
