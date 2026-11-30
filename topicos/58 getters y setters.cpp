#include <iostream>

class Estufa{
    private:
        int temperatura = 0;

    public:
        Estufa(int temperatura) {
            setTemperatura(temperatura);
        }

        int getTemperatura() {
            return temperatura;
        }

        void setTemperatura(int temperatura) {
            if (temperatura < 0) {
                this->temperatura = 0;
            } else if (temperatura >= 10) {
                this->temperatura = 10;
            } else {
                this->temperatura = temperatura;
            }

            this->temperatura = temperatura;
        }
};

int main() {
    Estufa estufa(100);

    // estufa.temperatura = 100000;
    // estufa.setTemperatura(10);

    // std::cout << estufa.temperatura << '\n';
    std::cout << estufa.getTemperatura() << '\n';

    return 0;
}
