#include <iostream>
#include <vector>
#include <memory> // Para punteros inteligentes (->)
#include <string>
#include <thread>
#include <chrono>

// --- Uso de :: (Ámbito) ---
// Namespace para organizar nuestro código
namespace Taller {
    struct Auto {
        std::string marca;
        float velocidad;

        void pitar() { std::cout << marca << " dice: ¡Beep Beep!" << std::endl; }
    };
}

// --- Uso de <> (Templates) ---
// Una función que imprime cualquier cosa (un entero, un string, un Auto)
template <typename T>
void imprimirDato(T algo) {
    std::cout << "[LOG]: " << algo << std::endl;
}

int main() {
    // 1. Practicando :: 
    // Entramos al "namespace" Taller para usar la estructura Auto
    Taller::Auto miCoche; 
    miCoche.marca = "Toyota";

    // 2. Practicando <>
    // Le decimos a la función que trabaje con un tipo 'int' o 'string'
    imprimirDato<int>(51); 
    imprimirDato<std::string>("Iniciando motor...");

    // 3. Practicando ->
    // Creamos un puntero a un Auto (el papel con la dirección)
    // std::make_unique es una forma moderna de crear punteros seguros
    auto punteroCoche = std::make_unique<Taller::Auto>();
    
    // Usamos -> porque no tenemos el objeto, tenemos la dirección
    punteroCoche->marca = "Subaru"; 
    punteroCoche->pitar(); // Sigue la dirección y ejecuta pitar()

    for (int i =0; i<15; i++){
        std::cout << "cuneta: " << i << std::endl;
        std::this_thread::sleep_for(1s);
        
    }


    return 0;
}