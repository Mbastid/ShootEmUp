#pragma once
#include "Ennemy.h"

class Raptor : public Ennemy{
protected :
	bool IsGoingDown = true;
public:
	Raptor(int health, int speed, int radius, int posY, SDL_Renderer* renderer) : Ennemy(health, speed,radius, "..\\..\\src\\Assets\\Trex.png", renderer) {
		Init(posY);
	}

	virtual void move(float deltatime) override;

	void Init(int posY) override;

};