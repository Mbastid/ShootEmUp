#pragma once 
#include "Rectangle.h"
#include "Projectile.h"
#include "Utilitaires.h"


class Ennemy {

protected :
	Circle* collider;
	Image* m_sprite;
	int m_health;
	int m_speed;
	float Delay = 0;

public :
	Ennemy(int health, int speed, int radius, const char* sprite, SDL_Renderer* renderer) {
		
		m_speed = speed;
		m_health = health;
		collider = new Circle(radius,m_speed);
		collider->SetDirection(-1.f, 0.f);
		m_sprite = new Image(renderer, sprite, radius, radius, m_speed);
		m_sprite->SetDirection(-1.f, 0.f);
	
	}

	virtual void move(float deltatime);

	float GetEnnemyX();

	float GetEnnemyY();

	virtual Projectile* Shoot(float deltatime, SDL_Renderer* renderer);

	void EnnemyDraw(SDL_Renderer* renderer);

	virtual void Init(int posY) = 0;

	void TakeDmg();

	int GetHealth();

	Circle* GetSprite();

	~Ennemy() {}
};