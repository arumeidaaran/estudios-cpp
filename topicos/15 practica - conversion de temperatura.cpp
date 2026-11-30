#include <iostream>

int main() {
    /*
        Formula de conversion de Fahrenheit a Celsions: 
            C = (F - 32) / 1,8
        
        Formula de conversion de Celsius a Fahrenheit: 
            F = (C * 1,8) + 32
    */

    double temp;
    char op;

    std::cout << "***** Conversión de temperatura *****\n";

    std::cout << "F = Fahrenheit\n";
    std::cout << "C = Celsius\n";

    std::cout << "A que unidad te gustaría convertir? ";
    std::cin >> op;

    if (op == 'F' || op == 'f') {
        std::cout << "Ingrese la temperatura en Celsius: ";
        std::cin >> temp;

        temp = 1.8 * temp + 32;
        std::cout << "La temperatura es " << temp << " grados Fahrenheit.\n";
    } else if (op == 'C' || op == 'c') {
        std::cout << "Ingrese la temperatura en Celsius: ";
        std::cin >> temp;

        temp = (temp - 32) / 1.8;
        std::cout << "La temperatura es " << temp << " grados Celsius.\n";
    } else {
        std::cout << "Por favor, ingrese solo 'c' o 'f'.\n";
    }

    std::cout << "*************************************";

    return 0;
}
