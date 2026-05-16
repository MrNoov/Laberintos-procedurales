#pragma once
#include<vector>
#include"CreadorLab.h"
class Defensa
{
	int PosicionDefensaX;
	int PosicionDefensaY;
	int Nivel;
	CreadorLab* mpLaberintoDefensa;

public:
	Defensa();
	~Defensa();

	void init(int mapaNivel);
	void render(int mapaNivel);
	void update(int mapaNivel);

	int getX() { return PosicionDefensaX; };
	int getY() { return PosicionDefensaY; };
	void setX(int valor) { PosicionDefensaX = valor; };
	void setY(int valor) { PosicionDefensaY = valor; };
	void setNivel(int valor) { Nivel = valor; };
	void setLaberintos(CreadorLab* punteroLaberintos) { mpLaberintoDefensa = punteroLaberintos; };


};

