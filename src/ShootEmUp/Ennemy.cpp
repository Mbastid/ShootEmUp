#include "Ennemy.h"

Projectile* Ennemy::Shoot(float deltatime, SDL_Renderer* renderer) {
	Delay += deltatime;

	if (Delay >= 0.5f) {
		Delay -= 0.5f;
		return new Projectile(GetEnnemyX(), GetEnnemyY(), renderer, "..\\..\\src\\Assets\\BulletEnnemy.png", -1.f, 0.f, 50);
	}
	else {
		return nullptr;
	}
}

float Ennemy::GetEnnemyX() {

	float x = collider->GetPosition(0.f).x;
	return x;
}

float Ennemy::GetEnnemyY() {

	float y = collider->GetPosition().y;
	return y;
}

void Ennemy::EnnemyDraw(SDL_Renderer* renderer) {

	m_sprite->Draw(renderer);
}

void Ennemy::move(float deltatime) {
	collider->Move(deltatime);
	m_sprite->Move(deltatime);
}

void Ennemy::TakeDmg() {

	m_health -= 1;
}

int Ennemy::GetHealth() {
	return m_health;
}

Circle* Ennemy::GetSprite() {
	return collider;
}