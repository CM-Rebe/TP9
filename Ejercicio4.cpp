#include <iostream>
using namespace std;

int main() {
	
	int vector [6] = {1, 2, 3, 4, 5, 6};
	int suma = 0;
	
	for (int i = 0; i < 6; i = i + 2) {
		suma = suma + vector [i];
	}
	
	cout << "La suma de los elementos en posiciones pare y cero, es: " << suma << endl;
	
	return 0;
}
