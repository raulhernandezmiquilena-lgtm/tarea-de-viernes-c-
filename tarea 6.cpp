#include <iostream>
#include <string>
#include <iomanip>

class Estudiante {
private:
    std::string nombre;
    double promedio;

public:
    Estudiante() : nombre("N/A"), promedio(0.0) {}

    Estudiante(const std::string& nombre, double promedio) {
        this->nombre = nombre;
        this->promedio = promedio;
    }

    void mostrarEstado() const {
        std::cout << "\n--------------------------" << std::endl;
        std::cout << "Nombre: " << nombre << std::endl;
        std::cout << "Promedio: " << std::fixed << std::setprecision(1) << promedio << std::endl;

        std::cout << "Estado: ";
        if (promedio >= 6.0) {
            std::cout << "**Aprueba**" << std::endl;
        } else {
            std::cout << "**Reprueba**" << std::endl;
        }
        std::cout << "--------------------------" << std::endl;
    }
};

int main() {
    
    Estudiante est1("Sofia Robles", 8.5);
    std::cout << "Creación de Estudiante 1:" << std::endl;
    est1.mostrarEstado(); 
    
    Estudiante est2;
    std::cout << "\nCreación de Estudiante 2:" << std::endl;
    est2.mostrarEstado();
    
    return 0;
}