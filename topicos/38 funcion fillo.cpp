#include <iostream>

int main() {
    const int tam = 99;
    std::string comidas[tam];

    // fill(comidas, comidas + tam, "pizza");
    fill(comidas, comidas + tam / 3, "pizza");
    fill(comidas + tam / 3, comidas + tam / 3 * 2, "hamburguesa");
    fill(comidas + tam / 3 * 2, comidas + tam, "hot dog");

    for (std::string comida : comidas) {
        std::cout << comida << '\n';
    }

    return 0;
}
