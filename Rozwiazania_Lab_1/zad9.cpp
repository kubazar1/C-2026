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

    virtual void display() const = 0;
    virtual double calculate_salary() const = 0;
    
    virtual ~Employee() = default;
};

class Manager : public Employee {
private:
    double bonus;

public:
    Manager(std::string name, int id, double base_salary, double bonus)
        : Employee(name, id, base_salary), bonus(bonus) {}

    void display() const override {
        std::cout << "Manager: " << name << ", ID: " << id << std::endl;
    }

    double calculate_salary() const override {
        return base_salary + bonus;
    }
};

int main() {
    // Employee emp("Jan", 1, 5000); // Błąd kompilacji
    
    Employee* mgr = new Manager("Anna Nowak", 2, 8000.0, 2000.0);
    mgr->display();
    std::cout << "Calkowita pensja: " << mgr->calculate_salary() << std::endl;
    
    delete mgr;

    return 0;
}
