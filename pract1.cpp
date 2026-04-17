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