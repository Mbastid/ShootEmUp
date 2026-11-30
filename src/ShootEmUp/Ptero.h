#pragma once 
#include "Ennemy.h"

class Ptero : public Ennemy {


public :
	Ptero(int health, int speed, int radius, int posY, SDL_Renderer* renderer) : Ennemy(health,speed,radius, "..\\..\\src\\Assets\\Ptero.png", renderer) {
		Init(posY);
	}

	void Init(int PosY) override;
	
};