#include <iostream>
#include <string>

class Coche {
private:
    std::string marca;
    std::string modelo;
    int ano; 

public:
    Coche(const std::string& m_marca, const std::string& m_modelo, int m_ano)
        : marca(m_marca), modelo(m_modelo), ano(m_ano) {}

    // Getters
    std::string getMarca() const {
        return marca;
    }
    
    std::string getModelo() const {
        return modelo;
    }
    
    int getAno() const {
        return ano;
    }

    // Setters (Solo para modelo y ano)
    void setModelo(const std::string& nuevo_modelo) {
        modelo = nuevo_modelo;
    }
    
    void setAno(int nuevo_ano) {
        ano = nuevo_ano;
    }

    // Método para mostrar los datos
    void mostrarDatos() const {
        std::cout << "\n--- Detalles del Coche ---" << std::endl;
        std::cout << "Marca: " << marca << std::endl;
        std::cout << "Modelo: " << modelo << std::endl;
        std::cout << "Año de Fabricación: " << ano << std::endl;
        std::cout << "--------------------------" << std::endl;
    }
};

// Función principal de prueba
int main() {
    
    Coche miCoche("Renault", "Clio", 2015);
    
    std::cout << "ESTADO INICIAL DEL COCHE" << std::endl;
    miCoche.mostrarDatos();
    
    miCoche.setAno(2021);
    miCoche.setModelo("Megane");
    
    std::cout << "\nESTADO FINAL DESPUÉS DE LA MODIFICACIÓN" << std::endl;
    miCoche.mostrarDatos();
    
    return 0;
}