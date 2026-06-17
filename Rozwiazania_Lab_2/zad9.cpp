#include <iostream>
#include <string>
#include <stdexcept>

class EmployeeException : public std::runtime_error {
public:
    EmployeeException(const std::string& msg) : std::runtime_error(msg) {}
};

class InvalidSalaryException : public EmployeeException {
public:
    InvalidSalaryException(const std::string& msg) : EmployeeException(msg) {}
};

class Employee {
protected:
    std::string name;
    int id;
    double base_salary;

public:
    Employee(std::string name, int id, double base_salary) 
        : name(name), id(id), base_salary(base_salary) {}
};

class Manager : public Employee {
private:
    double bonus;

public:
    Manager(std::string name, int id, double base_salary, double bonus)
        : Employee(name, id, base_salary), bonus(bonus) {
        if (base_salary < 4000) {
            throw InvalidSalaryException("Pensja podstawowa Managera nie moze byc mniejsza niz 4000");
        }
    }
};

int main() {
    try {
        Manager m1("Jan Kowalski", 1, 5000.0, 1000.0);
        std::cout << "Manager m1 utworzony pomyslnie" << std::endl;
        
        Manager m2("Anna Nowak", 2, 3000.0, 1000.0);
        std::cout << "Manager m2 utworzony pomyslnie" << std::endl;
    } catch (const InvalidSalaryException& e) {
        std::cerr << "Blad pensji: " << e.what() << std::endl;
    } catch (const EmployeeException& e) {
        std::cerr << "Blad pracownika: " << e.what() << std::endl;
    } catch (const std::exception& e) {
        std::cerr << "Inny blad: " << e.what() << std::endl;
    }

    return 0;
}
