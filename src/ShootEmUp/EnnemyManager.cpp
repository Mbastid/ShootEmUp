#include "EnnemyManager.h"

void EnnemyManager::add(std::vector<Ennemy*> ennemies) 
{
	for (int i = 0; i < ennemies.size(); i++) {
		Emanager.push_back(ennemies[i]);
		CircleList.push_back(ennemies[i]->GetSprite());
	}
}

void EnnemyManager::update(float deltatime, ProjectileManager* projManager, SDL_Renderer* renderer, Player* player)
{

	for (int i = 0; i < Emanager.size(); i++) 
	{
		Projectile* proj = Emanager[i]->Shoot(deltatime, renderer);
		if (proj != nullptr)
		{
			projManager->addEproj(proj);
		}

		Emanager[i]->move(deltatime);

		if (Emanager[i]->GetHealth() <= 0)
		{
			player->SetScore(100);
			delete Emanager[i];
			Emanager.erase(Emanager.begin() + i);
		}
		else if (Emanager[i]->GetEnnemyX() < 0) {
			delete Emanager[i];
			Emanager.erase(Emanager.begin() + i);
		}
	}

}

void EnnemyManager::ShowEnnemy(SDL_Renderer* renderer) 
{
	for (int i = 0; i < Emanager.size(); i++) 
	{
		Emanager[i]->EnnemyDraw(renderer);

	}
}
	
Ennemy* EnnemyManager::GetEnnemy() 
{
	for (int i = 0; i < Emanager.size(); i++) 
	{
		return Emanager[i];
	}
}

std::vector<Ennemy*> EnnemyManager::GetList()
{
	return Emanager;
};

std::vector<Circle*> EnnemyManager::GetCircleList()
{
	return CircleList;
}