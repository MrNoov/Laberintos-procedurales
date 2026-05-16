#pragma once
#include <vector>
#include "CreadorLab.h"

class Enemigo
{
protected:
	int EnemigoPosX;
	int EnemigoPosY;
	int PosXVieja;
	int PosYVieja;
	int nivelActual;
	CreadorLab* mPLaberintosmalos;

public:
	Enemigo();
	~Enemigo();

	void init(int mapaNivel);
	void render(int mapaNivel);
	void update(int mapaNivel);

	int getX() { return EnemigoPosX; };
	int getY() { return EnemigoPosY; };
	void setX(int valor) { EnemigoPosX = valor; };
	void setY(int valor) { EnemigoPosY = valor; };
	void setNivel(int valor) { nivelActual = valor; };
	void setLaberintos(CreadorLab* punteroLaberintos) { mPLaberintosmalos = punteroLaberintos; };
};



