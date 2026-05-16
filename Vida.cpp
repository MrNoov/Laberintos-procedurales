#include "Vida.h"
#include<iostream>
#include"ConsoleControl.h"
Vida::Vida()
{
	PosicionVidaX = 0;
	PosicionVidaY = 0;
}

Vida::~Vida()
{
}

void Vida::init(int mapaNivel)
{
	PosicionVidaX = rand() % 60;
	PosicionVidaY = rand() % 30;

	while (mpLaberintoVida->HayPared(PosicionVidaX, PosicionVidaY, mapaNivel) != 0)
	{
		PosicionVidaX = rand() % 60;
		PosicionVidaY = rand() % 30;
	}
}

void Vida::render(int mapaNivel)
{
	ConsoleXY(PosicionVidaX, PosicionVidaY);
	ConsoleSetColor(RED, WHITE);

	std::cout << "+";

	ConsoleSetColor(WHITE, BLACK);
}

void Vida::update(int mapaNivel)
{
	
}
