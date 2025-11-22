#include <iostream>

class Vector2D {
private:
    double x;
    double y;

public:
    Vector2D(double vx, double vy) : x(vx), y(vy) {}

    
    Vector2D operator+(const Vector2D& otro) const {
        return Vector2D(this->x + otro.x, this->y + otro.y);
    }

    
    friend std::ostream& operator<<(std::ostream& os, const Vector2D& v) {
        os << "(" << v.x << ", " << v.y << ")";
        return os;
    }
};

int main() {
    
    Vector2D v1(5.0, 3.0);
    Vector2D v2(1.5, 2.5);
    
    std::cout << "--- Sobrecarga de Operador << ---" << std::endl;

    
    std::cout << "Vector v1: " << v1 << std::endl; 
    
    
    Vector2D v_suma = v1 + v2;
    std::cout << "Vector v1 + v2: " << v_suma << std::endl; 

    return 0;
}