#include <iostream>

void imprimirInfo(const std::string &nombre, const int &edad);

int main() {
    std::string nombre = "Alex";
    int edad = 24;

    imprimirInfo(nombre, edad);

    return 0;
}

void imprimirInfo(const std::string &nombre, const int &edad) {
    std::cout << "Nombre: " << nombre << std::endl;
    std::cout << "Edad: " << edad << std::endl;
}
