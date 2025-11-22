#include <iostream>
#include <string>

class Archivo {
private:
    std::string nombreArchivo;

public:
    Archivo(const std::string& nombre) : nombreArchivo(nombre) {
        std::cout << "Abriendo archivo: " << nombreArchivo << std::endl;
    }

    ~Archivo() {
        std::cout << "Cerrando archivo: " << nombreArchivo << std::endl;
    }
};

int main() {
    
    Archivo miArchivo("log_servidor.txt");
    
    std::cout << "El objeto Archivo existe dentro de la función main." << std::endl;
    std::cout << "Procesando datos..." << std::endl;
    
    // El destructor se llama automáticamente al salir de este ámbito
    
    return 0;
}