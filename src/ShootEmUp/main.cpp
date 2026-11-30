#include <iostream>
#include "main.h"
#include "GameManager.h"
#include "UIManager.h"
#include "Utilitaires.h"

int main(int argc, char** argv)
{
    if (SDL_Init(SDL_INIT_VIDEO) != 0)
    {
        std::cout << "SDL_Init Error: " << SDL_GetError() << std::endl;
        return 1;
    }

    SDL_Window* window = SDL_CreateWindow(
        "SDL",
        20, 20,
        WIDTH, HEIGHT,
        SDL_WINDOW_RESIZABLE
    );

    if (!window)
    {
        std::cout << "SDL_CreateWindow Error : " << SDL_GetError() << std::endl;
        SDL_Quit();
        return 1;
    }
    SDL_Renderer* renderer = SDL_CreateRenderer(window, -1, SDL_RENDERER_ACCELERATED);

    if (TTF_Init() == -1)
    {
        std::cout << "TTF_Init: %s" << TTF_GetError();
        exit(2);
    }

    UIManager UImanager;

    UImanager.LoadStart(renderer);
    UImanager.Start();

    GameManager game;
    game.GameLoop(renderer);

    UImanager.LoadCreds(renderer);
    UImanager.Creds();

    return 0;
}    