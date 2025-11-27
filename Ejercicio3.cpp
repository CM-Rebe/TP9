#include <iostream>
using namespace std;

int main() {
    int cantidad;
    cout << "Cuantos numeros quiere almacenar?" << endl;
    cin >> cantidad;

    float vector[cantidad];

    for (int i = 0; i < cantidad; i++) {
        cout << "Ingrese el valor: " << endl;
        cin >> vector[i];
    }

    for (int i = 0; i < cantidad - 1; i++) {
        for (int j = 0; j < cantidad - i - 1; j++) {
            if (vector[j] > vector[j + 1]) {
                float aux = vector[j];
                vector[j] = vector[j + 1];
                vector[j + 1] = aux;
            }
        }
    }

    cout << "Numeros ordenados: " << endl;
    for (int i = 0; i < cantidad; i++) {
        cout << vector[i] << endl;
    }
    cout << endl;

    return 0;
}
