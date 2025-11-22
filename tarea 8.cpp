#include <iostream>
#include <string>
#include <vector>
#include <cmath>
#include <iomanip>
#include <algorithm>


class Motor {
private:
    int potenciaCV;
public:
    Motor(int cv) : potenciaCV(cv) {}
    int getPotenciaCV() const { return potenciaCV; }
};


class Direccion {
private:
    std::string tipo;
public:
    Direccion(const std::string& t) : tipo(t) {}
    std::string getTipo() const { return tipo; }
};


class Coche {
private:
    std::string marca;
    std::string modelo;
    int ano;
    Motor motor;
    Direccion direccion;
public:
    Coche(const std::string& ma, const std::string& mo, int an, 
          int cv, const std::string& tipoDir)
        : marca(ma), modelo(mo), ano(an), 
          motor(cv), direccion(tipoDir) {}
    void mostrarDatos() const {
        std::cout << "\n--- Detalles del Coche (Composición) ---" << std::endl;
        std::cout << "Marca: " << marca << ", Modelo: " << modelo << std::endl;
        std::cout << "Potencia (CV): " << motor.getPotenciaCV() << std::endl;
        std::cout << "Dirección: " << direccion.getTipo() << std::endl;
        std::cout << "--------------------------------------" << std::endl;
    }
};

void ejecutar7() {
    Coche miCoche("Audi", "A4", 2022, 190, "Asistida");
    miCoche.mostrarDatos();
}


class FiguraGeometrica; 

class Circulo : public FiguraGeometrica {
private:
    double radio;
public:
    Circulo(double r) : radio(r) {}
    double calcularArea() const override; 
    double calcularPerimetro() const override;
    double getRadio() const { return radio; }
};



## 9. Vector de Objetos 📈

```cpp
void ejecutar9() {
    std::vector<Circulo> listaCirculos;
    double r;
    
    std::cout << "\n--- 9. VECTOR DE OBJETOS (Circulo) ---" << std::endl;
    for (int i = 0; i < 3; ++i) {
        std::cout << "Ingrese Radio " << i + 1 << " (ej. 3.0): ";
        if (!(std::cin >> r)) {
            std::cin.clear();
            std::cin.ignore(10000, '\n');
            r = 1.0;
        }
        listaCirculos.emplace_back(r); 
    }
    
    std::cout << "\n--- Áreas de los Círculos ---" << std::endl;
    std::cout << std::fixed << std::setprecision(2);
    for (size_t i = 0; i < listaCirculos.size(); ++i) {
        std::cout << "Círculo " << i + 1 << " (R=" << listaCirculos[i].getRadio() << "): Área = " 
                  << listaCirculos[i].calcularArea() << std::endl;
    }
}