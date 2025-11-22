#include <iostream>
#include <vector>
#include <cmath>
#include <iomanip>
#include <limits>

class Circulo {
private:
    double radio;

public:
    Circulo(double r) : radio(r) {}

    double calcularArea() const {
        return M_PI * radio * radio; 
    }
    
    double getRadio() const {
        return radio;
    }
};

int main() {
    
    std::vector<Circulo> listaCirculos;
    double r;
    
    std::cout << "\n--- Vector de Objetos (Circulo) ---" << std::endl;
    std::cout << "Ingrese 3 radios para crear 3 objetos Circulo:" << std::endl;

    for (int i = 0; i < 3; ++i) {
        std::cout << "Radio " << i + 1 << " (ej. 4.5): ";
        
        if (!(std::cin >> r)) {
            std::cout << "Entrada inválida. Usando radio 1.0." << std::endl;
            r = 1.0;
            std::cin.clear(); 
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        }
        
        listaCirculos.emplace_back(r); 
    }
    
    std::cout << "\n--- Áreas de los Círculos ---" << std::endl;
    std::cout << std::fixed << std::setprecision(2);

    for (size_t i = 0; i < listaCirculos.size(); ++i) {
        std::cout << "Círculo " << i + 1 << " (Radio " << listaCirculos[i].getRadio() << "): Área = " 
                  << listaCirculos[i].calcularArea() << std::endl;
    }

    return 0;
}