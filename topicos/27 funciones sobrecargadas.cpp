#include <iostream>

void hornearPizza();
void hornearPizza(std::string ingrediente_uno);
void hornearPizza(std::string ingrediente_uno, std::string ingrediente_dos);

int main() {
    hornearPizza();
    hornearPizza("Muzzarrella");
    hornearPizza("Muzzarrella", "Peperoni");

    return 0;
}

void hornearPizza() {
    std::cout << "Aquí está tu Pizza!\n";
}

void hornearPizza(std::string ingrediente_uno) {
    std::cout << "Aquí está tu Pizza de " << ingrediente_uno << "!\n";
};

void hornearPizza(std::string ingrediente_uno, std::string ingrediente_dos) {
    std::cout << "Aquí está tu Pizza de " << ingrediente_uno << " y " << ingrediente_dos << "!\n";
};
