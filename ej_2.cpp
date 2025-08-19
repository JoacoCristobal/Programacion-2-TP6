#include <iostream>
#include <vector>
using namespace std;
void cargarVector(vector<int>& vec) {
    cout << "Ingrese 5 elementos enteros:" << endl;
    for (int i = 0; i < 5; i++) {
        cout << "Elemento " << (i + 1) << ": ";
        while (!(cin >> vec[i])) {
            cout << "Error: Ingrese un numero entero valido." << endl;
            cin.clear();
            cin.ignore(10000, '\n');
            cout << "Elemento " << (i + 1) << ": ";
        }
    }
}

void mostrarVector(const vector<int>& vec) {
    cout << "Los elementos del vector son:" << endl;
    for (int i = 0; i < 5; i++) {
        cout << "Elemento " << (i + 1) << ": " << vec[i] << endl;
    }
}

int main() {
    vector<int> elementos(5);
    cargarVector(elementos);
    mostrarVector(elementos);
}

