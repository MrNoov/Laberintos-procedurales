#include "Jugador.h"
#include"ConsoleControl.h"
#include <iostream>
#include <cstdlib> 
extern int tecla;

Jugador::Jugador()
{
	posX = 0;
	posY = 0;
	nivelActual = 0;
	Vida = 10;
	Ataque = 5;
	Defensa = 5;
	
}

Jugador::~Jugador()
{
}



void Jugador::init(int mapaNivel)
{
	
	posX = rand() %60;	
	posY = rand() %30;
	

	while (mPLaberintos->HayPared(posX, posY, mapaNivel) != 0)
	{
		posX = rand() % 60;
		posY = rand() % 30;
	}
	PosXViejaPlayer = posX;
	PosYViejaPlayer = posY;
}

void Jugador::update(int mapaNivel)
{
	switch (tecla)
	{
	case KB_DOWN:
		if (mPLaberintos->HayPared(posX, posY + 1, mapaNivel) == 0) {
			PosXViejaPlayer = posX;
			PosYViejaPlayer = posY;
			posY++;
		}

		else if (mPLaberintos->HayPared(posX, posY, mapaNivel) == 1)
		{
			PosXViejaPlayer = posX;
			PosYViejaPlayer = posY;
			posY = posY - 1;
		}

		if (posY == 30)
		{
			posY = (TamañoY * 3);
		}
		
		break;
	case KB_UP:
		if (mPLaberintos->HayPared(posX, posY - 1, mapaNivel) == 0) {
			PosXViejaPlayer = posX;
			PosYViejaPlayer = posY;
			posY--;
		}
		
		else if (mPLaberintos->HayPared(posX, posY, mapaNivel) == 1)
		{
			PosXViejaPlayer = posX;
			PosYViejaPlayer = posY;
			posY = posY + 1;
		}
		
		if (posY == 0)
		{
			PosXViejaPlayer = posX;
			PosYViejaPlayer = posY;
			posY = 0;
		}
		
		break;
	case KB_LEFT:
		if (mPLaberintos->HayPared(posX -1, posY, mapaNivel) == 0) {
			PosXViejaPlayer = posX;
			PosYViejaPlayer = posY;
			posX--;
		}

		else if (mPLaberintos->HayPared(posX, posY, mapaNivel) == 1)
		{
			PosXViejaPlayer = posX;
			PosYViejaPlayer = posY;
			posX = posX + 1;

		}

		if (posX == 0)
		{
			PosXViejaPlayer = posX;
			PosYViejaPlayer = posY;
			posX = 0;
		}
		
		
		break;
	case KB_RIGHT:
		if (mPLaberintos->HayPared(posX + 1, posY, mapaNivel) == 0) {
			PosXViejaPlayer = posX;
			PosYViejaPlayer = posY;
			posX++;
			
		}

		else if (mPLaberintos->HayPared(posX, posY, mapaNivel) == 1)
		{
			PosXViejaPlayer = posX;
			PosYViejaPlayer = posY;
			posX = posX - 1;


		}

		if (posY == 60)
		{
			posX = (TamañoX * 3);
		}
		break;
	default:
		break;
	}

}

void Jugador::render(int mapaNivel)
{
	ConsoleXY(PosXViejaPlayer, PosYViejaPlayer);
	ConsoleSetColor(WHITE, WHITE);
	std::cout << " ";

	ConsoleXY(posX, posY);
	ConsoleSetColor(RED, BLACK);
	std::cout << "@";

	
}
