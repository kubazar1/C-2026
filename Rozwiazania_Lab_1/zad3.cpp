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

class Manager : public Employee {
private:
    double bonus;

public:
    Manager(std::string name, int id, double base_salary, double bonus)
        : Employee(name, id, base_salary), bonus(bonus) {}

    void display() const {
        Employee::display();
        std::cout << "Bonus: " << bonus << std::endl;
    }
};

int main() {
    Employee* emp = new Employee("Jan Kowalski", 1, 5000.0);
    Manager* mgr = new Manager("Anna Nowak", 2, 8000.0, 2000.0);

    emp->display();
    mgr->display();

    delete emp;
    delete mgr;

    return 0;
}
