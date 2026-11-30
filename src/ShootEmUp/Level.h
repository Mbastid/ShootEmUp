#pragma once
#include <vector>
#include <SDL.h>
#include <Raptor.h>
#include <Triceratops.h>
#include <Ptero.h>

class Level {
private:
	std::vector<std::vector<char>> layout;

	float timeElapsed = 0;
	int currentLevelPhase = 0;

public:
	Level(const char* file) {
		Load(file);
	}

	void Load(const char* file);

	std::vector<Ennemy*> Update(float time, SDL_Renderer* renderer);

	int GetCurrentLevelPhase();

	~Level(){}
};