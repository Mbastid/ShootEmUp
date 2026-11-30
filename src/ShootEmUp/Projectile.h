#pragma once 
#include "Circle.h"
#include "Image.h"
#include <vector>

class Projectile {

protected :
	Circle* proj;
	Image* sprite;
	int speed = 1000;
	float PlayerX;
	float PlayerY;
	float EnnemyX;
	float EnnemyY;

public :
	Projectile(int x, int y, SDL_Renderer* renderer, const char* sprite, float directionX, float directionY, float radius) {
		Init(x, y, renderer, sprite, directionX, directionY, radius);
	}

	void Init(float x, float y, SDL_Renderer* renderer, const char* bullet, float directionX, float directionY, float radius);

	void ProjDraw(SDL_Renderer* renderer);

	virtual void ProjMove(float deltatime);

	float GetPosX();

	float GetPosY();

	void NewDirection(float NewDirectionX, float NewDirectionY);

	bool CollideProj(const Circle* sprite);

	void GetPlayer(const Circle* player);

	void GetEnnemies(std::vector<Circle*> ennemies);

	
	~Projectile() {} 
};