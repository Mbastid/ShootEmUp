#include "AssetsManager.h"
#include "SDL_image.h"
#include "SDL.h"

void AssetsManager::Add(const char* path, SDL_Renderer* renderer) {
	if (Search(path) == false) {
		SDL_Texture* image = LoadTexture(path, renderer);
		if (image != nullptr) {
			textureDataBase.insert({ path, image });
		}
	}
}

SDL_Texture* AssetsManager::GetTexture(const char* key, SDL_Renderer* renderer) {
	Add(key, renderer);
	return textureDataBase[key];
}

SDL_Texture* AssetsManager::LoadTexture(const char* path, SDL_Renderer* renderer) {


	SDL_Surface* image = IMG_Load(path);
	if (!image)
	{
		return nullptr;
	}
	SDL_Texture* monImage = SDL_CreateTextureFromSurface(renderer, image);

	SDL_SetRenderDrawColor(renderer, 0, 0, 0, 255);
	SDL_RenderClear(renderer);
	SDL_FreeSurface(image);

	return monImage;
}

bool AssetsManager::Search(const char* key) {
	return textureDataBase.contains(key);
}