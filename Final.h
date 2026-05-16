#pragma once
#include"CreadorLab.h"
class Final
{
	int PosicionXFinal;
	int PosicionYFinal;
	int Nivel;
	CreadorLab* mpLaberintoFinal;

public:
	Final();
	~Final();

	void init(int numMapa);
	void render(int numMapa);
	void update();

	int getX() { return PosicionXFinal; };
	int getY() { return PosicionYFinal; };
	int getNivelActual() { return Nivel; };
	void setX(int valor) { PosicionXFinal = valor; };
	void setY(int valor) { PosicionYFinal = valor; };
	void setNivelActual(int valor) { Nivel = valor; };

	void setVerLaberintos(CreadorLab* punteroLaberintos) { mpLaberintoFinal = punteroLaberintos; };
};

