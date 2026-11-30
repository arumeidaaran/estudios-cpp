#include <iostream>
#include <ctime>

int main() {
    int num;
    int adivinar;
    int intentos = 0;

    srand(time(NULL));

    num = (rand() % 100) + 1;

    std::cout << "----- Adivina el númeron -----\n";

    do {
        std::cout << "Ingrese un número entre 1 y 100: ";
        std::cin >> adivinar;

        intentos++;

        if (adivinar > num) {
            std::cout << "Mas bajo\n";
        } else if (adivinar < num) {
            std::cout << "Mas alto\n";
        } else {
            std::cout << "Correcto! Intentos: " << intentos << '\n';
        }
    } while (num != adivinar);

    return 0;
}
