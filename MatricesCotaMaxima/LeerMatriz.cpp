#include <iostream>

#include "LeerMatriz.h"

using namespace std;

std::istream& operator>> (std::istream& in, Matriz& matriz) {
	in >> matriz.filas;
	in >> matriz.columnas;
	for (int i = 0; i < matriz.filas; i++) {
		for (int j = 0; j < matriz.columnas; j++) {
			in >> matriz.datos[i][j];
		}
	}
	return in;
}

int encontrarMaximoValor(Matriz& matriz, int& fila, int& columna) {
	int valorMaximo = matriz.datos[0][0];
	for (int i = 0; i < matriz.filas; i++) {
		for (int j = 0; j < matriz.columnas; j++) {
			if (matriz.datos[i][j] > valorMaximo) {
				valorMaximo = matriz.datos[i][j];
				fila = i;
				columna = j;
			}
		}
	}
	return valorMaximo;
}