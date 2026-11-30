#include <iostream>

struct Automovil {
    std::string modelo;
    int ano;
    std::string color;
};

void imprimirAutomovil(Automovil &automovil);
void pintarAuto(Automovil &automovil, std::string color);

int main() {
    Automovil auto1;
    Automovil auto2;

    auto1.modelo = "Mustang";
    auto1.ano = 2022;
    auto1.color = "rojo";
    
    auto2.modelo = "Toyota";
    auto2.ano = 2024;
    auto2.color = "azul";

    std::cout << &auto1 << '\n';

    pintarAuto(auto1, "negro");
    imprimirAutomovil(auto1);
    imprimirAutomovil(auto2);
    
    return 0;
}

void imprimirAutomovil(Automovil &automovil) {
    std::cout << &automovil << '\n';
    std::cout << automovil.modelo << '\n';
    std::cout << automovil.ano << '\n';
    std::cout << automovil.color << '\n';
}

void pintarAuto(Automovil &automovil, std::string color) {
    automovil.color = color;
}
