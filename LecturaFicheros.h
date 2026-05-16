#pragma once
#include <iostream>
#include <fstream>
#include <vector>

struct Puntuaje {
	std::string nombres;
	int puntos;


};

class LecturaFicheros
{
public:
	LecturaFicheros();
	~LecturaFicheros();

	void guardarPuntos(const Puntuaje& score);
	void mostrarScores();
	void ordenarPuntos();
};

