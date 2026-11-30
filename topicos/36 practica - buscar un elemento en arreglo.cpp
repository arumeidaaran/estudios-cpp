#include <iostream>

int buscarArreglo(std::string arreglo[], int tam, std::string elemento);

int main() {
    std::string comida[] = {"pizza", "hamburguesa", "hotdog"};
    int tam = sizeof(comida) / sizeof(std::string);
    int indice;
    std::string miComida;

    std::cout << "Ingrese el elemento a buscar: ";
    std::getline(std::cin, miComida);

    indice = buscarArreglo(comida, tam, miComida);

    if (indice != -1) {
        std::cout << "El número " << miComida << " se encuentra en el índice: " << indice;
    } else {
        std::cout << "El número " << miComida << " no está en el arreglo";
    }

    return 0;
}

int buscarArreglo(std::string arreglo[], int tam, std::string elemento) {
    for (int i = 0; i < tam; i++) {
        if (arreglo[i] == elemento) {
            return i;
        }        
    }

    return -1;    
}
