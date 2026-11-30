#include <iostream>
using namespace std;

int producto(int a, int b);

class MiExcepcion : public exception {
    public:
        const char * what();
};

int main() {
    /*
        try {
            int num = 0;
            if (num < 0) {
                throw "Error en el sistema.";
            }
            if (num == 0) {
                throw '5';
            }

            cout << num << endl;
        } catch(const char* dato) {
            // std::cerr << e.what() << '\n';
            cout << dato << endl;
        } catch(const int dato) {
            cout << "Error número: " << dato << endl;
        } catch(...) {
            cout << "Error!" << endl;
        }
    */

    /*
        try {
            int *p;

            while (true) {
                p = new int[1000000];
            }

        } catch(bad_alloc & except) {
            cout << "Error: " << except.what() << endl;
        }
    */

    /*
        try {
            int valor = producto(3, -5);
            cout << valor << endl;
        } catch (const char *dato) {
            cout << dato << endl;
        }
    */

    /*
        try {
            int num = -1;

            if (num < 0) {
                throw MiExcepcion();
            }
            
        } catch(MiExcepcion & exp) {
            cout << exp.what() << endl;
        }
    */
    
    /*
        try {
            try {
                throw 3;
            } catch(int dato) {
                throw;
            }
        } catch(int dato) {
            cout << dato << endl;
        }
    */

    return 0;
}

int producto(int a, int b) {
    if (a < 0 || b < 0) {
        throw "Error, número negativo.";
    }

    return a * b;
}

const char * MiExcepcion::what() {
    return "Error en el sistema";
}
