#include <iostream>

/*
    double areaCuadrado(double longitud);
    double volumenCubo(double longitud);
*/

std::string concatenarCadenas(std::string nombre1, std::string string2);

int main() {
    /*
        double longitud = 6.8;

        double area = areaCuadrado(longitud);
        double volumen = volumenCubo(longitud);

        std::cout << "Area: " << area << "cm^2\n";
        std::cout << "Volumen: " << volumen << "cm^3\n";
    */

    std::string nombre = "Alex";
    std::string apellido = "Programa";

    std::string nombreCompleto = concatenarCadenas(nombre, apellido);

    std::cout << "Hola, " << nombreCompleto;

    return 0;
}

/*
    double areaCuadrado(double longitud) {
        double area = longitud * longitud;
        return area;
    }
*/

/*
    double areaCuadrado(double longitud) {
        return longitud * longitud;
    }

    double volumenCubo(double longitud) {
        return longitud * longitud * longitud;
    }
*/

std::string concatenarCadenas(std::string nombre1, std::string string2) {
    return nombre1 + " " + string2;
}
