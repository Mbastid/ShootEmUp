#include "ProjectileManager.h"

void ProjectileManager::addEproj(Projectile* proj) 
{
	EnnemyProj.push_back(proj);
}

void ProjectileManager::addPproj(Projectile* proj)
{
	PlayerProj.push_back(proj);
}

void ProjectileManager::update(float deltatime, Player* player, std::vector<Ennemy*> ennemy, std::vector<Circle*> circleList) 
{


	for (int i = 0; i < PlayerProj.size(); i++)
	{
		PlayerProj[i]->GetPlayer(player->GetSprite());

		PlayerProj[i]->GetEnnemies(circleList);

		PlayerProj[i]->ProjMove(deltatime);
	
		bool remove = false;

		for (int j = 0; j < ennemy.size();j++) 
		{

			if (ennemy[j] != nullptr)
			{
				if (PlayerProj[i]->CollideProj(ennemy[j]->GetSprite()))
				{
					remove = true;
					ennemy[j]->TakeDmg();
				}
				if (PlayerProj[i]->GetPosX() > WIDTH || PlayerProj[i]->GetPosX() < 0 || PlayerProj[i]->GetPosY() > HEIGHT || PlayerProj[i]->GetPosY() < 0)
				{
					remove = true;
				}

			}
		}
		if (remove == true) 
		{
			delete PlayerProj[i];
			PlayerProj.erase(PlayerProj.begin() + i);
		}
		
			
	}


	for (int i = 0; i < EnnemyProj.size(); i++)
	{
		if (EnnemyProj[i]->GetPosY() < HEIGHT / 3.f)
		{
			EnnemyProj[i]->NewDirection(-1.f, 1.f);
		}
		else if (EnnemyProj[i]->GetPosY() > HEIGHT - HEIGHT / 5.f) {
			EnnemyProj[i]->NewDirection(-1.f, -1.f);
		}

		EnnemyProj[i]->ProjMove(deltatime);

		bool remove = false;

		if (player != nullptr )
		{
			if (EnnemyProj[i]->CollideProj(player->GetSprite()))
			{
				remove = true;
				player->TakeDmg();
			}

			if (EnnemyProj[i]->GetPosX() < 0)
			{
				remove = true;
			}	
			
		}
		if (remove == true) {
			delete EnnemyProj[i];
			EnnemyProj.erase(EnnemyProj.begin() + i);
		}
	}
}

void ProjectileManager::ShowProjE(SDL_Renderer* renderer) 
{
	for (int i = 0; i < EnnemyProj.size(); i++) {
		EnnemyProj[i]->ProjDraw(renderer);
	}
}
 
void ProjectileManager::ShowProjP(SDL_Renderer* renderer)
{
	for (int i = 0; i < PlayerProj.size(); i++) {
		PlayerProj[i]->ProjDraw(renderer);
	}
}
