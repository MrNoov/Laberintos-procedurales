#include "LecturaFicheros.h"
#include "ConsoleControl.h"
#include <iostream>
#include <fstream>
#include <vector>
#include <algorithm>
#include <sstream>
LecturaFicheros::LecturaFicheros()
{
}

LecturaFicheros::~LecturaFicheros()
{
}

void LecturaFicheros::guardarPuntos(const Puntuaje& score)
{
    std::ofstream archivo("Puntuaciones.txt", std::ios::app);
    if (archivo.is_open()) {
        archivo << score.nombres << ',' << score.puntos << '\n';
        archivo.close();
        ordenarPuntos();
    }
    else {
        // Por si no abriera el documento
    }
}

void LecturaFicheros::mostrarScores()
{
    ConsoleClear();
    std::cout << " " << std::endl;
    std::cout << "                                                      SCORES" << std::endl;

    std::ifstream archivo("Puntuaciones.txt");
    if (archivo.is_open()) {
        std::string linea;
        while (std::getline(archivo, linea)) {
            std::istringstream iss(linea);
            std::string playerName;
            int score;
            char delimiter = ',';

            if (std::getline(iss, playerName, delimiter) && iss >> score) {
                std::cout << " " << std::endl;
                std::cout << "                                            Jugador: " << playerName << " - Puntaje: " << score << std::endl;
            }
        }
        archivo.close();
    }
    else {
        // Por si no abriera el documento
    }
}

void LecturaFicheros::ordenarPuntos()
{
    std::ifstream archivo("Puntuaciones.txt");
    if (archivo.is_open()) {
        std::vector<Puntuaje> scores;

        // Leo los datos que hay en el documento
        std::string linea;
        while (std::getline(archivo, linea)) {
            Puntuaje score;
            size_t coma_pos = linea.find(',');
            if (coma_pos != std::string::npos) {
                score.nombres = linea.substr(0, coma_pos);
                score.puntos = std::stoi(linea.substr(coma_pos + 1));
                scores.push_back(score);
            }
        }

        archivo.close();

        // Ordeno de grande a pequeño
        std::sort(scores.begin(), scores.end(), [](const Puntuaje& grande, const Puntuaje& pequeño) {
            return grande.puntos > pequeño.puntos;
            });

        // Los escribo de nuevo en el orden que quiero
        std::ofstream archivo_salida("Puntuaciones.txt");
        if (archivo_salida.is_open()) {
            for (const Puntuaje& score : scores) {
                archivo_salida << score.nombres << ',' << score.puntos << '\n';
            }
            archivo_salida.close();
        }
        else {
        }
    }
    else {
    }
}
