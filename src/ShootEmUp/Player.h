#pragma once
#include "Circle.h"
#include "Projectile.h"
#include "Image.h"
#include "AutoProj.h"
#include <vector>
#include <Utilitaires.h>


class Player {

protected:
	Circle* collider;
	Image* m_sprite;
	int health = 1200;
	int speed = 600;
	int score = 0;
	float DelayShoot = 0;
	float DelayAuto = 0;

public:
	Player(int width, int height, SDL_Renderer* renderer) {
		collider = new Circle(width, speed);
		m_sprite = new Image(renderer, "..\\..\\src\\Assets\\Player.png", width, height, speed);
	}

	float GetSpriteX();
	float GetSpriteY();

	void SetStart();

	void update(float deltatime);

	void up(float deltatime);
	void left(float deltatime);
	void down(float deltatime);
	void right(float deltatime);

	Projectile* Shoot(SDL_Renderer* renderer);

	Projectile* AutoAimShoot(SDL_Renderer* renderer);

	void InBound();

	void TakeDmg();

	int GetHealth();

	Circle* GetSprite();

	void Pdraw(SDL_Renderer* renderer);

	std::string GetScore();

	void SetScore(int toAdd);

};