#include <iostream>

int miNumero = 3;

// void mostrarNum(int miNumero);
void mostrarNum();

int main() {
    int miNumero = 1;

    // mostrarNum(miNumero);
    std::cout << ::miNumero << "\n";
    mostrarNum();

    return 0;
}

/*
    void mostrarNum(int miNumero) {
        std::cout << miNumero;
    }
*/

void mostrarNum() {
    int miNumero = 2;
    std::cout << ::miNumero;
}
