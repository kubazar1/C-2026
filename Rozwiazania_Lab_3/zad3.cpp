#include <iostream>

class Vector2D {
private:
    double x;
    double y;

public:
    Vector2D(double x, double y) : x(x), y(y) {}

    friend std::ostream& operator<<(std::ostream& os, const Vector2D& v) {
        os << "[" << v.x << ", " << v.y << "]";
        return os;
    }
};

int main() {
    Vector2D v1(2.0, 3.0);
    Vector2D v2(1.0, 4.0);

    std::cout << "v1: " << v1 << std::endl;
    std::cout << "v2: " << v2 << std::endl;

    return 0;
}
