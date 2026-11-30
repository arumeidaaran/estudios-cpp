#include <iostream>

int main()
{
    // Conversión implícita
    // int x = 3.14;

    // Conversión explícita
    // double x = (int)3.14;
    // x = x + 1.5;

    // char x = 102;

    int PCorrecta = 8;
    int PTotal = 10;
    double puntaje = PCorrecta / (double)PTotal * 100;

    // std::cout << x;
    // std::cout << (char)100;
    std::cout << puntaje << "%";

    return 0;
}
