#pragma once

#include <iostream>

const int MAX_DIMENSION = 500;
using array2D = int[MAX_DIMENSION][MAX_DIMENSION];

struct Matriz {
	int filas;
	int columnas;
	array2D datos;
};

std::istream& operator>> (std::istream& in, Matriz& matriz);

int encontrarMaximoValor(Matriz& matriz, int& fila, int& columna);