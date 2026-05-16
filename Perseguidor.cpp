#include "Perseguidor.h"
#include"ConsoleControl.h"

using namespace std;




void Perseguidor::update(int x, int y, int mapaNivel)
{

	int distancia;
	int movimiento = rand() % 4 + 1;
	int xtotal = x - EnemigoPosX;
	int ytotal = y - EnemigoPosY;

	distancia = sqrt((xtotal * xtotal) + (ytotal * ytotal));


	if (distancia < 5)
	{
		if (EnemigoPosX < x)
		{
			if (mPLaberintosmalos->HayPared(EnemigoPosX + 1, EnemigoPosY, mapaNivel) == 0) {
				PosYVieja = EnemigoPosY;
				PosXVieja = EnemigoPosX;
				EnemigoPosX++;
			}
		}
		if (EnemigoPosY < y)
		{
			if (mPLaberintosmalos->HayPared(EnemigoPosX, EnemigoPosY - 1, mapaNivel) == 0) {
				PosYVieja = EnemigoPosY;
				PosXVieja = EnemigoPosX;
				EnemigoPosY--;
			}
		}
		if (x < EnemigoPosX)
		{
			if (mPLaberintosmalos->HayPared(EnemigoPosX - 1, EnemigoPosY, mapaNivel) == 0) {
				PosYVieja = EnemigoPosY;
				PosXVieja = EnemigoPosX;
				EnemigoPosX--;
			}
		}
		if (y < EnemigoPosY)
		{
			if (mPLaberintosmalos->HayPared(EnemigoPosX, EnemigoPosY + 1, mapaNivel) == 0) {
				PosYVieja = EnemigoPosY;
				PosXVieja = EnemigoPosX;
				EnemigoPosY++;

			}
		}
	}
	else {
		Enemigo::update(mapaNivel);
	}
}

void Perseguidor::render(int mapaNivel)
{
	ConsoleXY(PosXVieja, PosYVieja);
	ConsoleSetColor(WHITE, WHITE);
	cout << " ";

	ConsoleXY(EnemigoPosX, EnemigoPosY);
	ConsoleSetColor(BLACK, YELLOW);
	cout << "E";

	
	ConsoleClear;
}
