#include <iostream>
#include <string>
#include <iomanip>

class Estudiante {
private:
    std::string nombre;
    double promedio;

public:
    Estudiante() : nombre("N/A"), promedio(0.0) {}

    Estudiante(const std::string& n, double p) : nombre(n), promedio(p) {}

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
    
    Estudiante est1("Maria Lopez", 8.9);
    std::cout << "Creación de Estudiante 1 (Parametrizado):" << std::endl;
    est1.mostrarEstado(); 
    
    Estudiante est2;
    std::cout << "\nCreación de Estudiante 2 (Por Defecto):" << std::endl;
    est2.mostrarEstado();
    
    Estudiante est3("Carlos Soto", 5.5);
    std::cout << "\nCreación de Estudiante 3 (Caso Reprueba):" << std::endl;
    est3.mostrarEstado();

    return 0;
}