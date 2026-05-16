
#include "CreadorLab.h"
#include <iostream>
#include <vector>
#include "ConsoleControl.h"
#include "Jugador.h"

CreadorLab::CreadorLab()
{
	//Pas1
	comptadorCaselles = 0;
	perOnAnem.X = rand() % (TamañoX - 1) + 1;
	perOnAnem.Y = rand() % (TamañoY - 1) + 1;
	yaProvada = 0;


	direccioRandom = 0;
	idDireccio = 0;
	avancem_Atzar = 0;

}

CreadorLab::~CreadorLab()
{
}

void CreadorLab::todoProvado()
{
	// Pas 7
	perOnAnem = casellesRecorregudes[casellesRecorregudes.size() - 1];
	// Pas 8
	casellesRecorregudes.pop_back();
	yaProvada = 0;
}

void CreadorLab::Init()
{
	srand(time(NULL));
	for (int numLab = 0; numLab < 20; numLab++)
	{

		while (comptadorCaselles != TamañoX * TamañoY - 1)
		{

			//Pas2
			direccioRandom = rand() % 4 + 1;
			idDireccio = rand() % 4 + 1;

			switch (direccioRandom)
			{
			case 1: // Nord
				idDireccio = 1;
				//Pas 2.2
				if (perOnAnem.Y == 0) //Limite 0-7
				{
					yaProvada = yaProvada | 1;
					// Pas 2.4
					if (yaProvada == 15)
					{
						todoProvado();
					}
					break;
				}
				else
				{
					// Pas 2.1
					if (laberinto[perOnAnem.X][perOnAnem.Y - 1][numLab] != 0)
					{
						yaProvada = yaProvada | 1;
						// Pas 2.4
						if (yaProvada == 15)
						{
							todoProvado();
						}
						break;
					}
					// Pas 2.3
					laberinto[perOnAnem.X][perOnAnem.Y][numLab] += 1;
					laberinto[perOnAnem.X][perOnAnem.Y - 1][numLab] += 2;
					// Pas 4
					casellesRecorregudes.push_back(perOnAnem);
					// Pas 3
					perOnAnem.Y--;
					yaProvada = 0;
					// Pas 5
					comptadorCaselles++;
				}
				break;
			case 2: // sud
				idDireccio = 2;
				if (perOnAnem.Y == (TamañoY - 1)) //Limite 0-7
				{
					yaProvada = yaProvada | 2;
					// Pas 2.4
					if (yaProvada == 15)
					{
						todoProvado();
					}
					break;
				}
				else
				{
					// Pas 2.1
					if (laberinto[perOnAnem.X][perOnAnem.Y + 1][numLab] != 0)
					{
						yaProvada = yaProvada | 2;
						// Pas 2.4
						if (yaProvada == 15)
						{
							todoProvado();
						}
						break;
					}
					// Pas 2.3
					laberinto[perOnAnem.X][perOnAnem.Y][numLab] += 2;
					laberinto[perOnAnem.X][perOnAnem.Y + 1][numLab] += 1;
					// Pas 4
					casellesRecorregudes.push_back(perOnAnem);
					// Pas 3
					perOnAnem.Y++;
					yaProvada = 0;
					// Pas 5
					comptadorCaselles++;

				}
				break;
			case 3: // est
				idDireccio = 4;
				if (perOnAnem.X == (TamañoX - 1)) //Limite 0-7
				{
					yaProvada = yaProvada | 4;
					// Pas 2.4
					if (yaProvada == 15)
					{
						todoProvado();
					}
					break;
				}
				else
				{
					// Pas 2.1
					if (laberinto[perOnAnem.X + 1][perOnAnem.Y][numLab] != 0)
					{
						yaProvada = yaProvada | 4;
						// Pas 2.4
						if (yaProvada == 15)
						{
							todoProvado();
						}
						break;
					}
					// Pas 2.3
					laberinto[perOnAnem.X][perOnAnem.Y][numLab] += 4;
					laberinto[perOnAnem.X + 1][perOnAnem.Y][numLab] += 8;
					// Pas 4
					casellesRecorregudes.push_back(perOnAnem);
					// Pas 3
					perOnAnem.X++;
					yaProvada = 0;
					// Pas 5
					comptadorCaselles++;
				}
				break;
			case 4: // oest
				idDireccio = 8;
				if (perOnAnem.X == 0) //Limite 0-7
				{
					yaProvada = yaProvada | 8;
					// Pas 2.4
					if (yaProvada == 15)
					{
						todoProvado();
					}
					break;
				}
				else
				{
					// Pas 2.1
					if (laberinto[perOnAnem.X - 1][perOnAnem.Y][numLab] != 0)
					{
						yaProvada = yaProvada | 8;
						// Pas 2.4
						if (yaProvada == 15)
						{
							todoProvado();
						}
						break;
					}
					// Pas 2.3
					laberinto[perOnAnem.X][perOnAnem.Y][numLab] += 8;
					laberinto[perOnAnem.X - 1][perOnAnem.Y][numLab] += 4;
					// Pas 4
					casellesRecorregudes.push_back(perOnAnem);
					// Pas 3
					perOnAnem.X--;
					yaProvada = 0;
					// Pas 5
					comptadorCaselles++;
				}
				break;
			}
		}
		comptadorCaselles = 0;
		yaProvada = 0;
		direccioRandom = 0;
		idDireccio = 0;
		avancem_Atzar = 0;
	}

	std::cout << "\n";
	for (int numLab = 0; numLab < 20; numLab++){
		for (int x = 0; x < TamañoX; x++) {
			for (int y = 0; y < TamañoY; y++) {
				
				switch (laberinto[x][y][numLab])
				{
				case 0:
					mapaR[x * 3][y * 3][numLab] = 1; mapaR[x * 3 + 1][y * 3][numLab] = 1; mapaR[x * 3 + 2][y * 3][numLab] = 1;
					mapaR[x * 3][y * 3 + 1][numLab] = 1; mapaR[x * 3 + 1][y * 3 + 1][numLab] = 1; mapaR[x * 3 + 2][y * 3 + 1][numLab] = 1;
					mapaR[x * 3][y * 3 + 2][numLab] = 1; mapaR[x * 3 + 1][y * 3 + 2][numLab] = 1; mapaR[x * 3 + 2][y * 3 + 2][numLab] = 1;
					break;

				case 1:
					mapaR[x * 3][y * 3][numLab] = 1; mapaR[x * 3 + 1][y * 3][numLab] = 0; mapaR[x * 3 + 2][y * 3][numLab] = 1;
					mapaR[x * 3][y * 3 + 1][numLab] = 1; mapaR[x * 3 + 1][y * 3 + 1][numLab] = 0; mapaR[x * 3 + 2][y * 3 + 1][numLab] = 1;
					mapaR[x * 3][y * 3 + 2][numLab] = 1; mapaR[x * 3 + 1][y * 3 + 2][numLab] = 1; mapaR[x * 3 + 2][y * 3 + 2][numLab] = 1;
					break;

				case 2:
					mapaR[x * 3][y * 3][numLab] = 1; mapaR[x * 3 + 1][y * 3][numLab] = 1; mapaR[x * 3 + 2][y * 3][numLab] = 1;
					mapaR[x * 3][y * 3 + 1][numLab] = 1; mapaR[x * 3 + 1][y * 3 + 1][numLab] = 0; mapaR[x * 3 + 2][y * 3 + 1][numLab] = 1;
					mapaR[x * 3][y * 3 + 2][numLab] = 1; mapaR[x * 3 + 1][y * 3 + 2][numLab] = 0; mapaR[x * 3 + 2][y * 3 + 2][numLab] = 1;
					break;

				case 3:
					mapaR[x * 3][y * 3][numLab] = 1; mapaR[x * 3 + 1][y * 3][numLab] = 0; mapaR[x * 3 + 2][y * 3][numLab] = 1;
					mapaR[x * 3][y * 3 + 1][numLab] = 1; mapaR[x * 3 + 1][y * 3 + 1][numLab] = 0; mapaR[x * 3 + 2][y * 3 + 1][numLab] = 1;
					mapaR[x * 3][y * 3 + 2][numLab] = 1; mapaR[x * 3 + 1][y * 3 + 2][numLab] = 0; mapaR[x * 3 + 2][y * 3 + 2][numLab] = 1;
					break;

				case 4:
					mapaR[x * 3][y * 3][numLab] = 1; mapaR[x * 3 + 1][y * 3][numLab] = 1; mapaR[x * 3 + 2][y * 3][numLab] = 1;
					mapaR[x * 3][y * 3 + 1][numLab] = 1; mapaR[x * 3 + 1][y * 3 + 1][numLab] = 0; mapaR[x * 3 + 2][y * 3 + 1][numLab] = 0;
					mapaR[x * 3][y * 3 + 2][numLab] = 1; mapaR[x * 3 + 1][y * 3 + 2][numLab] = 1; mapaR[x * 3 + 2][y * 3 + 2][numLab] = 1;
					break;

				case 5:
					mapaR[x * 3][y * 3][numLab] = 1; mapaR[x * 3 + 1][y * 3][numLab] = 0; mapaR[x * 3 + 2][y * 3][numLab] = 1;
					mapaR[x * 3][y * 3 + 1][numLab] = 1; mapaR[x * 3 + 1][y * 3 + 1][numLab] = 0; mapaR[x * 3 + 2][y * 3 + 1][numLab] = 0;
					mapaR[x * 3][y * 3 + 2][numLab] = 1; mapaR[x * 3 + 1][y * 3 + 2][numLab] = 1; mapaR[x * 3 + 2][y * 3 + 2][numLab] = 1;
					break;

				case 6:
					mapaR[x * 3][y * 3][numLab] = 1; mapaR[x * 3 + 1][y * 3][numLab] = 1; mapaR[x * 3 + 2][y * 3][numLab] = 1;
					mapaR[x * 3][y * 3 + 1][numLab] = 1; mapaR[x * 3 + 1][y * 3 + 1][numLab] = 0; mapaR[x * 3 + 2][y * 3 + 1][numLab] = 0;
					mapaR[x * 3][y * 3 + 2][numLab] = 1; mapaR[x * 3 + 1][y * 3 + 2][numLab] = 0; mapaR[x * 3 + 2][y * 3 + 2][numLab] = 1;
					break;

				case 7:
					mapaR[x * 3][y * 3][numLab] = 1; mapaR[x * 3 + 1][y * 3][numLab] = 0; mapaR[x * 3 + 2][y * 3][numLab] = 1;
					mapaR[x * 3][y * 3 + 1][numLab] = 1; mapaR[x * 3 + 1][y * 3 + 1][numLab] = 0; mapaR[x * 3 + 2][y * 3 + 1][numLab] = 0;
					mapaR[x * 3][y * 3 + 2][numLab] = 1; mapaR[x * 3 + 1][y * 3 + 2][numLab] = 0; mapaR[x * 3 + 2][y * 3 + 2][numLab] = 1;
					break;

				case 8:
					mapaR[x * 3][y * 3][numLab] = 1; mapaR[x * 3 + 1][y * 3][numLab] = 1; mapaR[x * 3 + 2][y * 3][numLab] = 1;
					mapaR[x * 3][y * 3 + 1][numLab] = 0; mapaR[x * 3 + 1][y * 3 + 1][numLab] = 0; mapaR[x * 3 + 2][y * 3 + 1][numLab] = 1;
					mapaR[x * 3][y * 3 + 2][numLab] = 1; mapaR[x * 3 + 1][y * 3 + 2][numLab] = 1; mapaR[x * 3 + 2][y * 3 + 2][numLab] = 1;
					break;

				case 9:
					mapaR[x * 3][y * 3][numLab] = 1; mapaR[x * 3 + 1][y * 3][numLab] = 0; mapaR[x * 3 + 2][y * 3][numLab] = 1;
					mapaR[x * 3][y * 3 + 1][numLab] = 0; mapaR[x * 3 + 1][y * 3 + 1][numLab] = 0; mapaR[x * 3 + 2][y * 3 + 1][numLab] = 1;
					mapaR[x * 3][y * 3 + 2][numLab] = 1; mapaR[x * 3 + 1][y * 3 + 2][numLab] = 1; mapaR[x * 3 + 2][y * 3 + 2][numLab] = 1;
					break;

				case 10:
					mapaR[x * 3][y * 3][numLab] = 1; mapaR[x * 3 + 1][y * 3][numLab] = 1; mapaR[x * 3 + 2][y * 3][numLab] = 1;
					mapaR[x * 3][y * 3 + 1][numLab] = 0; mapaR[x * 3 + 1][y * 3 + 1][numLab] = 0; mapaR[x * 3 + 2][y * 3 + 1][numLab] = 1;
					mapaR[x * 3][y * 3 + 2][numLab] = 1; mapaR[x * 3 + 1][y * 3 + 2][numLab] = 0; mapaR[x * 3 + 2][y * 3 + 2][numLab] = 1;
					break;

				case 11:
					mapaR[x * 3][y * 3][numLab] = 1; mapaR[x * 3 + 1][y * 3][numLab] = 0; mapaR[x * 3 + 2][y * 3][numLab] = 1;
					mapaR[x * 3][y * 3 + 1][numLab] = 0; mapaR[x * 3 + 1][y * 3 + 1][numLab] = 0; mapaR[x * 3 + 2][y * 3 + 1][numLab] = 1;
					mapaR[x * 3][y * 3 + 2][numLab] = 1; mapaR[x * 3 + 1][y * 3 + 2][numLab] = 0; mapaR[x * 3 + 2][y * 3 + 2][numLab] = 1;
					break;

				case 12:
					mapaR[x * 3][y * 3][numLab] = 1; mapaR[x * 3 + 1][y * 3][numLab] = 1; mapaR[x * 3 + 2][y * 3][numLab] = 1;
					mapaR[x * 3][y * 3 + 1][numLab] = 0; mapaR[x * 3 + 1][y * 3 + 1][numLab] = 0; mapaR[x * 3 + 2][y * 3 + 1][numLab] = 0;
					mapaR[x * 3][y * 3 + 2][numLab] = 1; mapaR[x * 3 + 1][y * 3 + 2][numLab] = 1; mapaR[x * 3 + 2][y * 3 + 2][numLab] = 1;
					break;

				case 13:
					mapaR[x * 3][y * 3][numLab] = 1; mapaR[x * 3 + 1][y * 3][numLab] = 0; mapaR[x * 3 + 2][y * 3][numLab] = 1;
					mapaR[x * 3][y * 3 + 1][numLab] = 0; mapaR[x * 3 + 1][y * 3 + 1][numLab] = 0; mapaR[x * 3 + 2][y * 3 + 1][numLab] = 0;
					mapaR[x * 3][y * 3 + 2][numLab] = 1; mapaR[x * 3 + 1][y * 3 + 2][numLab] = 1; mapaR[x * 3 + 2][y * 3 + 2][numLab] = 1;
					break;

				case 14:
					mapaR[x * 3][y * 3][numLab] = 1; mapaR[x * 3 + 1][y * 3][numLab] = 1; mapaR[x * 3 + 2][y * 3][numLab] = 1;
					mapaR[x * 3][y * 3 + 1][numLab] = 0; mapaR[x * 3 + 1][y * 3 + 1][numLab] = 0; mapaR[x * 3 + 2][y * 3 + 1][numLab] = 0;
					mapaR[x * 3][y * 3 + 2][numLab] = 1; mapaR[x * 3 + 1][y * 3 + 2][numLab] = 0; mapaR[x * 3 + 2][y * 3 + 2][numLab] = 1;
					break;

				case 15:
					mapaR[x * 3][y * 3][numLab] = 1; mapaR[x * 3 + 1][y * 3][numLab] = 0; mapaR[x * 3 + 2][y * 3][numLab] = 1;
					mapaR[x * 3][y * 3 + 1][numLab] = 0; mapaR[x * 3 + 1][y * 3 + 1][numLab] = 0; mapaR[x * 3 + 2][y * 3 + 1][numLab] = 0;
					mapaR[x * 3][y * 3 + 2][numLab] = 1; mapaR[x * 3 + 1][y * 3 + 2][numLab] = 0; mapaR[x * 3 + 2][y * 3 + 2][numLab] = 1;
					break;
				}
			}
		}
	}
}

void CreadorLab::Update()
{


}

void CreadorLab::Render(int numMapa)
{
	for (int x = 0; x < TamañoX * 3; x++) {

		for (int y = 0; y < TamañoY * 3; y++) {

			if (mapaR[x][y][numMapa] == 1) {
				ConsoleXY(x, y);
				ConsoleSetColor(DARKGREY, DARKGREEN);
				std::cout << " ";
			}
			else {
				ConsoleXY(x, y);
				ConsoleSetColor(WHITE, WHITE);
				std::cout << " ";
			}
		}
	}
	
}

bool CreadorLab::HayPared(int posX, int posY, int numLab)
{
	if (mapaR[posX][posY][numLab] == 0 )	
	{
		return false;
	}
	if (mapaR[posX][posY][numLab] == 1)
	{
		return true;
	}
	
}




