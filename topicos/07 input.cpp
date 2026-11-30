#include <iostream>

// cout << (operador de inserción)
// cin >> (operador de extración)

int main()
{
    std::string nombre;
    int edad;
    
    std::cout << "Cual es tu edad? ";
    std::cin >> edad;

    std::cout << "Cual es su nombre completo? ";
    // std::cin >> nombre;
    // std::getline(std::cin, nombre);
    std::getline(std::cin>>std::ws, nombre);

    std::cout << "Hola, " << nombre << ". \n";
    std::cout << "Tu edad es " << edad << " años.";

    return 0;
}
