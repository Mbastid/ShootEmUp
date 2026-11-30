#pragma once

struct Vector2 {

public:
	int x;
	int y;
};

struct Vector2f
{
	float x;
	float y;
};

namespace Maths
{
	float GetDistance(float x1, float y1, float x2, float y2);
}