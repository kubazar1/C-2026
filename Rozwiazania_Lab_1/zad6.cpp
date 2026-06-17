#include <iostream>
#include <string>

class Employee {
protected:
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

class Manager : public Employee {
private:
    double bonus;

public:
    Manager(std::string name, int id, double base_salary, double bonus)
        : Employee(name, id, base_salary), bonus(bonus) {}

    void display() const {
        std::cout << "Manager: " << name << ", ID: " << id 
                  << ", Pensja: " << base_salary << ", Bonus: " << bonus << std::endl;
    }
};

int main() {
    Manager mgr("Anna Nowak", 2, 8000.0, 2000.0);
    mgr.display();
    return 0;
}
