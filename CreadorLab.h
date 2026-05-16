
#pragma once
#include <vector>

#define TamañoX 20
#define TamañoY 10

class CreadorLab
{
	int laberinto[TamañoX][TamañoY][20];
	int mapaR[TamañoX * 3][TamañoY * 3][20];
	int comptadorCaselles;

	struct pos {
		int Y;
		int	X;
	};
	pos perOnAnem;
	pos entrada_Lab;
	pos salida_Lab;
	std::vector <pos> casellesRecorregudes;
	int avancem_Atzar;
	int yaProvada;

	int direccioRandom;
	int idDireccio;
	void todoProvado();

public:
	CreadorLab();
	~CreadorLab();

	void Init();
	void Update();
	void Render(int numMapa);

	bool HayPared(int posX, int posY, int numLab); 

};

