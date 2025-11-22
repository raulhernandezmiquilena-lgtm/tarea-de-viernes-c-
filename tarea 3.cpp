#include <iostream>
#include <cmath>

class Circulo {
private:
    double radio;

public:
    Circulo(double r) : radio(r) {}

    double calcularArea() const {
        return M_PI * radio * radio; 
    }

    double calcularPerimetro() const {
        return 2 * M_PI * radio;
    }

    void mostrarDatos() const {
        std::cout << "--- Datos del Círculo ---" << std::endl;
        std::cout << "Radio: " << radio << std::endl;
        std::cout << "Área: " << calcularArea() << std::endl;
        std::cout << "Perímetro: " << calcularPerimetro() << std::endl;
        std::cout << "--------------------------" << std::endl;
    }
};

int main() {
    
    double radio_inicial = 8.5;
    Circulo miCirculo(radio_inicial);
    
    std::cout << "Calculando para un círculo con radio " << radio_inicial << std::endl;
    
    double area = miCirculo.calcularArea();
    double perimetro = miCirculo.calcularPerimetro();
    
    std::cout << "El Área es: " << area << std::endl;
    std::cout << "El Perímetro es: " << perimetro << std::endl;

    return 0;
}