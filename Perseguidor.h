#pragma once
#include "Enemigo.h"
#include <iostream>
#include<math.h>
class Perseguidor :
    public Enemigo
{
public:

    void update(int x, int y, int mapaNivel);
    void render(int mapaNivel);
};
