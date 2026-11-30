#include <iostream>

namespace primero
{
    int x = 1;
}

namespace segundo
{
    int x = 2;
}

int main()
{
    /*
        const double PI = 3.14159;
        double radio = 10;
        double circunferencia = 2 * PI * radio;

        // No es posible, genera error
        PI = 450.80;

        const double PI = 3.14159;
        const int velocidadDeLuz = 299792458;
        const int ancho = 1920;
        const int alto = 1080;

        std::cout << circunferencia << " centímetros.";
    */

    /*
        using namespace primero;
        using namespace segundo;

        // int x = 0;

        std::cout << "X = " << segundo::x;
    */

    using namespace std;
    using std::cout;
    using std::string;

    string nombre = "Alex";

    cout << "Nombre = " << nombre;

    return 0;
}
