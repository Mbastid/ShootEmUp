#include "Triceratops.h"
#include "Utilitaires.h"

Projectile* Triceratops::Shoot(float deltatime, SDL_Renderer* renderer)
{
	Delay += deltatime;

	if (Delay >= 0.5) {
		Delay -= 0.5f;
		return new Projectile(GetEnnemyX(), GetEnnemyY(), renderer, "..\\..\\src\\Assets\\BulletEnnemy.png", -1.f, -1.f, 50);
	}
	else {
		return nullptr;
	}
}


void Triceratops::Init(int posY) 
{
	collider->SetPosition(WIDTH, posY, 1.f);
	m_sprite->SetPosition(WIDTH, posY, 1.f);
}