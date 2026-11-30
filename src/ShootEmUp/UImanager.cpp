#include "UImanager.h"

void UIManager::LoadStart(SDL_Renderer* renderer) {

    TTF_Font* squareDeal = TTF_OpenFont("..\\..\\src\\Fonts\\square-deal\\square-deal.ttf", 16);

    SDL_Surface* gameName = TTF_RenderText_Blended(squareDeal, "DINO SHOOTER", white);

	buttons.push_back(new UI(renderer, gameName, 500, 100, WIDTH / 2, 100, UNCLICKABLE));
	buttons.push_back(new UI(renderer, "..\\..\\src\\Assets\\Start.png", 300, 100, WIDTH / 2, 300, START));
	buttons.push_back(new UI(renderer, "..\\..\\src\\Assets\\Quit.png", 300, 100, WIDTH / 2, 500, QUIT));

	for (int i = 0; i < buttons.size(); i++) {
		buttons[i]->Draw(renderer);
	}
    SDL_RenderPresent(renderer);
}

void UIManager::Start() {
	while (true) {
        SDL_Event event;
        while (SDL_PollEvent(&event)) {
            switch (event.type) {
            case SDL_MOUSEBUTTONDOWN:
                switch (CheckClick(event.button.x, event.button.y)) {
                case -1 :
                    exit(1);
                    break;
                case 1 :
                    buttons.clear();
                    return;
                    break;
                }
            }
        }
	}
}

void UIManager::LoadCreds(SDL_Renderer* renderer) {

    TTF_Font* squareDeal = TTF_OpenFont("..\\..\\src\\Fonts\\square-deal\\square-deal.ttf", 16);

    SDL_Surface* text = TTF_RenderText_Blended(squareDeal, "MAHE", white);
    buttons.push_back(new UI(renderer, text, 200, 100, WIDTH / 2, 100, UNCLICKABLE));
    
    text = TTF_RenderText_Blended(squareDeal, "ETHAN", white);
    buttons.push_back(new UI(renderer, text, 200, 100, WIDTH / 2, 200, UNCLICKABLE));
    
    text = TTF_RenderText_Blended(squareDeal, "APPUYEZ SUR ESCAPE", white);
    buttons.push_back(new UI(renderer, text, 250, 100, WIDTH / 2, 500, UNCLICKABLE));

    SDL_SetRenderDrawColor(renderer, 0, 0, 0, 255);
    SDL_RenderClear(renderer);
    for (int i = 0; i < buttons.size(); i++) {
        buttons[i]->Draw(renderer);
    }
    SDL_RenderPresent(renderer);
}

void UIManager::Creds() {
    while (true) {
        SDL_Event event;
        while (SDL_PollEvent(&event)) {
            switch (event.type) {
            case SDL_KEYDOWN:
                if (event.key.keysym.scancode == SDL_SCANCODE_ESCAPE)
                {
                    exit(1);
                }
            }
        }
    }
}

int UIManager::CheckClick(float mousePosX, float mousePosY) {
    for (int i = 0; i < buttons.size(); i++) {
        if (buttons[i]->GetButtonType() != UNCLICKABLE) {
            if (buttons[i]->IsMouseInButton(mousePosX, mousePosY)) {
                return buttons[i]->Click();
            }
        }
    }
}

void UIManager::GameOver(SDL_Renderer* renderer, std::string score) {
    TTF_Font* squareDeal = TTF_OpenFont("..\\..\\src\\Fonts\\square-deal\\square-deal.ttf", 16);
    SDL_Surface* gameOver = TTF_RenderText_Blended(squareDeal, "GAME OVER", white);
    UI gameOverUI(renderer, gameOver, 400, 100, WIDTH / 2, HEIGHT / 2, UNCLICKABLE);
    
    SDL_Surface* scoreSur = TTF_RenderText_Blended(squareDeal, score.c_str(), white);
    UI endScore (renderer, scoreSur, 200, 50, WIDTH / 2, HEIGHT / 2 + 150, UNCLICKABLE);

    SDL_SetRenderDrawColor(renderer, 0, 0, 0, 255);
    SDL_RenderClear(renderer);
    gameOverUI.Draw(renderer);
	endScore.Draw(renderer);
	SDL_RenderPresent(renderer);
}