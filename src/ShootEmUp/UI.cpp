#include "UI.h"

void UI::Draw(SDL_Renderer* renderer) {
	m_sprite->Draw(renderer);
}

int UI::Click(){
	switch (m_type)
	{
	case UNCLICKABLE:
		return 0;
		break;
	case START:
		return 1;
		break;
	case QUIT:
		return -1;
		break;
	default:
		return 0;
		break;
	}
}

int UI::GetButtonType() {
	return m_type;
}

bool UI::IsMouseInButton(float mousePosX, float mousePosY) {
	Vector2f pos = m_sprite->GetPosition(0.f, 0.f);

	if (pos.x < mousePosX && pos.y < mousePosY) {
		pos = m_sprite->GetPosition(1.f, 1.f);
		if (pos.x > mousePosX && pos.y > mousePosY) {
			return true;
		}
	}
	return false;
}