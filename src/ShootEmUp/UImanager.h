#include <UI.h>
#include <vector>

class UIManager {
private :
	std::vector<UI*> buttons;

public :
	UIManager() {}

	void LoadStart(SDL_Renderer* renderer);

	void Start();

	void LoadCreds(SDL_Renderer* renderer);

	void GameOver(SDL_Renderer* renderer, std::string score);

	void Creds();

	int CheckClick(float mousePosX, float mousePosY);

	~UIManager() {}
};