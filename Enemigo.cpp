#include <iostream>
#include <cstdlib>
#include <ctime>
#include "ConsoleControl.h"
#include "Enemigo.h"
#include"Jugador.h"
#include"CreadorLab.h"

Enemigo::Enemigo()
{
	
	EnemigoPosX = 0;
	EnemigoPosY = 0;
	nivelActual = 0;
}

Enemigo::~Enemigo()
{
}

void Enemigo::init(int mapaNivel)
{
	
	EnemigoPosX = rand() % 60;
	EnemigoPosY = rand() % 30;
	

	while (mPLaberintosmalos->HayPared(EnemigoPosX, EnemigoPosY, mapaNivel) != 0)
	{
		EnemigoPosX = rand() % 60;
		EnemigoPosY = rand() % 30;
	}
	//Se pone la direccion actual del enemigo en una variable "temporal" para que luego se vaya limpiando
	PosYVieja = EnemigoPosY;
	PosXVieja = EnemigoPosX;

}
void Enemigo::update(int mapaNivel)
{
	//Se escoge la direccion aleatoria en la que se movera el usuario
	int movimiento = rand() % 4 + 1;
	switch (movimiento)
	{
	case 1:
		if (mPLaberintosmalos->HayPared(EnemigoPosX, EnemigoPosY + 1, mapaNivel) == 0) {
			PosYVieja = EnemigoPosY;
			PosXVieja = EnemigoPosX;
			EnemigoPosY++;
		}

		else if (mPLaberintosmalos->HayPared(EnemigoPosX, EnemigoPosY, mapaNivel) == 1)
		{
			PosYVieja = EnemigoPosY;
			PosXVieja = EnemigoPosX;
			EnemigoPosY = (TamañoY * 3);
		}

		break;
	case 2:
		if (mPLaberintosmalos->HayPared(EnemigoPosX, EnemigoPosY - 1, mapaNivel) == 0) {
			PosYVieja = EnemigoPosY;
			PosXVieja = EnemigoPosX;
			EnemigoPosY--;
		}

		else if (mPLaberintosmalos->HayPared(EnemigoPosX, EnemigoPosY, mapaNivel) == 1)
		{
			PosYVieja = EnemigoPosY;
			PosXVieja = EnemigoPosX;
			EnemigoPosY = EnemigoPosY + 1;

		}

		if (EnemigoPosY == 0)
		{
			PosYVieja = EnemigoPosY;
			PosXVieja = EnemigoPosX;
			EnemigoPosY = 0;
		}

		break;
	case 3:
		if (mPLaberintosmalos->HayPared(EnemigoPosX - 1, EnemigoPosY, mapaNivel) == 0) {
			PosYVieja = EnemigoPosY;
			PosXVieja = EnemigoPosX;
			EnemigoPosX--;
		}

		else if (mPLaberintosmalos->HayPared(EnemigoPosX, EnemigoPosY, mapaNivel) == 1)
		{
			PosYVieja = EnemigoPosY;
			PosXVieja = EnemigoPosX;
			EnemigoPosX = EnemigoPosX + 1;

		}

		if (EnemigoPosX == 0)
		{
			PosYVieja = EnemigoPosY;
			PosXVieja = EnemigoPosX;
			EnemigoPosX = 0;
		}


		break;
	case 4:
		if (mPLaberintosmalos->HayPared(EnemigoPosX + 1, EnemigoPosY, mapaNivel) == 0) {
			PosYVieja = EnemigoPosY;
			PosXVieja = EnemigoPosX;
			EnemigoPosX++;
		}

		else if (mPLaberintosmalos->HayPared(EnemigoPosX, EnemigoPosY, mapaNivel) == 1)
		{
			PosYVieja = EnemigoPosY;
			PosXVieja = EnemigoPosX;
			EnemigoPosX = EnemigoPosX - 1;

		}

		if (EnemigoPosX == 60)
		{
			PosYVieja = EnemigoPosY;
			PosXVieja = EnemigoPosX;
			EnemigoPosX = (TamañoX * 3);
		}
		break;
	default:
		break;
	}

}
void Enemigo::render(int mapaNivel)
{
	ConsoleXY(PosXVieja, PosYVieja);
	ConsoleSetColor(WHITE, WHITE);
	std::cout << " ";

	ConsoleXY(EnemigoPosX, EnemigoPosY);
	ConsoleSetColor(BLACK, DARKRED);

	std::cout << "E";
	ConsoleClear;
}