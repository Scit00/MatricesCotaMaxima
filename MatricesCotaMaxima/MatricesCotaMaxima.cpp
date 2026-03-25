#include <iostream>

#include "LeerMatriz.h"

using namespace std;

int main() {
	Matriz matriz;
	cin >> matriz;
	while (!cin.fail()) {
		int fila = 0;
		int columna = 0;
		int valorMaximo = encontrarMaximoValor(matriz, fila, columna);
		cout << valorMaximo << " " << fila << " " << columna << endl;
		cin >> matriz;
	}
	return 0;
}