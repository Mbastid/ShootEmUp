#include "AutoProj.h"



void AutoProj::ProjMove(float deltatime) 
{
	float DirX = EnnemyX - PlayerX;
	float DirY = EnnemyY - PlayerY;

	float dist = std::sqrt(DirX * DirX + DirY * DirY);

	if (dist != 0.0f) 
	{
		DirX /= dist;
		DirY /= dist;
	}

	proj->SetDirection(DirX, DirY);
	proj->Move(deltatime);
	sprite->SetDirection(DirX, DirY);
	sprite->Move(deltatime);

}