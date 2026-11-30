#include <iostream>

int main() {
    int *puntero = nullptr;
    int x = 123;

    puntero = &x;

    if (puntero == nullptr) {
        std::cout << "La dirección no se asignó!";
    } else {
        std::cout << "La dirección fue asignada!" << std::endl;
        std::cout << *puntero;
    }

    return 0;
}
