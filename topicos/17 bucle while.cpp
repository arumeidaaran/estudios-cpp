#include <iostream>

int main()
{
    std::string nombre;

    nombre = "Alex";

    /*
        while (1 == 1) {
            std::cout << "Ayuda! Estoy atrapado en un bucle infinito.";
        }
    */

    // /*
    while (nombre.empty()) {
        std::cout << "Ingrese tu nombre: ";
        std::getline(std::cin, nombre);
    }
    // */

    std::cout << "Hola, " << nombre;

    return 0;
}
