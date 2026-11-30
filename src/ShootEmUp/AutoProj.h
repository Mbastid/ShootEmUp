#pragma once 
#include "Projectile.h"
#include <cmath>


class AutoProj : public Projectile {
protected :
	

public:
	AutoProj(int x, int y, SDL_Renderer* renderer, float directionX, float directionY, float radius) : Projectile(x, y, renderer, "..\\..\\src\\Assets\\Searchingbullet.png", directionX, directionY, radius) {}
	
	virtual void ProjMove(float deltatime) override;
};