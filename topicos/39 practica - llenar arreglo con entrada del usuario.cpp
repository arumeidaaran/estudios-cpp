#include <iostream>

int main() {
    std::string comidas[5];
    int tam = sizeof(comidas) / sizeof(comidas[0]);
    std::string temp;

    for (int i = 0; i < tam; i++) {
        std::cout << "Ingresa tu comida favorita o 's' para salir #" << i + 1 << ": ";
        std::getline(std::cin, temp);

        if (temp == "s") {
            break;
        } else {
            comidas[i] = temp;
        }
    }

    std::cout << "Te gustan los seguientes alimentos:\n";

    for (int i = 0; !comidas[i].empty(); i++) {
        std::cout << comidas[i] << '\n';
    }

    return 0;
}
