#pragma once
#include <SDL.h>
#include "Maths.h"


class Geometry
{
protected:
	float m_x;
	float m_y;
	int m_width;
	int m_height;

	Vector2f direction = { 0, 0 };
	float m_speed;

public:
	Geometry(int w, int h, float speed) : m_width(w), m_height(h), m_speed(speed) {}

	virtual void Draw(SDL_Renderer* renderer) = 0;

	void SetPosition(float x, float y, float anchorX = 0.5f, float anchorY = 0.5f);
	
	void SetPosition(const Vector2f& position, float anchorX = 0.5f, float anchorY = 0.5f);

	void SetDirection(float x = 0.f, float y = 0.f);
	
	void Move(float deltaTime);

	Vector2f GetPosition(float anchorX = 0.5f, float anchorY = 0.5f) const;

	int GetWidth();

	int GetHeight();

};