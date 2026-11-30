#include <iostream>

int main() {
    std::string preguntas[] = {
        "1. En que año se creo C++?: ",
        "2. Quien inventó C++?: ",
        "3. Cual es el predecesor de C++?: ",
        "4. Es la Tierra plana?: "
    };

    std::string opciones[][4] = {
        {"A. 1969", "B. 1975", "C. 1985", "D. 1989"},
        {"A. Guido Van Rossum", "B. Bjarne Stroustrup", "C. John Carmack", "D. Mark Zuckerberg"},
        {"A. C", "B. C+", "C. C--", "D. B++"},
        {"A. Sí", "B. No", "C. A veces", "D. Ni idea"},
    };

    char respuestasCorrectas[] = {'C', 'B', 'A', 'B'};

    int tam = sizeof(preguntas) / sizeof(preguntas[0]);
    char respuesta;
    int puntaje = 0;

    for (int i = 0; i < tam; i++) {
        std::cout << "*****************************\n";
        std::cout << preguntas[i] << "\n";
        std::cout << "*****************************\n";

        for (int j = 0; j < sizeof(opciones[i]) / sizeof(opciones[i][0]); j++) {
            std::cout << opciones[i][j] << "\n";
        }

        std::cin >> respuesta;
        respuesta = toupper(respuesta);

        if (respuesta == respuestasCorrectas[i]) {
            std::cout << "Correcto! :D" << "\n";
            puntaje++;
        } else {
            std::cout << "Mal :(" << "\n";
            std::cout << "Respuesta: " << respuestasCorrectas[i] << "\n";
        }
    }

    std::cout << "*****************************\n";
    std::cout << "          RESULTADO          \n";
    std::cout << "*****************************\n";
    std::cout << "PREGUNTAS: " << tam << "\n";
    std::cout << "RESPUESTAS CORRECTAS: " << puntaje << "\n";
    std::cout << "PUNTAJE: " << (puntaje / (double)tam) * 100 << "%";

    return 0;
}
