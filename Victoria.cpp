#include "Victoria.h"
#include<iostream>
#include"ConsoleControl.h"

Victoria::Victoria()
{
	PosicionVictoriaX = 0;
	PosicionVictoriaY = 0;
}

Victoria::~Victoria()
{
}

void Victoria::init(int numMapa)
{
	if (numMapa == 19)
	{


		PosicionVictoriaX = rand() % 60;
		PosicionVictoriaY = rand() % 30;
		;
		while (mpLaberintoVictoria->HayPared(PosicionVictoriaX, PosicionVictoriaY, numMapa) != 0)
		{
			PosicionVictoriaX = rand() % 60;
			PosicionVictoriaY = rand() % 30;
		}
	}
}

void Victoria::render(int numMapa)
{
	if (numMapa == 19)
	{


		ConsoleXY(PosicionVictoriaX, PosicionVictoriaY);
		ConsoleSetColor(YELLOW, YELLOW);

		std::cout << " ";

		ConsoleSetColor(WHITE, BLACK);
	}
}

void Victoria::update()
{
}
