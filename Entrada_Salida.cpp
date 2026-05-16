#include "Entrada_Salida.h"
#include <iostream>
#include <cstdlib>
#include <ctime>
#include "ConsoleControl.h"

Entrada_Salida::Entrada_Salida()
{
	PosXEntrada_Salida = 0;
	PosYEntrada_Salida = 0;
	Nivel = 0;
}

Entrada_Salida::~Entrada_Salida()
{
}

void Entrada_Salida::init(int mapaNivel)
{
	if (mapaNivel < 19)
	{
		PosXEntrada_Salida = rand() % 60;
		PosYEntrada_Salida = rand() % 30;


		while (mpLabEscaleras->HayPared(PosXEntrada_Salida, PosYEntrada_Salida, mapaNivel) != 0)
		{
			PosXEntrada_Salida = rand() % 60;
			PosYEntrada_Salida = rand() % 30;
		}
	}
}

void Entrada_Salida::render(int mapaNivel)
{
	if (mapaNivel < 19)
	{
		ConsoleXY(PosXEntrada_Salida, PosYEntrada_Salida);
		ConsoleSetColor(RED, RED);

		std::cout << " ";

		ConsoleSetColor(WHITE, BLACK);
	}
}

void Entrada_Salida::update(int mapaNivel)
{
}