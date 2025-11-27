#include <iostream>
using namespace std;

int main() {
	int npos = 0, nneg = 0, ncero = 0;
	
	float vector [10] = {-6, -4, -2, 0, 2, 4, 6, 0, -10, 7} ;
	
	
	for (int i = 0; i < 10 ; i++) {
		if (vector [i] < 0) {
			nneg = nneg + 1;	
		} else {
			if (vector [i] > 0) {
			npos = npos + 1;	
			} else {
				ncero = ncero + 1;
			}
		}
	}
	
	cout << "En el vector hay..." << endl;
	cout << npos << " numeros positivos," << endl;
	cout << nneg << " numeros negativos," << endl;
	cout << "Y " << ncero << " ceros" << endl;
	
	return 0;
}
