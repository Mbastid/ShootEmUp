#include "GameManager.h" 
#include "InputManager.h"
#include "Player.h"
#include "ProjectileManager.h"
#include "EnnemyManager.h"
#include "MapManager.h"
#include "Raptor.h"
#include "Triceratops.h"
#include "UImanager.h"

#include "Utilitaires.h"



void GameManager::GameLoop(SDL_Renderer* renderer) {
	
	//INIT
	Player player(50,50, renderer);
	player.SetStart();
	ProjectileManager projManager;
	EnnemyManager Emanager;
	MapManager Mmanager(renderer);
	UIManager UIManager;
	
	TTF_Font* squareDeal = TTF_OpenFont("..\\..\\src\\Fonts\\square-deal\\square-deal.ttf", 16);

	float deltaTime = 0;

	while (true) {

		Uint64 start = SDL_GetTicks64();

	//EVENT
		InputManager::Get()->Update();


		
	//UPDATE
		player.update(deltaTime);
		
		if (InputManager::Get()->IsHeld(SDLK_z)) {
			player.up(deltaTime);
		}
		if (InputManager::Get()->IsHeld(SDLK_q)) {
			player.left(deltaTime);
		}
		if (InputManager::Get()->IsHeld(SDLK_s)) {
			player.down(deltaTime);
		}
		if (InputManager::Get()->IsHeld(SDLK_d)) {
			player.right(deltaTime);
		}
		if (InputManager::Get()->IsHeld(SDLK_SPACE)) {
			Projectile* result = player.Shoot(renderer);
 			if (result != nullptr) {
				projManager.addPproj(result);
			}
		}
		
		Projectile* AutoAim = player.AutoAimShoot(renderer);
		if (AutoAim != nullptr) {
			projManager.addPproj(AutoAim);
		}

		
		
		if (player.GetHealth()<=0) {
			UIManager.GameOver(renderer, player.GetScore());
			SDL_Delay(4000);
			break;
		}
		else if (Mmanager.GetCurrentLevel()->GetCurrentLevelPhase() == 151) {
			break;
		}
	
		SDL_Surface* score = TTF_RenderText_Blended(squareDeal, player.GetScore().c_str(), white);
		UI scoreUI(renderer, score, 50 * player.GetScore().size(), 50, 20, 20, UNCLICKABLE, 0.f, 0.f);
		Emanager.add(Mmanager.Update(deltaTime, renderer));
		Emanager.update(deltaTime, &projManager, renderer, &player);
		projManager.update(deltaTime,&player,Emanager.GetList(),Emanager.GetCircleList());
		player.InBound();
	
		
	//DRAW
	SDL_SetRenderDrawColor(renderer, 0, 0, 0, 255);
	SDL_RenderClear(renderer);
	Mmanager.Draw(renderer);
	projManager.ShowProjE(renderer);
	projManager.ShowProjP(renderer);
	Emanager.ShowEnnemy(renderer);
	player.Pdraw(renderer);

	scoreUI.Draw(renderer);

	SDL_RenderPresent(renderer);
	Uint64 end = SDL_GetTicks64();

	deltaTime = (end - start) / 1000;
	float diff = TARGET_DELTA_TIME - deltaTime;

	//Cap FPS
	if (diff > 0)
	{
		SDL_Delay(diff * 1000);
		deltaTime = TARGET_DELTA_TIME;
	}

	//Display FPS
	std::cout << 1.f / deltaTime << std::endl;

	}
}
