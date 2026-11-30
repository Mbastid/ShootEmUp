#pragma once 
#include <vector>
#include "Ennemy.h"
#include "ProjectileManager.h"


class EnnemyManager {
protected :
	std::vector<Ennemy*> Emanager;
	std::vector<Circle*> CircleList;

public:

	void add(std::vector<Ennemy*> ennemy);

	void update(float deltatime, ProjectileManager* projManager, SDL_Renderer* renderer, Player* player);

	void ShowEnnemy(SDL_Renderer* renderer);

	Ennemy* GetEnnemy();

	std::vector<Ennemy*> GetList();

	std::vector<Circle*> GetCircleList();
};