#include "Projectile.h"

void Projectile::Init(float x,float y, SDL_Renderer* renderer, const char* bullet, float directionX, float directionY, float radius) {
	
	proj = new Circle(radius, speed);
	proj->SetPosition(x, y);
	proj->SetDirection(directionX, directionY);
	sprite = new Image(renderer, bullet, 50, 50, speed);
	sprite->SetPosition(x, y);
	sprite->SetDirection(directionX, directionY);
}

void Projectile::ProjDraw(SDL_Renderer* renderer) {
	sprite->Draw(renderer);
}

void Projectile::ProjMove(float deltatime) 
{
		proj->Move(deltatime);
		sprite->Move(deltatime); 
}

float Projectile::GetPosX() 
{
	return proj->GetPosition(1).x;
}

float Projectile::GetPosY() 
{
	return proj->GetPosition(0.5f,0.f).y;
}

bool Projectile::CollideProj(const Circle* sprite) 
{
	
	return proj->IsColliding(sprite);
}

void Projectile::NewDirection(float NewDirectionX, float NewDirectionY) 
{
	proj->SetDirection(NewDirectionX, NewDirectionY);
	sprite->SetDirection(NewDirectionX, NewDirectionY);
}


void Projectile::GetPlayer(const Circle* player) {
	PlayerX = player->GetPosition().x;
	PlayerY = player->GetPosition().y;
}

void Projectile::GetEnnemies(std::vector<Circle*> ennemies) {
	for (auto e : ennemies) {
		EnnemyX = e->GetPosition().x;
		EnnemyY = e->GetPosition().y;
	}
}