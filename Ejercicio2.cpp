#include <iostream>
using namespace std;

int main() {
	
	float vectorA [5] = {1, 2, 3, 4, 5};
	float vectorB [5] = {6, 7, 8, 9, 10};
	float vectorC [10] = {0};
	bool A = true, vuelta = false;
	int espacio = 0;
	
	
	for (int i = 0; i < 10 ; i++) {
		if (A == true) {
			vectorC [i] = vectorA [espacio];
			A = false;
		} else {
			vectorC [i] = vectorB [espacio];
			A = true;	
			espacio++;
		} 
	}
	
	cout << "El vector es: ";
	for (int i = 0; i < 10; i++) {
		cout << vectorC[i] << " ";
	}
	
	return 0;
}
