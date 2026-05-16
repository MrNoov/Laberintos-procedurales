#include "Marcador.h"
#include"ConsoleControl.h"
#include <iostream>

Marcador::Marcador()
{
	AtaquePlayer = 00;
	DefensaPlayer = 00;
	VidaPlayer = 00;
}

Marcador::~Marcador()
{
}

void Marcador::render()
{
	if (VidaPlayer )
	{


		ConsoleXY(70, 10);
		std::cout << "Vida: ";
		//Para que el marcador no se buge lo que hace es replacer el 0 de atras para pintar el numero correcto
		if (VidaPlayer < 10) {
			std::cout << " ";
		}
		std::cout << VidaPlayer;

		ConsoleXY(70, 12);
		std::cout << "Ataque : ";
		//Para que el marcador no se buge lo que hace es replacer el 0 de atras para pintar el numero correcto
		if (AtaquePlayer > 100) {
			std::cout << " ";
		}
		std::cout << AtaquePlayer;

		ConsoleXY(70, 14);
		std::cout << "Defensa : ";
		//Para que el marcador no se buge lo que hace es replacer el 0 de atras para pintar el numero correcto
		if (DefensaPlayer > 100) {
			std::cout << " ";
		}
		std::cout << DefensaPlayer;
	}
}
