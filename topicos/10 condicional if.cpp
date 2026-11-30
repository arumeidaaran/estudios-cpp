#include <iostream>

int main() {
    int edad;
    std::cout << "Ingrese tu edad: ";
    std::cin >> edad;

    if (edad >= 100) {
        std::cout << "Eres demasiado mayor para engresar a este sítio.";
    } else if (edad < 0) {
        std::cout << "Todavía no has nacido!";
    } else if (edad >= 18) {
        std::cout << "Bienvevido al sítio.";
    } else {
        std::cout << "No tienes la edad suficiente para entrar.";
    }

    return 0;
}
