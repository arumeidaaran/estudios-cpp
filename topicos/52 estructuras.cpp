#include <iostream>

struct estudiante {
    std::string nombre;
    double promedio;
    bool inscriptos;
};

int main() {
    estudiante estudiante1;
    estudiante estudiante2;
    estudiante estudiante3;

    estudiante1.nombre = "Bob esponja";
    estudiante1.promedio = 8.4;
    estudiante1.inscriptos = true;
    
    estudiante2.nombre = "Patricio";
    estudiante2.promedio = 2.3;
    estudiante2.inscriptos = true;
    
    estudiante3.nombre = "Alex";
    estudiante3.promedio = 6.5;
    estudiante3.inscriptos = false;
    
    std::cout << estudiante1.nombre << '\n';
    std::cout << estudiante1.promedio << '\n';
    std::cout << estudiante1.inscriptos << '\n';

    std::cout << estudiante2.nombre << '\n';
    std::cout << estudiante2.promedio << '\n';
    std::cout << estudiante2.inscriptos << '\n';

    std::cout << estudiante3.nombre << '\n';
    std::cout << estudiante3.promedio << '\n';
    std::cout << estudiante3.inscriptos << '\n';
    
    return 0;
}
