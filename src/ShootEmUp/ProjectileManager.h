#pragma once
#include "Projectile.h"
#include <vector>
#include "SDL.h"
#include "Player.h"
#include "Ennemy.h"



class ProjectileManager {
protected :
	std::vector<Projectile*> EnnemyProj;
	std::vector<Projectile*> PlayerProj;

public :

	void addEproj(Projectile* proj);
	
	void addPproj(Projectile* proj);

	void update(float deltatime, Player* player,std::vector<Ennemy*> ennemy, std::vector<Circle*> circleList);

	void ShowProjE(SDL_Renderer* renderer);

	void ShowProjP(SDL_Renderer* renderer);
};