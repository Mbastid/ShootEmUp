#pragma once
#include "Level.h"
#include "Image.h"
#include "Utilitaires.h"

class MapManager {
private :
	Level* levelLoaded;
	std::vector<Image*> decors;
	int currentLevel = 1;
	
public :
	MapManager(SDL_Renderer* renderer) {
		Load(renderer);
	}

	void Load(SDL_Renderer* renderer);

	std::vector<Ennemy*> Update(float deltaTime, SDL_Renderer* renderer);

	void Draw(SDL_Renderer* renderer);

	void NextLevel(SDL_Renderer* renderer);

	Level* GetCurrentLevel();

	~MapManager() {}
};