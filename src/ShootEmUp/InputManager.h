#pragma once

#include "SDL.h"
#include <iostream>
#include <map>


class InputManager
{
	struct State
	{
		bool isDown;
		bool isHeld;
		bool isUp;
	};

	State m_states[SDL_NUM_SCANCODES];

private:
	InputManager()
	{
		std::memset(m_states, 0, sizeof(State) * SDL_NUM_SCANCODES);
	}

public:
	static InputManager* Get()
	{
		static InputManager instance;
		return &instance;
	}

	void Update();


	bool IsDown(SDL_KeyCode key);


	bool IsHeld(SDL_KeyCode key);


	bool IsUp(SDL_KeyCode key);

};
	
