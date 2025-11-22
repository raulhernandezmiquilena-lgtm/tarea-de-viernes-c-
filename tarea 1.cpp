#include <iostream>
#include <string>

class Coche {
private:

   std::string marca;
    std::string modelo;
    int ano; 

public:
Coche(const std::string& m_marca, const std::string& m_modelo, int m_ano)
        : marca(m_marca), modelo(m_modelo), ano(m_ano) {
            }

            void mostrarDatos() const {
        std::cout << "--- Detalles del Coche ---" << std::endl;
        std::cout << "Marca: " << marca << std::endl;
        std::cout << "Modelo: " << modelo << std::endl;
        std::cout << "Año de Fabricación: " << ano << std::endl;
        std::cout << "--------------------------" << std::endl;
    }
};
int main() {
    Coche miCoche("BMW", "X5", 2024);
    miCoche.mostrarDatos();
    Coche otroCoche("Honda", "Civic", 2018);
    otroCoche.mostrarDatos();

    return 0;
}