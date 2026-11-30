#include <iostream>

int main() {
    std::string nombre = "Alex";
    int edad = 24;
    bool estudiante = true;

    std::cout << &nombre << '\n';
    std::cout << &edad << '\n';
    std::cout << &estudiante << '\n';

    /*
    Valor de las variables en la memória en hexadecial:
    0x5ffe40
    0x5ffe3c
    0x5ffe3b

    Valor de las variables en la memória en decimal:
    6291008 
    6291004 
    6291003

    La clave es que de un valor a otro solo
    cambia el tamaño de bytes que el tipo
    de dato tiene.
    */

    return 0;
}
