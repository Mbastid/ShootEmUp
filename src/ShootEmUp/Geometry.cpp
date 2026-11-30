#include "geometry.h"

void Geometry::SetPosition(float x, float y, float anchorX , float anchorY) {


	m_x = x - m_width * anchorX;
	m_y = y - m_height * anchorY;
}

Vector2f Geometry::GetPosition(float anchorX, float anchorY) const {

	Vector2f pos;
	pos.x = m_x + m_width * anchorX;
	pos.y = m_y + m_height * anchorY;

	return pos;
}

void Geometry::SetDirection(float x, float y) {
	direction.x = x;
	direction.y = y;
}

void Geometry::SetPosition(const Vector2f& position, float anchorX, float anchorY)
{
	SetPosition(position.x, position.y, anchorX, anchorY);
}

void Geometry::Move(float deltaTime)
{
	m_x += direction.x * (m_speed * deltaTime);
	m_y += direction.y * (m_speed * deltaTime);
}

int Geometry::GetWidth() {
	return m_width;
}

int Geometry::GetHeight() {
	return m_height;
}
