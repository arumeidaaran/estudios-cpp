#include <iostream>

// Por valor
// void cambio(std:: string X, std:: string Y);

// Por referencia
void cambio(std:: string &X, std:: string &Y);

int main() {
    std::string X = "café";
    std::string Y = "Agua";

    cambio(X, Y);

    std::cout << "X: " << X << std::endl;
    std::cout << "Y: " << Y << std::endl;
    
    return 0;
}

/*
    // Por valor
    void cambio(std:: string X, std:: string Y) {
        std:: string temp;

        temp = X;
        X = Y;
        Y = temp;
    }
*/

// Por referencia
void cambio(std:: string &X, std:: string &Y) {
    std:: string temp;

    temp = X;
    X = Y;
    Y = temp;
}
