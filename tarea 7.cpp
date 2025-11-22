#include <iostream>

class Contador {
private:
    static int contadorInstancias;

public:
    Contador() {
        contadorInstancias++;
    }

    static int getContadorInstancias() {
        return contadorInstancias;
    }
};

int Contador::contadorInstancias = 0;

int main() {
    
    Contador obj1;
    Contador obj2;
    Contador obj3;
    
    std::cout << "Se han creado 3 objetos de la clase Contador." << std::endl;
    
    int total = Contador::getContadorInstancias();
    
    std::cout << "El total de instancias creadas es: " << total << std::endl;
    
    return 0;
}