#include <iostream>

int main() {
    /*
        std::string estudiantes[] = {"Maria", "Juan", "Ana", "Santi", "Alex"};
        int longitud = sizeof(estudiantes) / sizeof(std::string);

        // std::cout << estudiantes[0] << '\n';
        // std::cout << estudiantes[1] << '\n';
        // std::cout << estudiantes[2] << '\n';

        for (int i = 0; i < longitud; i++) {
            std::cout << estudiantes[i] << '\n';
        }
    */

    char notas[] = {'A', 'B', 'C', 'D', 'E', 'F'};
    int tamano = sizeof(notas) / sizeof(char);

    for (size_t i = 0; i < tamano; i++) {
        std::cout << notas[i] << '\n';
    }

    return 0;
}
