#include <iostream>

void clasificar(int arreglo[], int tam);

int main() {
    int arreglo[] = {10, 1, 9, 2, 8, 3, 7, 4, 6, 5};
    int tam = sizeof(arreglo) / sizeof(int);

    clasificar(arreglo, tam);

    for (int elementos : arreglo) {
        std::cout << elementos << " ";
    }

    return 0;
}

void clasificar(int arreglo[], int tam) {
    int temp;

    for (int i = 0; i < tam - 1; i++) {
        for (int j = 0; j < tam - i - 1; j++) {
            if (arreglo[j] > arreglo[j + 1]) {
                temp = arreglo[j];
                arreglo[j] = arreglo[j + 1];
                arreglo[j + 1] = temp;
            }
        }
    }
}
