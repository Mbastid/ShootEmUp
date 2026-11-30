#include "Circle.h"

void Circle::Draw(SDL_Renderer* renderer) {
    int precision = 1000;
    int radius = m_height / 2;

    float p = (M_PI * 2) * radius;


    int centerX = m_x + m_width / 2;
    int centerY = m_y + m_height / 2;

    for (int i = 0; i < precision; i++) {


        SDL_RenderDrawLine(renderer, centerX + radius * cos(p + i), centerY + radius * sin(p + i), centerX + radius * cos(p + (i)), centerY + radius * sin(p + (i)));

    }

}

bool Circle::IsColliding(const Circle* target)
{
    Vector2f center1 = GetPosition(0.5f, 0.5f);
    Vector2f center2 = target->GetPosition(0.5f, 0.5f);

    float distance = Maths::GetDistance(center1.x, center1.y, center2.x, center2.y);
    float radiusDist = GetRadius() + target->GetRadius();

    return distance <= radiusDist;
}