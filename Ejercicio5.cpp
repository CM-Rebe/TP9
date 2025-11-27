//PREGUNTAR

#include <iostream>
using namespace std;

int main() {
	
	int vector[10];

	for (int i = 0; i < 10; i++) {
		cout << "Ingresa un numero entero: " << endl;
		cin >> vector[i];
	}
	
	cout << "La frecuencia de cada numero:" << endl;
	
	for (int i = 0; i < 10; i++) {
		int frecuencia = 0;
		
		for (int j = 0; j < 10; j++) {
			if (vector[i] == vector[j]) {
				frecuencia++;
			}
		}
		
		cout << "El numero " << vector[i] << " aparece " << frecuencia << " veces" << endl;
	}
	
	return 0;
}
