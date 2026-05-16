#pragma once
#include"CreadorLab.h"
class Vida
{
	int PosicionVidaX;
	int PosicionVidaY;
	int Nivel;
	CreadorLab* mpLaberintoVida;

public:
	Vida();
	~Vida();

	void init(int mapaNivel);
	void render(int mapaNivel);
	void update(int mapaNivel);

	int getX() { return PosicionVidaX; };
	int getY() { return PosicionVidaY; };
	void setX(int valor) { PosicionVidaX = valor; };
	void setY(int valor) { PosicionVidaY = valor; };
	void setNivel(int valor) { Nivel = valor; };
	void setLaberintos(CreadorLab* punteroLaberintos) { mpLaberintoVida = punteroLaberintos; };



};

