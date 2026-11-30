#include <iostream>

void caminar(int pasos);

int factorial(int num);

int main() {
    /*
        caminar(100);
    */

    std::cout << "Resultado: " << factorial(10) << '\n';

    return 0;
}

/*
    // Función interativa
    void caminar(int pasos) {
        for (int i = 0; i < pasos; i++) {
            std::cout << "Dando un paso!\n";
        }
    }
*/

/*
    // Función recursiva
    void caminar(int pasos) {
        if (pasos > 0) {
            std::cout << "Dando un paso!\n";
            caminar(pasos - 1);
        }
    }
*/

/*
    // Función interativa
    int factorial(int num) {
        int resultado = 1;
        for (int i = 1; i <= num; i++) {
            resultado *= i;
        }

        return resultado;
    }
*/

// Función recursiva
int factorial(int num) {
    int resultado = 1;
    
    if (num > 1) {
        return num * factorial(num - 1);
    } else {
        return 1;
    }
}
