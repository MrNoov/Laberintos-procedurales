#include "Defensa.h"
#include<iostream>
#include"ConsoleControl.h"
Defensa::Defensa()
{
	PosicionDefensaX = 0;
	PosicionDefensaY = 0;
}

Defensa::~Defensa()
{
}

void Defensa::init(int mapaNivel)
{
	PosicionDefensaX = rand() % 60;
	PosicionDefensaY = rand() % 30;
	while (mpLaberintoDefensa->HayPared(PosicionDefensaX, PosicionDefensaY, mapaNivel) != 0)
	{
		PosicionDefensaX = rand() % 60;
		PosicionDefensaY = rand() % 30;
	}
}

void Defensa::render(int mapaNivel)
{
	ConsoleXY(PosicionDefensaX, PosicionDefensaY);
	ConsoleSetColor(YELLOW, DARKBLUE);

	std::cout << "O";

	ConsoleSetColor(WHITE, BLACK);
}

void Defensa::update(int mapaNivel)
{
}
