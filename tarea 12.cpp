#include <iostream>
#include <string>
#include <vector>
#include <algorithm>

// Clase Base
class Vehiculo {
protected:
    std::string marca;
    int ano;
public:
    Vehiculo(const std::string& m, int a) : marca(m), ano(a) {}
    
    // Método virtual para habilitar el Polimorfismo
    virtual void describir() const {
        std::cout << "Vehículo base - Marca: " << marca << ", Año: " << ano << std::endl;
    }
    
    // Destructor virtual es necesario para liberar correctamente la memoria
    virtual ~Vehiculo() {} 
};

// Clase Derivada Coche
class CocheHeredado : public Vehiculo {
private:
    int numeroPuertas;
public:
    CocheHeredado(const std::string& m, int a, int np) 
        : Vehiculo(m, a), numeroPuertas(np) {}
    
    
    void describir() const override {
        std::cout << "Coche -> Marca: " << marca 
                  << ", Año: " << ano << ", Puertas: " << numeroPuertas << std::endl;
    }
};


class Motocicleta : public Vehiculo {
private:
    int cilindrada;
public:
    Motocicleta(const std::string& m, int a, int c) 
        : Vehiculo(m, a), cilindrada(c) {}
        
    
    void describir() const override {
        std::cout << "Motocicleta -> Marca: " << marca 
                  << ", Año: " << ano << ", Cilindrada (cc): " << cilindrada << std::endl;
    }
};

int main() {
    
    
    std::vector<Vehiculo*> inventario;
    
    
    inventario.push_back(new CocheHeredado("Tesla", 2025, 4));
    inventario.push_back(new Motocicleta("Kawasaki", 2019, 900));
    inventario.push_back(new CocheHeredado("VW", 1998, 2));

    std::cout << "--- Polimorfismo en acción ---" << std::endl;

    
    for (const auto& vehiculoPtr : inventario) {
        
        vehiculoPtr->describir();
    }
    
    
    for (Vehiculo* vehiculoPtr : inventario) {
        delete vehiculoPtr;
    }

    return 0;
}