#include <iostream>

int main() {
    /*
    Operador de dirección: &
    Operador de referencia: *
    */
    /*
        std::string nombre = "Alex";
        int edad = 24;

        std::string *pNombre = &nombre;
        int *pEdad = &edad;

        std::cout << pNombre << '\n';
        std::cout << *pNombre << '\n';

        std::cout << pEdad << '\n';
        std::cout << *pEdad << '\n';
    */

    std::string pizzasGratis[] = {"pizza_1", "pizza_2", "pizza_3", "pizza_4"};

    std::string *pPizzaGratis = pizzasGratis;

    std::cout << pizzasGratis << '\n';
    std::cout << *pizzasGratis << '\n';

    return 0;
}
