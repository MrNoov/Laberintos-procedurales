#include <iostream>
#include<vector>
#include"ConsoleControl.h"
#include"Jugador.h"
#include"Espada.h"
#include "Enemigo.h"
#include "CreadorLab.h"
#include<time.h>
#include <stdlib.h>
#include"Perseguidor.h"
#include"Entrada_Salida.h"
#include"Defensa.h"
#include"Vida.h"
#include <string>
#include"Victoria.h"
#include"Marcador.h"
#include"LecturaFicheros.h"

//Variables muy importantes no tocar 
int tecla = 0;
int respuesta = 0;
int mapa = 0;
bool FinalPartida = false;
const int SiguienteNivel = 1;
using namespace std;
//Inits de los vectores
void initEntrada_Salida(vector<Entrada_Salida>* punter, CreadorLab* punterLaberinto);
void initMalos(vector<Enemigo>* punter, CreadorLab* punterLaberinto);
void initEspada(vector<Espada>* punter, CreadorLab* punterLaberinto);
void initDefensa(vector<Defensa>* punter, CreadorLab* punterLaberinto);
void initVida(vector<Vida>* punter, CreadorLab* punterLaberinto);
//Render de los vectores
void renderMalos(vector<Enemigo>* punter);
void renderEntrada_Salida(vector<Entrada_Salida>* punter);
void renderEspada(vector<Espada>* punter);
void renderDefensa(vector<Defensa>* punter);
void renderVida(vector<Vida>* punter);


int main() {
	srand(time(NULL));
	//Variables de las diferentes classes
	Jugador Player;
	CreadorLab laberinto;
	Perseguidor malo;
	Victoria SalidaFinal;
	Marcador Recuadro;
	LecturaFicheros Puntos;
	//Vectores para cosas que se generan mas de 1 vez
	vector<Entrada_Salida> EntradaYSalida;
	vector<Enemigo> Malos;
	vector<Espada>Daño;
	vector<Defensa>Escudos;
	vector<Vida> PaquetesVida;

	int Ataque = 0;
	int Vida = 0;
	int Defensa = 0;
	string Nombre;
	int puntos = 0;
	bool final = false;

	while (final != true)
	{
		cout << "					1.Jugar" << endl;
		cout << "					2.Puntuaciones" << endl;
		cout << "					3.Salir" << endl;
		cin >> respuesta;
		//Switch para el menu
		switch (respuesta)
		{
		case 1:
			//Init y render de laberinto
			laberinto.Init();
			laberinto.Render(mapa);

			//Son los inits a los cuales les doy a conocer la variable y el laberinto 
			initMalos(&Malos, &laberinto);
			initEntrada_Salida(&EntradaYSalida, &laberinto);
			initEspada(&Daño, &laberinto);
			initDefensa(&Escudos, &laberinto);
			initVida(&PaquetesVida, &laberinto);

			//Esto es para que los enemigos y el usuario detecten cuando es un 1 o un 0, y solo caminen por los 0
			Player.setLaberintos(&laberinto);
			SalidaFinal.setLaberintos(&laberinto);
			malo.setLaberintos(&laberinto);
			Player.init(mapa);
			malo.init(mapa);
			SalidaFinal.init(mapa);
			
			 Ataque = 0;
			 Vida = 0;
			 Defensa = 0;
			 puntos = 0;

			FinalPartida = false;
			while ((FinalPartida != true) && (tecla != KB_ESCAPE)) {
				Vida = Player.getVida();
				Ataque = Player.getAtaque();
				Defensa = Player.getDefensa();
				Player.update(mapa);

				Recuadro.setVidaPlayer(Vida);
				Recuadro.setAtaquePlayer(Ataque);
				Recuadro.setDefensaPlayer(Defensa);

				//Estas dos variables son para hacer que Malos conozca la posicion de Player, para luego utilizarla en Perseguidor para un tipo especial de enemigo 
				int xx = Player.getX();
				int yy = Player.getY();
				malo.update(xx, yy, mapa);
				for (size_t i = 0; i < Malos.size(); i++)
				{
					int restaOMuere = rand() % 2;
					Malos[i].update(mapa);

					if ((Player.getX() == Malos[i].getX()) && (Player.getY() == Malos[i].getY()))
					{
						if (Ataque < 30)
						{
							if (restaOMuere != 1)
							{
								// Verificar quien gana antes de borrar
								Malos.erase(Malos.begin() + i);	//Resto al vector el enemigo tocado y sumo 1 para que asi no se salte una posicion en la siguiente lectura
								i--;
								puntos++;
							}
							else
							{
								if (Defensa < 20)
								{
									Vida = Vida - 2;
									Player.setVida(Vida);
									Recuadro.setVidaPlayer(Vida);
									restaOMuere = rand() % 2;
								
								}
								else
								{
									Vida = Vida - 1;
									Player.setVida(Vida);
									Recuadro.setVidaPlayer(Vida);
									restaOMuere = rand() % 2;
									
								}

							}
						}
						else
						{
							Malos.erase(Malos.begin() + i);	//Resto al vector el enemigo tocado y sumo 1 para que asi no se salte una posicion en la siguiente lectura
							i--;
							puntos++;
						}


					}
				}
				
					int restaOMuere = rand() % 2;
					malo.update(xx, yy, mapa);
					if ((Player.getX() == malo.getX()) && (Player.getY() == malo.getY()))
					{
						if (restaOMuere != 1)
						{
							if (Defensa < 20)
							{
								Vida = Vida - 2;
								Player.setVida(Vida);
								Recuadro.setVidaPlayer(Vida);
								restaOMuere = rand() % 2;

							}
							else
							{
								Vida = Vida - 1;
								Player.setVida(Vida);
								Recuadro.setVidaPlayer(Vida);
								restaOMuere = rand() % 2;

							}
						}
					}
				
				//Estos for recorren los vectores y tienen la condicion que si el jugador ha chocado con el player,eliminara ese objeto de dentro del vector 
				for (size_t i = 0; i < Daño.size(); i++)
				{
					if (Player.getX() == Daño[i].getX() && Player.getY() == Daño[i].getY())
					{
						Daño.erase(Daño.begin() + i);
						i--;
						puntos++;
						Ataque = Ataque + 2;
						Player.setAtaque(Ataque);
						Recuadro.setAtaquePlayer(Ataque);
					}

				}
				for (size_t i = 0; i < Escudos.size(); i++)
				{
					if (Player.getX() == Escudos[i].getX() && Player.getY() == Escudos[i].getY())
					{
						Escudos.erase(Escudos.begin() + i);
						i--;
						puntos++;
						Defensa = Defensa + 2;
						Player.setDefensa(Defensa);
						Recuadro.setDefensaPlayer(Defensa);
					}

				}
				for (size_t i = 0; i < PaquetesVida.size(); i++)
				{
					if (Player.getX() == PaquetesVida[i].getX() && Player.getY() == PaquetesVida[i].getY())
					{
						PaquetesVida.erase(PaquetesVida.begin() + i);
						i--;
						puntos++;
						Vida = Vida + 3;
						Player.setVida(Vida);
						Recuadro.setVidaPlayer(Vida);
					}

				}
				for (size_t i = 0; i < EntradaYSalida.size(); i++)
				{
					if (Player.getX() == EntradaYSalida[i].getX() && Player.getY() == EntradaYSalida[i].getY())
					{
						//Que cambie de nivel

						mapa = mapa + SiguienteNivel;

						laberinto.Render(mapa);

						initMalos(&Malos, &laberinto);
						initEntrada_Salida(&EntradaYSalida, &laberinto);
						initEspada(&Daño, &laberinto);
						initDefensa(&Escudos, &laberinto);
						initVida(&PaquetesVida, &laberinto);
						Player.init(mapa);


					}

				}

				//Render
				Player.render(mapa);
				malo.render(mapa);
				SalidaFinal.render(mapa);
				//Render de todos los enemigos,objetos y demas,ademas del recuadro que sale al lado
				renderMalos(&Malos);
				renderEntrada_Salida(&EntradaYSalida);
				renderDefensa(&Escudos);
				renderVida(&PaquetesVida);
				renderEspada(&Daño);
				Recuadro.render();


				ConsoleXY(0, 0);
				
				//Con esto se mueven los enemigos cuando yo me mueva
				tecla = 0;
				while (tecla == 0)
				{
					tecla = ConsoleInKey();
				}
				if (tecla == KB_ESCAPE)
				{
					ConsoleClear();
				}

				if (Vida <= 0)	//Esto es para que el player muera cuando tiene 0 o menos vida 
				{
					ConsoleClear();
					cout << "Escribe tu nombre" << endl;
					cin >> Nombre;

					//Añadir a un jugador al .txt
					Puntuaje marcadorJugador = { Nombre, puntos };
					Puntos.guardarPuntos(marcadorJugador);


					cin.clear();

					//ACABO EL JUEGO
					FinalPartida = true;

				}

				//Colisiona con el cofre final para acabar la partida
				if (Player.getX() == SalidaFinal.getX() && Player.getY() == SalidaFinal.getY())
				{
					ConsoleClear();
					cout << "Escribe tu nombre" << endl;
					cin >> Nombre;

					//Para añadir al jugador que acaba de ganar/perder al txt
					Puntuaje marcadorJugador = { Nombre, puntos };
					Puntos.guardarPuntos(marcadorJugador);


					cin.clear();

					//Fin del jeugo
					FinalPartida = true;

				}

			}
			break;
		case 2:
			//Caso para mostrar la tabla de puntuaje
			ConsoleClear();
			Puntos.mostrarScores();
			break;
		case 3:
			//Para cerrar el programa
			ConsoleClear();
			final = true;
			break;
		}
		
	}
	return 0;
}


//Seccion de init y de render para los enemigos/objetos/salidas que sean vectores
void initEntrada_Salida(vector<Entrada_Salida>* punter, CreadorLab* punterLaberinto)
{
	punter->resize(1 + (rand() % 1));
	int nivel = 0;
	for (int i = 0; i < punter->size(); i++) {
		punter->at(i).setNivel(nivel);
		punter->at(i).setLaberintos(punterLaberinto);
		punter->at(i).init(mapa);
	}
}
void initMalos(vector<Enemigo>* punter, CreadorLab* punterLaberinto)
{
	punter->resize(1 + (rand() % 5));
	int nivel = 0;
	for (int i = 0; i < punter->size(); i++) {
		punter->at(i).setNivel(nivel);
		punter->at(i).setLaberintos(punterLaberinto);
		punter->at(i).init(mapa);
	}
}
void initEspada(vector<Espada>* punter, CreadorLab* punterLaberinto)
{
	punter->resize(1 + (rand() % 5));
	int nivel = 0;
	for (int i = 0; i < punter->size(); i++) {
		punter->at(i).setNivel(nivel);
		punter->at(i).setLaberintos(punterLaberinto);
		punter->at(i).init(mapa);
	}
}
void initDefensa(vector<Defensa>* punter, CreadorLab* punterLaberinto)
{
	punter->resize(1 + (rand() % 5));
	int nivel = 0;
	for (int i = 0; i < punter->size(); i++) {
		punter->at(i).setNivel(nivel);
		punter->at(i).setLaberintos(punterLaberinto);
		punter->at(i).init(mapa);
	}
}
void initVida(vector<Vida>* punter, CreadorLab* punterLaberinto)
{
	punter->resize(1 + (rand() % 5));
	int nivel = 0;
	for (int i = 0; i < punter->size(); i++) {
		punter->at(i).setNivel(nivel);
		punter->at(i).setLaberintos(punterLaberinto);
		punter->at(i).init(mapa);
	}
}
void renderEntrada_Salida(vector<Entrada_Salida>* punter)
{
	for (int i = 0; i < punter->size(); i++)
	{
		punter->at(i).render(mapa);
	}
}
void renderEspada(vector<Espada>* punter)
{
	for (int i = 0; i < punter->size(); i++)
	{
		punter->at(i).render(mapa);
	}
}
void renderDefensa(vector<Defensa>* punter)
{
	for (int i = 0; i < punter->size(); i++)
	{
		punter->at(i).render(mapa);
	}
}
void renderVida(vector<Vida>* punter)
{
	for (int i = 0; i < punter->size(); i++)
	{
		punter->at(i).render(mapa);
	}
}
void renderMalos(vector<Enemigo>* punter)
{
	for (int i = 0; i < punter->size(); i++)
	{
		punter->at(i).render(mapa);
	}
}
