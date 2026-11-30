#include <iostream>

/*
    class Animal {
        public:
            bool vivo = true;

            void comer() {
                std::cout << "Comiendo...\n";
            }
    };

    class Perro : public Animal {
        public:
            void ladrar() {
                std::cout << "ladrando...\n";
            }
        };
        
    class Gato : public Animal {
        public:
            void maullido() {
                std::cout << "maullando...\n";
            }
    };
*/

class Forma {
    public:
        double area;
        double volumen;
};

class Cubo : public Forma {
    public:
        double lado;

        Cubo(double l) {
            this->lado = l;
            this->area = lado * lado * 6;
            this->volumen = lado * lado * lado;
        }
};

class Esfera : public Forma {
    public:
        double radio;

        Esfera(double r) {
            this->radio = r;
            this->area = 4 * 3.14 * radio * radio;
            this->volumen = (4.0 / 3.0) / 3.14 * radio * radio * radio;
        }
};

int main() {
    /*
        Perro perro;
        Gato gato;

        std::cout << perro.vivo << '\n';
        perro.comer();
        perro.ladrar();

        std::cout << gato.vivo << '\n';
        gato.comer();
        gato.maullido();
    */
  
    Cubo cubo1(2.5);
    Esfera esfera1(5);

    std::cout << "Área del cubo: " << cubo1.area << " cm2\n";
    std::cout << "Volumen del cubo: " << cubo1.volumen << " cm3\n\n";

    std::cout << "Área de la esfera: " << esfera1.area << " cm2\n";
    std::cout << "Volumen de la esfera: " << esfera1.volumen << " cm3\n";

    return 0;
}
