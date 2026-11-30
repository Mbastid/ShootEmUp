#pragma once
#include "geometry.h"

class Circle : public Geometry
{
public:
	Circle(int diametre, float speed) : Geometry(diametre, diametre, speed) {}

	virtual void Draw(SDL_Renderer* renderer) override;

	int GetRadius() const { return m_width / 2; }

	bool IsColliding(const Circle* target);
};