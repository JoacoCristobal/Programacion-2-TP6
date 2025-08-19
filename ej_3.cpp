#include <iostream>
#include <vector>
using namespace std;
void cargarVector(vector<int> &vec, int tamano) {
    cout << "Ingrese " << tamano << " valores enteros para el vector:" << endl;
    for (int i = 0; i < tamano; i++) {
        int valor;
        cout << "Elemento " << i + 1 << ": ";
        cin >> valor;
        vec.push_back(valor);
    }
}
void sumarVectores(const vector<int> &vec1, const vector<int> &vec2, vector<int> &resultado) {
    for (size_t i = 0; i < vec1.size(); i++) {
        resultado.push_back(vec1[i] + vec2[i]);
    }
}
void imprimirVector(const vector<int> &vec, const string &nombre) {
    cout << nombre << ": [";
    for (size_t i = 0; i < vec.size(); i++) {
        cout << vec[i];
        if (i != vec.size() - 1) {
            cout << ", ";
        }
    }
    cout << "]" << endl;
}

int main() {
    int tamano;
    cout << "Ingrese el tama?o de los vectores: ";
    cin >> tamano;
    vector<int> vector1, vector2, vector3;
    cout << "\nCargando el vector 1:" << endl;
    cargarVector(vector1, tamano);
    cout << "\nCargando el vector 2:" << endl;
    cargarVector(vector2, tamano);
    sumarVectores(vector1, vector2, vector3);
    cout << "\nResultados:" << endl;
    imprimirVector(vector1, "Vector 1");
    imprimirVector(vector2, "Vector 2");
    imprimirVector(vector3, "Vector 3 (Suma)");
}

