#include "MapManager.h"
#include <string>
#include "Utilitaires.h"

void MapManager::Load(SDL_Renderer* renderer) {
	//Level
	std::string fileName = "..\\..\\src\\LevelEditor\\Level" + std::to_string(currentLevel) + ".txt";
	levelLoaded = new Level(fileName.c_str());

	//Sprites
	decors.push_back(new Image(renderer, "..\\..\\src\\Assets\\JungleBackground.png", WIDTH, HEIGHT / 3.f, 100.f));
	decors.push_back(new Image(renderer, "..\\..\\src\\Assets\\JungleBackground.png", WIDTH, HEIGHT / 3.f, 100.f));
	decors.push_back(new Image(renderer, "..\\..\\src\\Assets\\JungleForeground.png", WIDTH, HEIGHT / 6.f, 200.f));
	decors.push_back(new Image(renderer, "..\\..\\src\\Assets\\JungleForeground.png", WIDTH, HEIGHT / 6.f, 200.f));
	decors.push_back(new Image(renderer, "..\\..\\src\\Assets\\Path.png", WIDTH, HEIGHT - (HEIGHT / 3.f) - (HEIGHT / 6.f), 140.f));
	decors.push_back(new Image(renderer, "..\\..\\src\\Assets\\Path.png", WIDTH, HEIGHT - (HEIGHT / 3.f) - (HEIGHT / 6.f), 140.f));

	//background
	decors[0]->SetPosition(0, 0, 0.f, 0.f);
	Vector2f pos = decors[0]->GetPosition(1.f, 0.f);
	decors[1]->SetPosition(pos, 0.f, 0.f);

	// foreground
	decors[2]->SetPosition(0, HEIGHT, 0.f, 1.f);
	pos = decors[2]->GetPosition(1.f, 0.f);
	decors[3]->SetPosition(pos, 0.f, 0.f);

	//pathway
	pos = decors[0]->GetPosition(0.f, 1.f);
	decors[4]->SetPosition(pos, 0.f, 0.f);
	pos = decors[4]->GetPosition(1.f, 0.f);
	decors[5]->SetPosition(pos, 0.f, 0.f);

	for (int i = 0; i < decors.size(); i++) {
		decors[i]->SetDirection(-1.f, 0.f);
	}
}

std::vector<Ennemy*> MapManager::Update(float deltaTime, SDL_Renderer* renderer) {
	for (int i = 0; i < decors.size(); i++) {		
		decors[i]->Move(deltaTime);	
		Vector2f pos = decors[i]->GetPosition(1.f, 0.5f);
		if (pos.x < 0) {
			decors[i]->SetPosition(WIDTH, pos.y, 0.f, 0.5f);
		}
	}
	return levelLoaded->Update(deltaTime, renderer);
}

void MapManager::Draw(SDL_Renderer* renderer) {
	SDL_SetRenderDrawColor(renderer, 255, 0, 0, 255);
	for (int i = 0; i < decors.size(); i++) {
		decors[i]->Draw(renderer);
	}
}

void MapManager::NextLevel(SDL_Renderer* renderer) {
	currentLevel++;
	Load(renderer);
}

Level* MapManager::GetCurrentLevel() {
	return levelLoaded;
}