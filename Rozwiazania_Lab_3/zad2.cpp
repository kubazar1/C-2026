#include <iostream>

class Vector2D {
private:
    double x;
    double y;

public:
    Vector2D(double x, double y) : x(x), y(y) {}

    bool operator==(const Vector2D& other) const {
        return (x == other.x) && (y == other.y);
    }

    bool operator!=(const Vector2D& other) const {
        return !(*this == other);
    }

    void display() const {
        std::cout << "[" << x << ", " << y << "]" << std::endl;
    }
};

int main() {
    Vector2D v1(2.0, 3.0);
    Vector2D v2(2.0, 3.0);
    Vector2D v3(1.0, 4.0);

    if (v1 == v2) std::cout << "v1 i v2 sa rowne" << std::endl;
    if (v1 != v3) std::cout << "v1 i v3 nie sa rowne" << std::endl;

    return 0;
}
