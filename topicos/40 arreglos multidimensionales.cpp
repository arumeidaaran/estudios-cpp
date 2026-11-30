#include <iostream>

int main() {
    std::string autos[][3] = {
        {"Toyota", "Ford", "BMW"},
        {"Mercedes-Benz", "Volkswagen", "Audi"},
        {"Honda", "Chevrolet", "Ferrari"}
    };

    /*
        std::cout << autos[0][0] << " ";
        std::cout << autos[0][1] << " ";
        std::cout << autos[0][2] << "\n";

        std::cout << autos[1][0] << " ";
        std::cout << autos[1][1] << " ";
        std::cout << autos[1][2] << "\n";

        std::cout << autos[2][0] << " ";
        std::cout << autos[2][1] << " ";
        std::cout << autos[2][2] << "\n";
    */

    int filas = sizeof(autos) / sizeof(autos[0]);
    int columnas = sizeof(autos[0]) / sizeof(autos[0][0]);

    for (int i = 0; i < filas; i++) {
        for (int j = 0; j < columnas; j++) {
            std::cout << autos[i][j] << " ";
        }

        std::cout << "\n";
    }

    return 0;
}
