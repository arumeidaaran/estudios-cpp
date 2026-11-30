#include <iostream>
#include <cstdlib>
#include <fstream>

using namespace std;

string linea;
string texto;

int main() {
    ifstream archivo("C:/Users/aranseiki/dev/NuevoProyecto/documento.txt");

    // while (getline(archivo, linea)) {
    //     cout << linea << endl;
    // }

    while (getline(archivo, linea)) {
        texto = texto + linea + "\n";
    }
    archivo.close();

    cout << texto << endl;

    ofstream archivo2("C:/Users/aranseiki/dev/NuevoProyecto/documento.txt");

    // archivo2 << "Nueva línea de texto";
    archivo2 << texto << "a\n";
    archivo2.close();

    return 0;
}
