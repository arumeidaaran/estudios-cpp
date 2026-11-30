#include <iostream>

int main() {
    int numero;

    /*
        std::cout << "Ingresa un numero positivo: ";
        std::cin >> numero;

        while (numero < 0) {
            std::cout << "Ingresa un numero positivo: ";
            std::cin >> numero;
        }
    */

    do {
        std::cout << "Ingresa un numero positivo: ";
        std::cin >> numero;
    } while (numero < 0);

    std::cout << "El numero es: " << numero;

    return 0;
}
