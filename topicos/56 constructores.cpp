#include <iostream>

/*
    class Estudiantes {
        public:
            std::string nombre;
            int edad;
            double promedio;

        Estudiantes (std::string nombre, int edad, double promedio) {
            this->nombre = nombre;
            this->edad = edad;
            this->promedio = promedio;
        }
    };
*/

class Automovil {
    public:
        std::string marca;
        std::string modelo;
        int ano;
        std::string color;

        Automovil (std::string marca, std::string modelo, int ano, std::string color) {
            this->marca = marca;
            this->modelo = modelo;
            this->ano = ano;
            this->color = color;
        }
};

int main() {
    /*
        estudiantes1.nombre = "Alex";
        estudiantes1.edad = 25;
        estudiantes1.promedio = 8.53;
    */

    /*
    Estudiantes estudiantes1("Alex", 25, 8.23);
    Estudiantes estudiantes2("Lucy", 33, 6.66);

    std::cout << estudiantes1.nombre << '\n';
    std::cout << estudiantes1.edad << '\n';
    std::cout << estudiantes1.promedio << '\n';

    std::cout << estudiantes2.nombre << '\n';
    std::cout << estudiantes2.edad << '\n';
    std::cout << estudiantes2.promedio << '\n';
    */

    Automovil auto1("Chevy", "Corvette", 2023, "azul");
    std::cout << auto1.marca << '\n';
    std::cout << auto1.modelo << '\n';
    std::cout << auto1.ano << '\n';
    std::cout << auto1.color << '\n';

    Automovil auto2("Ford", "Mustang", 2024, "rojo");
    std::cout << auto2.marca << '\n';
    std::cout << auto2.modelo << '\n';
    std::cout << auto2.ano << '\n';
    std::cout << auto2.color << '\n';

    return 0;
}
