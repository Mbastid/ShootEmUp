#pragma once
#include "geometry.h"

class Rectangle : public Geometry
{
public:
	Rectangle(int width, int height, float speed) : Geometry(width, height, speed) {}

	virtual void Draw(SDL_Renderer* renderer) override;


};