#pragma once
#include <vector>
#include "CreadorLab.h"
class Jugador 
{
	int posX;
	int posY;
	int PosXViejaPlayer;
	int PosYViejaPlayer;
	int nivelActual;
	int Vida;
	int Ataque;
	int Defensa;
	CreadorLab *mPLaberintos;

public:
	Jugador();
	~Jugador();

	void init(int mapaNivel);
	void update(int mapaNivel);
	void render(int mapaNivel);

	int getX() { return posX; };
	int getY() { return posY; };
	int getVida() { return Vida; };
	int getAtaque() { return Ataque; };
	int getDefensa(){ return Defensa; };
	void setX(int valor) { posX = valor; };
	void setY(int valor) { posY = valor; };
	void setVida(int valor) { Vida = valor; };
	void setAtaque(int valor) { Ataque = valor; };
	void setDefensa(int valor) { Defensa = valor; };
	void setLaberintos(CreadorLab* punteroLaberintos) { mPLaberintos = punteroLaberintos; };

};

