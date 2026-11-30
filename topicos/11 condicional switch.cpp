#include <iostream>

int main() {
    int mes;
    char calificacion;

    // std::cout << "Ingresa el Mes (1-12): ";
    // std::cin >> mes;

    /*
        if (mes == 1) {
            std::cout << "Es Enero";
        } else if (mes == 2) {
            std::cout << "Es Febrero";
        } else if (mes == 3) {
            std::cout << "Es Marzo";
        } else if (mes == 4) {
            std::cout << "Es Abril";
        } else if (mes == 5) {
            std::cout << "Es Mayo";
        } else if (mes == 6) {
            std::cout << "Es Junio";
        } else if (mes == 7) {
            std::cout << "Es Julio";
        } else if (mes == 8) {
            std::cout << "Es Agosto";
        } else if (mes == 9) {
            std::cout << "Es Septiembre";
        } else if (mes == 10) {
            std::cout << "Es Octubre";
        } else if (mes == 11) {
            std::cout << "Es Noviembre";
        } else if (mes == 12) {
            std::cout << "Es Diciembre";
        } else {
            std::cout << "El Mes seleccionado NO es valido!";
        }
    */

    // switch (mes) {
    //     case 1:
    //         std::cout << "Es Enero";
    //         break;
    //     case 2:
    //         std::cout << "Es Febrero";
    //         break;
    //     case 3:
    //         std::cout << "Es Marzo";
    //         break;
    //     case 4:
    //         std::cout << "Es Abril";
    //         break;
    //     case 5:
    //         std::cout << "Es Mayo";
    //         break;
    //     case 6:
    //         std::cout << "Es Junio";
    //         break;
    //     case 7:
    //         std::cout << "Es Julio";
    //         break;
    //     case 8:
    //         std::cout << "Es Agosto";
    //         break;
    //     case 9:
    //         std::cout << "Es Septiembre";
    //         break;
    //     case 10:
    //         std::cout << "Es Octubre";
    //         break;
    //     case 11:
    //         std::cout << "Es Noviembre";
    //         break;
    //     case 12:
    //         std::cout << "Es Diciembre";
    //         break;
    //     default:
    //         std::cout << "El Mes seleccionado NO es valido!" << std::endl;
    //         std::cout << "Por favor, ingrese solo numeros del 1 al 12!";
    //         break;
    // }

    std::cout << "Calificación: ";
    std::cin >> calificacion;

    switch (calificacion) {
        case 'a':
            std::cout << "Lo hiciste genial!";
            break;
        case 'b':
            std::cout << "Lo hiciste muy bien.";
            break;
        case 'c':
            std::cout << "Lo hiciste bien.";
            break;
        case 'd':
            std::cout << "No lo hiciste bien.";
            break;
        case 'f':
            std::cout << "Fallaste.";
            break;
        default:
            std::cout << "Por favor, solo ingrese una letra de grado de la A a la F.";
            break;
    }

    return 0;
}
