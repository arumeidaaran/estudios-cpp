#include <iostream>
# include <ctime>

int main() {
    srand(time(0));

    int randNum = (rand() % 5) + 1;

    switch (randNum) {
        case 1:
            std::cout << "Gañaste una calcomania para tu Auto!\n";
            break;
        case 2:
            std::cout << "Gañaste una camiseta!\n";
            break;
        case 3:
            std::cout << "Gañaste un almuerzo gratis!\n";
            break;
        case 4:
            std::cout << "Gañaste una tarjeta de regalo!\n";
            break;
        case 5:
            std::cout << "Gañaste entradas para el concierto!\n";
            break;
    }

    return 0;
}
