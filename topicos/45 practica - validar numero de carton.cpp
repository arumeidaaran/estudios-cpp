#include <iostream>

int obtenerDigito(const int numero);
int sumarDigitosImpares(const std::string numeroDeTarjeta);
int sumarDigitosPares(const std::string numeroDeTarjeta);

int main() {
    /*
        Todo el número: 6011000990139424
        El número dividido en grupos: 6011 0009 9013 9424
        La separación de dígitos válidos: 61 00 91 92
        La separación de dígitos válidos: 61 00 91 92
        La transformación de dígitos multiplicados por 2: 
        1 2 2 0 0 1 8 2 1 8 4
        La suma de todos los dígitos: 29 
        La separación de dígitos pares: 01 09 03 44
        La suma de los dígitos pares: 21
        La suma de los resultados anteriores: 29 + 21 = 50
        Si el resulto es divisivo por 10, es válido:
        50 es válido
    */

    std::string numeroDeTarjeta;
    int resultado = 0;

    std::cout << "Ingresa una tarjeta de crédito #: ";
    std::cin >> numeroDeTarjeta;

    resultado = sumarDigitosPares(numeroDeTarjeta) + sumarDigitosImpares(numeroDeTarjeta);

    if (resultado % 10 == 0) {
        std::cout << numeroDeTarjeta << " es válido!";
    } else {
        std::cout << numeroDeTarjeta << " no es válido!";
    }

    return 0;
}

int obtenerDigito(const int numero) {
    return numero % 10 + (numero / 10 % 10);
}

int sumarDigitosImpares(const std::string numeroDeTarjeta) {
    int suma = 0;

    for (int i = numeroDeTarjeta.size() - 1; i >= 0; i-=2) {
        suma += numeroDeTarjeta[i] - '0';
    }

    return suma;
}

int sumarDigitosPares(const std::string numeroDeTarjeta) {
    int suma = 0;

    for (int i = numeroDeTarjeta.size() - 2; i >= 0; i-=2) {
        suma += obtenerDigito((numeroDeTarjeta[i] - '0') * 2);
    }

    return suma;
}
