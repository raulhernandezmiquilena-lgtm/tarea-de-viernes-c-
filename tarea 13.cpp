#include <iostream>
#include <cmath>
#include <string>


class FiguraGeometrica {
public:
    
    virtual double calcularArea() const = 0;
    virtual double calcularPerimetro() const = 0;
    
    
    virtual ~FiguraGeometrica() {}
};


class Circulo : public FiguraGeometrica {
private:
    double radio;

public:
    Circulo(double r) : radio(r) {}

    
    double calcularArea() const override {
        return M_PI * radio * radio;
    }

    double calcularPerimetro() const override {
        return 2 * M_PI * radio;
    }
};


class Rectangulo : public FiguraGeometrica {
private:
    double ancho;
    double alto;

public:
    Rectangulo(double a, double h) : ancho(a), alto(h) {}

    
    double calcularArea() const override {
        return ancho * alto;
    }

    double calcularPerimetro() const override {
        return 2 * (ancho + alto);
    }
};

int main() {
    
    std::cout << "--- Demostración de Clase Abstracta ---" << std::endl;

   
    Circulo c(5.0);
    Rectangulo r(4.0, 6.0);
    
    std::cout << "Objeto Círculo creado y funcional:" << std::endl;
    std::cout << "  Área: " << c.calcularArea() << std::endl;
    std::cout << "  Perímetro: " << c.calcularPerimetro() << std::endl;

    std::cout << "\nObjeto Rectángulo creado y funcional:" << std::endl;
    std::cout << "  Área: " << r.calcularArea() << std::endl;
    std::cout << "  Perímetro: " << r.calcularPerimetro() << std::endl;

    return 0;
}