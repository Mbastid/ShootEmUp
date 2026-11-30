#pragma once
#include "geometry.h"
#include <iostream>
#include <AssetsManager.h>

class Image : public Geometry
{
protected:
	SDL_Texture* texture;

public:
	Image(SDL_Renderer* renderer, const char* filePath, int width, int height, float speed) : Geometry(width, height, speed) {
		texture = AssetsManager::Get()->GetTexture(filePath, renderer);
	}

	Image(SDL_Renderer* renderer, SDL_Surface* Texte, int width, int height, float speed) : Geometry(width, height, speed) {
		texture = SDL_CreateTextureFromSurface(renderer, Texte);
	}

	virtual void Draw(SDL_Renderer* renderer) override;

};