#include <iostream>

void felizCumpleanos(std::string nombre, int edad);

int main() {
    std::string nombre = "Alex";
    int edad = 24;
    felizCumpleanos(nombre, edad);

    return 0;
}

void felizCumpleanos(std::string nombre, int edad) {
    std::cout << "Que los cumplas feliz\n";
    std::cout << "Que los cumplas feliz\n";
    std::cout << "Que los cumplas " << nombre << '\n';
    std::cout << "Que los cumplas feliz\n\n";
    std::cout << "Tu edad es: " << edad << " años. \n";
}
