#include "Espada.h"
#include<iostream>
#include"ConsoleControl.h"

Espada::Espada()
{
	PosicionEspadaX = 0;
	PosicionEspadaY = 0;
}

Espada::~Espada()
{
}

void Espada::init(int mapaNivel)
{
	PosicionEspadaX = rand() % 60;
	PosicionEspadaY = rand() % 30;

	while (mpLaberintoArmas->HayPared(PosicionEspadaX, PosicionEspadaY, mapaNivel) != 0)
	{
		PosicionEspadaX = rand() % 60;
		PosicionEspadaY = rand() % 30;
	}
}
void Espada::update(int mapaNivel)
{
}
void Espada::render(int mapaNivel)
{
	ConsoleXY(PosicionEspadaX, PosicionEspadaY);
	ConsoleSetColor(YELLOW, DARKBLUE);

	ConsoleSetColor(WHITE, BLACK);

	std::cout << "I";
}


