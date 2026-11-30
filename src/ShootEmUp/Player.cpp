#include "Player.h"
#include "Circle.h"
#include "Projectile.h"
#include "Image.h"
#include <SDL.h>
#include <string>


float Player::GetSpriteX()
{

	float x = collider->GetPosition(1.f).x;
	return x;
}

float Player::GetSpriteY()
{

	float y = collider->GetPosition(1.f).y;
	return y;
}

void Player::SetStart()
{

	collider->SetPosition(WIDTH/4.f,HEIGHT/1.6f);
	m_sprite->SetPosition(WIDTH / 4.f, HEIGHT / 1.6f);
}

void Player::update(float deltatime) {
	
	DelayShoot += deltatime;
	DelayAuto += deltatime;
}

void Player::up(float deltatime)
{
	collider->SetDirection(0.f, -1.f);
	collider->Move(deltatime);
	collider->SetDirection();

	m_sprite->SetDirection(0.f, -1.f);
	m_sprite->Move(deltatime);
	m_sprite->SetDirection();
}
void Player::left(float deltatime) {
	collider->SetDirection(-1.f, 0.f);
	collider->Move(deltatime);
	collider->SetDirection();

	m_sprite->SetDirection(-1.f, 0.f);
	m_sprite->Move(deltatime);
	m_sprite->SetDirection();
}
void Player::down(float deltatime) {
	collider->SetDirection(0.f, 1.f);
	collider->Move(deltatime);
	collider->SetDirection();

	m_sprite->SetDirection(0.f, 1.f);
	m_sprite->Move(deltatime);
	m_sprite->SetDirection();
}
void Player::right(float deltatime) {
	collider->SetDirection(1.f, 0.f);
	collider->Move(deltatime);
	collider->SetDirection();

	m_sprite->SetDirection(1.f, 0.f);
	m_sprite->Move(deltatime);
	m_sprite->SetDirection();
}

void Player::Pdraw(SDL_Renderer* renderer)
{

	m_sprite->Draw(renderer);
}


Projectile* Player::Shoot(SDL_Renderer* renderer) {
	
	if (DelayShoot >= 0.2f) {
		DelayShoot = 0.f;
		return new Projectile(GetSpriteX(), GetSpriteY(), renderer, "..\\..\\src\\Assets\\PlayerBullet.png", 1.f, 0.f, 10);
	}
	else {
		return nullptr;
	}

}

Projectile* Player::AutoAimShoot(SDL_Renderer* renderer) 
{

	if (DelayAuto >= 1.5)
	{
		DelayAuto = 0;

		return new AutoProj(GetSpriteX(), GetSpriteY(), renderer, -1.f, 0.f, 20);
		
	}

	return nullptr;
}


void Player::InBound()
{

	if (collider->GetPosition(0.f, 0.f).y < HEIGHT / 3) {
		collider->SetPosition(collider->GetPosition(0.f, 0.f).x, HEIGHT / 3.f, 0, 0);
		m_sprite->SetPosition(collider->GetPosition(0.f, 0.f).x, HEIGHT / 3.f, 0, 0);
	}


	if (collider->GetPosition(1.f, 1.f).y > HEIGHT / 1.2f) {
		collider->SetPosition(collider->GetPosition(1.f, 1.f).x, HEIGHT / 1.2f, 1, 1);
		m_sprite->SetPosition(collider->GetPosition(1.f, 1.f).x, HEIGHT / 1.2f, 1, 1);

	}

	if (collider->GetPosition(0.f, 1.f).x < 0) {
		collider->SetPosition(0, collider->GetPosition(0.f, 0.f).y, 0, 0);
		m_sprite->SetPosition(0, collider->GetPosition(0.f, 0.f).y, 0, 0);
	}

	if (collider->GetPosition(1.f, 1.f).x > WIDTH / 2.5) {
		collider->SetPosition(WIDTH / 2.5, collider->GetPosition(1.f, 1.f).y, 1, 1);
		m_sprite->SetPosition(WIDTH / 2.5, collider->GetPosition(1.f, 1.f).y, 1, 1);
	}	
}

std::string Player::GetScore() {

	std::string s = std::to_string(score);

	return s;
}


void Player::TakeDmg()
{

	health -= 1;
}

int Player::GetHealth()
{
	return health;
}

Circle* Player::GetSprite()
{
	return collider;
}

void Player::SetScore(int toAdd)
{
	score += toAdd;
}