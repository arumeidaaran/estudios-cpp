#include <iostream>

double obtenerTotal(double precios[], int tam);

int main() {
    double precios[] = {52.99, 14.53, 75.12, 8.99};
    int tam = sizeof(precios) / sizeof(precios[0]);
    double total = obtenerTotal(precios, tam);

    std::cout << "Total: " << total;
    
    return 0;
}

double obtenerTotal(double precios[], int tam) {
    double total = 0;
    
    for (int i = 0; i < tam; i++) {
        total += precios[i];
    }

    return total;    
};
