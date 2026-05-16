#pragma once
#include <iostream>
#include <vector>
#include <algorithm>
class Marcador
{
	int VidaPlayer;
	int AtaquePlayer;
	int DefensaPlayer;

public:
	Marcador();
	~Marcador();

		void render();

		void setVidaPlayer(int valor) { VidaPlayer = valor; };
		void setAtaquePlayer(int valor) { AtaquePlayer= valor; };
		void setDefensaPlayer(int valor) { DefensaPlayer = valor; };
};

