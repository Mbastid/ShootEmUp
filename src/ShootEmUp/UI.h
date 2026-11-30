#include <string>
#include "Image.h"
#include "Math.h"
#include "Utilitaires.h"

enum Buttontype
{
	UNCLICKABLE,
	START,
	QUIT,
};

class UI {
private :
	Image* m_sprite;
	Buttontype m_type;

public :
	UI(SDL_Renderer* renderer, const char* asset, int width, int height, float posX, float posY, Buttontype type, float anchorX = 0.5f, float anchorY = 0.5f) {
		m_sprite = new Image(renderer, asset, width, height, 0);
		m_type = type;

		m_sprite->SetPosition({posX, posY}, anchorX, anchorY);
	}

	UI(SDL_Renderer* renderer, SDL_Surface* text, int width, int height, float posX, float posY, Buttontype type, float anchorX = 0.5f, float anchorY = 0.5f) {
		m_sprite = new Image(renderer, text, width, height, 0);
		m_type = type;

		m_sprite->SetPosition({ posX, posY }, anchorX, anchorY);
	}

	void Draw(SDL_Renderer* renderer);

	int Click();

	Vector2f GetPos();

	int GetWidth();

	int GetHeight();

	int GetButtonType();

	bool IsMouseInButton(float mousePosX, float mousePosY);
	~UI() {}
};