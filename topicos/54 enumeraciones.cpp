#include <iostream>

enum Dia {
    lunes = 0,
    martes = 1,
    miercoles = 2,
    jueves = 3,
    viernes = 4,
    sabado = 5,
    domingo = 6
};

enum Colores {
    rojo = 'r',
    azul = 'a',
    negro = 'n',
    verde = 'v',
    blanco = 'b'
};

int main() {
    Dia hoy = miercoles;

    switch (hoy) {
        case lunes:
            std:: cout << "Es Lunes!\n";
            break;
        case martes:
            std:: cout << "Es Martes!\n";
            break;
        case miercoles:
            std:: cout << "Es Miercoles!\n";
            break;
        case jueves:
            std:: cout << "Es Jueves!\n";
            break;
        case viernes:
            std:: cout << "Es viernes!\n";
            break;
        case sabado:
            std:: cout << "Es Sábado!\n";
            break;
        case domingo:
            std:: cout << "Es Domingo!\n";
            break;
        default:
            break;
    }
    
    return 0;
}
