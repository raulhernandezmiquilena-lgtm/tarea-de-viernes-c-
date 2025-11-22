#include <iostream>

class Vector2D {
private:
    double x;
    double y;

public:
    
    Vector2D(double vx, double vy) : x(vx), y(vy) {}

    // Sobrecarga del operador binario '+'
    /**
     * Permite la suma de dos objetos Vector2D (v3 = v1 + v2).
     * @param otro El segundo operando (el vector a sumar).
     * @return Un nuevo objeto Vector2D que es el resultado de la suma.
     */
    Vector2D operator+(const Vector2D& otro) const {
        double nuevo_x = this->x + otro.x;
        double nuevo_y = this->y + otro.y;
        
        
        return Vector2D(nuevo_x, nuevo_y);
    }

    
    void mostrar() const {
        std::cout << "Vector: (" << x << ", " << y << ")" << std::endl;
    }
};

int main() {
    
    
    Vector2D v1(5.0, 3.0);
    Vector2D v2(1.5, 2.5);
    
    std::cout << "--- Sobrecarga de Operador + ---" << std::endl;
    std::cout << "Vector v1: ";
    v1.mostrar();
    std::cout << "Vector v2: ";
    v2.mostrar();

    
    Vector2D v3 = v1 + v2;
    
    std::cout << "\nResultado de la suma (v1 + v2):" << std::endl;
    std::cout << "Vector v3: ";
    v3.mostrar(); 
    
    

    return 0;
}