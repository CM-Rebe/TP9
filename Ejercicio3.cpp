//PREGUNTAR

#include <iostream>
using namespace std;

int main() {
	
	int cantidad = 0;
	float num = 0;
	
	cout << "Cuantos numeros quiere almacenar?" << endl;
	cin >> cantidad;
	
	float vector [cantidad];
	for (int i = 0; i < cantidad; i++) {
		cout << "Ingrese el valor" << endl;
		cin >> num;
		vector[i] = num;
	}
	
	return 0;
}
