#include <iostream>

/*
    class Humano {
        public:
            std::string nombre = "Persona";
            std::string ocupacion = "";
            int edad = 18;
        
            void comer() {
                std::cout << "Esta persona está comiendo!\n";
            }

            void beber() {
                std::cout << "Esta persona está bebiendo!\n";
            }

            void dormir() {
                std::cout << "Esta persona está dormindo!\n";
            }
    };
*/

class Automoviles {
    public:
        std::string marca;
        std::string modelo;
        int ano;
        std::string color;

        void acelerar() {
            std::cout << "Pisas el acelerador!\n";
        }
        void freno() {
            std::cout << "Pisas el freno!\n";
        }
};

int main() {
    /*
        Humano humano1;
        Humano humano2;

        humano1.nombre = "Alex";
        humano1.edad = 25;
        humano1.ocupacion = "Doctor";

        humano2.nombre = "Freddy";
        humano2.edad = 28;
        humano2.ocupacion = "Maestro";

        std::cout << humano1.nombre << '\n';
        std::cout << humano1.edad << '\n';
        std::cout << humano1.ocupacion << '\n';

        humano1.dormir();
        humano1.beber();
        humano1.comer();
        
        std::cout << humano2.nombre << '\n';
        std::cout << humano2.edad << '\n';
        std::cout << humano2.ocupacion << '\n';

        humano2.dormir();
        humano2.beber();
        humano2.comer();
    */

    Automoviles auto1;

    auto1.marca = "Ford";
    auto1.modelo= "Mustang";
    auto1.ano = 2024;
    auto1.color= "rojo";

    std::cout << auto1.marca << '\n';
    std::cout << auto1.modelo << '\n';
    std::cout << auto1.ano<< '\n';
    std::cout << auto1.color << '\n';

    auto1.acelerar();
    auto1.freno();

    return 0;
}
