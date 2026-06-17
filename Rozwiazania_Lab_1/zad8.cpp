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

    virtual void display() const {
        std::cout << "Pracownik: " << name << ", ID: " << id 
                  << ", Pensja: " << base_salary << std::endl;
    }
    
    virtual ~Employee() {}
};

class Manager : public Employee {
private:
    double bonus;

public:
    Manager(std::string name, int id, double base_salary, double bonus)
        : Employee(name, id, base_salary), bonus(bonus) {}

    void display() const override {
        std::cout << "Manager: " << name << ", ID: " << id 
                  << ", Pensja: " << base_salary << ", Bonus: " << bonus << std::endl;
    }
};

int main() {
    Employee* arr[2];
    arr[0] = new Employee("Jan Kowalski", 1, 5000.0);
    arr[1] = new Manager("Anna Nowak", 2, 8000.0, 2000.0);

    for (int i = 0; i < 2; i++) {
        arr[i]->display(); 
    }

    for (int i = 0; i < 2; i++) {
        delete arr[i];
    }

    return 0;
}
