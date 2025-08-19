#include <iostream>
#include <vector>
using namespace std;

void ingresarElementos(vector<float>& elementos) {
    cout << "Ingrese 8 elementos numericos:" << endl;
    for (int i = 0; i < 8; i++) {
        cout << "Elemento " << (i + 1) << ": ";
        while (!(cin >> elementos[i])) {
            cout << "Error: Ingrese un numero valido." << endl;
            cin.clear();
            cin.ignore(10000, '\n');
            cout << "Elemento " << (i + 1) << ": ";
        }
    }
}

void calcularAcumulados(vector<float>& elementos, float& acumulado_total, float& acumulado_mayores_36, int& mayores_50) {
    for (int i = 0; i < elementos.size(); i++) {
        float num = elementos[i];
        acumulado_total += num;
        if (num > 36) {
            acumulado_mayores_36 += num;
        }
        if (num > 50) {
            mayores_50++;
        }
    }
}

void imprimirResultados(float acumulado_total, float acumulado_mayores_36, int mayores_50) {
    cout << "\nResultados:" << endl;
    cout << "Valor acumulado de todos los elementos: " << acumulado_total << endl;
    cout << "Valor acumulado de los elementos mayores a 36: " << acumulado_mayores_36 << endl;
    cout << "Cantidad de valores mayores a 50: " << mayores_50 << endl;
}

int main() {
    vector<float> elementos(8);
    float acumulado_total = 0;
    float acumulado_mayores_36 = 0;
    int mayores_50 = 0;

    ingresarElementos(elementos);
    calcularAcumulados(elementos, acumulado_total, acumulado_mayores_36, mayores_50);
    imprimirResultados(acumulado_total, acumulado_mayores_36, mayores_50);

    return 0;
}
