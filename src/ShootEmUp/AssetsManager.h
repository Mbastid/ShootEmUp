#include <map>
#include <SDL.h>

class AssetsManager {
private :
	std::map<const char*, SDL_Texture*> textureDataBase;

	void Add(const char* path, SDL_Renderer* renderer);

	bool Search(const char* key);

	SDL_Texture* LoadTexture(const char* path, SDL_Renderer* renderer);

public :
	
	static AssetsManager* Get()
	{
		static AssetsManager instance;
		return &instance;
	}

	SDL_Texture* GetTexture(const char* key, SDL_Renderer* renderer);

	~AssetsManager() {}
};