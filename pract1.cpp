#include <iostream>
#include <vector>
#include <memory> // Para punteros inteligentes (->)
#include <string>

namespace Taller {
    struct Auto {
        std::string marca;
        float velocidad;

        void pitar() { std::cout << marca << " dice: ¡Beep Beep!" << std::endl; }
    };
}
template <typename T>
void imprimirDato(T algo) {
    std::cout << "[LOG]: " << algo << std::endl;
}
int main() {
    Taller::Auto miCoche; 
    miCoche.marca = "Toyota";

    imprimirDato<int>(51); 
    imprimirDato<std::string>("Iniciando motor...");

    auto punteroCoche = std::make_unique<Taller::Auto>();
    
    punteroCoche->marca = "Subaru"; 
    punteroCoche->pitar(); 

    return 0;
}