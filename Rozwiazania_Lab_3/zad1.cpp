#include <iostream>

class Vector2D {
private:
    double x;
    double y;

public:
    Vector2D(double x, double y) : x(x), y(y) {}

    Vector2D operator+(const Vector2D& other) const {
        return Vector2D(x + other.x, y + other.y);
    }

    Vector2D operator-(const Vector2D& other) const {
        return Vector2D(x - other.x, y - other.y);
    }

    void display() const {
        std::cout << "[" << x << ", " << y << "]" << std::endl;
    }
};

int main() {
    Vector2D v1(2.0, 3.0);
    Vector2D v2(1.0, 4.0);

    Vector2D sum = v1 + v2;
    Vector2D diff = v1 - v2;

    std::cout << "v1: "; v1.display();
    std::cout << "v2: "; v2.display();
    
    std::cout << "Suma: "; sum.display();
    std::cout << "Roznica: "; diff.display();

    return 0;
}
