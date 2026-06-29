#include <iostream>
#include <chrono>
#include <thread> // Necesario para std::this_thread
#include <fmt/core.h>
#include <fmt/color.h>

int main() {
    using namespace std::chrono_literals;

    for (int i = 1; i <= 5; ++i) {
        fmt::print(fmt::fg(fmt::color::green), "\rconteo: {}", i);
        std::cout<< std::flush;
        
        // Fíjate en el 'this_thread'
        std::this_thread::sleep_for(1s); 
    }

    
    std::cout << "\n¡Listo!\n";
    return 0;
}