#include <iostream>
#include <string>

class Libro {
private:
    std::string titulo;
    std::string autor;

public:
    Libro(const std::string& t, const std::string& a) 
        : titulo(t), autor(a) {}

    Libro(const Libro& otro) 
        : titulo(otro.titulo), autor(otro.autor) 
    {
        std::cout << "Constructor copia llamado!" << std::endl;
    }

    void mostrarDatos() const {
        std::cout << "Libro: '" << titulo << "', Autor: " << autor << std::endl;
    }
};

int main() {
    
    Libro l1("El Perfume", "Patrick Süskind");
    std::cout << "l1 creado." << std::endl;
    
    Libro l2 = l1; 
    std::cout << "l2 creado (copia de l1)." << std::endl;
    
    std::cout << "\nDatos de los objetos:" << std::endl;
    l1.mostrarDatos();
    l2.mostrarDatos();

    return 0;
}