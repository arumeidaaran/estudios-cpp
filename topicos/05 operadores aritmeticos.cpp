#include <iostream>

int main()
{
    int estudiantes = 20;

    // // Suma
    // estudiantes = estudiantes + 1;
    // estudiantes += 2;
    // estudiantes++;

    // // Resta
    // estudiantes = estudiantes - 1;
    // estudiantes -= 2;
    // estudiantes--;

    // // Multiplicación
    // estudiantes = estudiantes * 3;
    // estudiantes *= 3;

    // División
    // estudiantes = estudiantes / 3;
    // estudiantes /= 3;

    // Módulo
    // int resto = estudiantes % 3;

    // Oden de precedencia
    /*
        Se resolve en esta orden:
            1. Dentro de paréntesis
            2. Multiplicación y la división
            3. Suma y la resta
    */

    // estudiantes = 6 - 5 + 4 * 3 / 2;
    // estudiantes = 6 - (5 + 4) * 3 / 2;

    std::cout << estudiantes << std::endl;
    // std::cout << resto << std::endl;

    return 0;
}
