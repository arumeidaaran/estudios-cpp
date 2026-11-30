#include <iostream>

int main() {
    int filas;
    int columnas;
    char simbolo;

    /*
    bucle {
        bucle {
            // código
        }
    }
    */

    /*
        for (int i = 1; i <= 3; i++) {
            for (int j = 1; j <= 10; j++) {
                std::cout << j << " ";
            }

            std::cout << '\n';
        }
    */

    std::cout << "Fila: ";
    std::cin >> filas;

    std::cout << "Columnas: ";
    std::cin >> columnas;

    std::cout << "Símbolo: ";
    std::cin >> simbolo;

    for (int i = 1; i <= filas; i++) {
        for (int j = 1; j <= columnas; j++) {
            std::cout << simbolo << " ";
        }

        std::cout << '\n';
    }

    return 0;
}
