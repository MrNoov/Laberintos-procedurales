#pragma once
#include<vector>
#include"CreadorLab.h"
class Victoria
{
	int PosicionVictoriaX;
	int PosicionVictoriaY;
	int Nivel;
	CreadorLab* mpLaberintoVictoria;

public:
	Victoria();
	~Victoria();

	void init(int numMapa);
	void render(int numMapa);
	void update();

	int getX() { return PosicionVictoriaX; };
	int getY() { return PosicionVictoriaY; };
	void setX(int valor) { PosicionVictoriaX = valor; };
	void setY(int valor) { PosicionVictoriaY = valor; };
	void setNivel(int valor) { Nivel = valor; };
	void setLaberintos(CreadorLab* punteroLaberintos) { mpLaberintoVictoria = punteroLaberintos; };


};

