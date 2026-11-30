#include <iostream>

int main() {
    /*
        double numero = 16.86;
        std::string nombre = "Alex Programa";
        char nota = 'F';
        bool estudiante = true;

        char calificaciones[] = {'a', 'b', 'c', 'd', 'e', 'f'};

        std::cout << sizeof(numero) << " bytes\n";
        std::cout << sizeof(nombre) << " bytes\n";
        std::cout << sizeof(nota) << " bytes\n";
        std::cout << sizeof(estudiante) << " bytes\n";
        std::cout << sizeof(calificaciones) / sizeof(char) << " bytes\n";
    */

    std::string estudiantes[] = {"Estudiante_1", "Estudiante_2", "Estudiante_3"};

    std::cout << sizeof(estudiantes) << '\n';
    std::cout << sizeof(estudiantes) / sizeof(std::string) << " estudiantes\n";

    return 0;
}
