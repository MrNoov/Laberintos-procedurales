#pragma once
#include <vector>
#include "CreadorLab.h"
class Entrada_Salida
{
	int PosXEntrada_Salida;
	int PosYEntrada_Salida;
	int Nivel;
	CreadorLab* mpLabEscaleras;

public:
	Entrada_Salida();
	~Entrada_Salida();

	void init(int mapaNivel);
	void render(int mapaNivel);
	void update(int mapaNivel);

	int getX() { return PosXEntrada_Salida; };
	int getY() { return PosYEntrada_Salida; };
	int getNivel() { return Nivel; };
	void setX(int valor) { PosXEntrada_Salida = valor; };
	void setY(int valor) { PosYEntrada_Salida = valor; };
	void setNivel(int valor) { Nivel = valor; };

	void setLaberintos(CreadorLab* punteroLaberintos) { mpLabEscaleras = punteroLaberintos; };

};

