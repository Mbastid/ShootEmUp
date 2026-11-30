#include "InputManager.h"

void InputManager::Update() 
{
		for (int i = 0; i < SDL_NUM_SCANCODES; ++i)
		{
			if (m_states[i].isDown)
				m_states[i].isHeld = true;

			if (m_states[i].isUp)
				m_states[i].isHeld = false;

			m_states[i].isDown = false;
			m_states[i].isUp = false;
		}

		SDL_Event event;
		while (SDL_PollEvent(&event))
		{
			switch (event.type)
			{
			case SDL_KEYDOWN:
			{
				if (event.key.repeat)
					break;

				m_states[event.key.keysym.scancode].isDown = true;

				break;
			}
			case SDL_KEYUP:
			{
				m_states[event.key.keysym.scancode].isUp = true;

				break;
			}
			}
		}
}


bool InputManager::IsDown(SDL_KeyCode key) 
{
	SDL_Scancode scancode = SDL_GetScancodeFromKey(key);
	return m_states[scancode].isDown;
}

bool InputManager::IsHeld(SDL_KeyCode key)
{
	SDL_Scancode scancode = SDL_GetScancodeFromKey(key);
	return m_states[scancode].isHeld;
}

bool InputManager::IsUp(SDL_KeyCode key)
{
	SDL_Scancode scancode = SDL_GetScancodeFromKey(key);
	return m_states[scancode].isUp;
}
