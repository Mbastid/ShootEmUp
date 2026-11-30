#pragma once 
#include "Ennemy.h"

class Triceratops : public Ennemy {
public :
	Triceratops(int health, int speed, int radius, int posY, SDL_Renderer* renderer) : Ennemy(health, speed, radius, "..\\..\\src\\Assets\\Tricer.png", renderer) {
		Init(posY);
	}

	virtual Projectile* Shoot(float deltatime, SDL_Renderer* renderer) override;


	void Init(int posY) override;

};