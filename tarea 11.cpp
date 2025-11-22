#include <iostream>
#include <string>


class Vehiculo {
protected:
    std::string marca;
    int ano;

public:
    Vehiculo(const std::string& m, int a) : marca(m), ano(a) {}
    
    void mostrarBase() const {
        std::cout << "Marca: " << marca << ", Año: " << ano;
    }
};


class Coche : public Vehiculo {
private:
    int numeroPuertas;

public:
    
    Coche(const std::string& m, int a, int np) 
        : Vehiculo(m, a), numeroPuertas(np) {}
    
    void mostrarDatos() const {
        std::cout << "\n--- Coche ---" << std::endl;
        mostrarBase();
        std::cout << ", Puertas: " << numeroPuertas << std::endl;
    }
};

class Motocicleta : public Vehiculo {
private:
    int cilindrada;

public:
    
    Motocicleta(const std::string& m, int a, int c) 
        : Vehiculo(m, a), cilindrada(c) {}
        
    void mostrarDatos() const {
        std::cout << "\n--- Motocicleta ---" << std::endl;
        mostrarBase();
        std::cout << ", Cilindrada (cc): " << cilindrada << std::endl;
    }
};

int main() {
    
    Coche miCoche("Ford", 2020, 4);
    Motocicleta miMoto("Yamaha", 2023, 600);
    
    miCoche.mostrarDatos();
    miMoto.mostrarDatos();

    return 0;
}