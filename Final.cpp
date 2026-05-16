#include "Final.h"
#include <iostream>
#include <cstdlib>
#include "ConsoleControl.h"
Final::Final()
{
	 PosicionXFinal = 0;
	 PosicionYFinal = 0;
	 Nivel = 0;
}

Final::~Final()
{
}

void Final::init(int numMapa)
{
	if (numMapa == 19)
	{
		PosicionXFinal = rand() % 60;	//Random de 0-90
		PosicionYFinal = rand() % 30; //Random de 0-30
		//nivelActual = 0;

		while (mpLaberintoFinal->HayPared(PosicionXFinal, PosicionYFinal, numMapa) != 0)	//Preguntar a rafel porque este parametro no lo deja salir pese a que es una opcion valida de que me devuelve false y yo le pregunto que si es 1 vaya sumando hasta que me encuentre una posicion para los 0 que es donde me muevo
		{
			PosicionXFinal = rand() % 60;	//Random de 0-90 hasta que encuentre una posicion con 0
			PosicionYFinal = rand() % 30; //Random de 0-30 hasta que encuentre una posicion con 0

		}
	}
}

void Final::render(int numMapa)
{
	if (numMapa == 19)
	{
		ConsoleXY(PosicionXFinal, PosicionYFinal);
		ConsoleSetColor(GREEN, GREEN);

		std::cout << " ";

		ConsoleSetColor(WHITE, BLACK);
	}
}

void Final::update()
{
}
