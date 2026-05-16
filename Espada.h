#pragma once
#include"CreadorLab.h"
class Espada
{
	int PosicionEspadaX;
	int PosicionEspadaY;
	int Nivel;
	CreadorLab* mpLaberintoArmas;

public:
	Espada();
	~Espada();

	void init(int mapaNivel);
	void render(int mapaNivel);
	void update(int mapaNivel);

	int getX() { return PosicionEspadaX; };
	int getY() { return PosicionEspadaY; };
	void setX(int valor) { PosicionEspadaX = valor; };
	void setY(int valor) { PosicionEspadaY = valor; };
	void setNivel(int valor) { Nivel = valor; };
	void setLaberintos(CreadorLab* punteroLaberintos) { mpLaberintoArmas = punteroLaberintos; };



};
