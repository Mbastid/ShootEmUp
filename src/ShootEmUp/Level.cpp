#include "Level.h"
#include <iostream>
#include "Utilitaires.h"

void Level::Load(const char* file) {
    FILE* fp;
    errno_t e = fopen_s(&fp, file, "r");

    if (e)
    {
        return;
    }

    char buf[151];
    int i = 0;
    while (fgets(buf, sizeof buf, fp) != NULL) {
        if ((i % 2) == 0) {
            std::vector<char> tmp;
            for (int j = 0; j < 151; j++) {
                tmp.push_back(buf[j]);
            }
            layout.push_back(tmp);
        }
        i++;
    }

    if (fclose(fp) == EOF)
    {
        return;
    }
}

std::vector<Ennemy*> Level::Update(float deltaTime, SDL_Renderer* renderer) {
    if(currentLevelPhase < layout[0].size()) {
        timeElapsed += deltaTime;
        if (timeElapsed >= 1.f) {
            std::vector<Ennemy*> ennemyToSpawn;
            for (int i = 0; i < layout.size(); i++) {
                int posY;
                float basepos = HEIGHT / 3.f + 30.f;
                float jumps = 100.f;
				posY = basepos + (i * jumps);
                switch (layout[i][currentLevelPhase]) {
                case '1':
                    std::cout << "spawn ennemy type 1 of " << currentLevelPhase << "th phase on line " << i << std::endl;
                    ennemyToSpawn.push_back(new Raptor(1, 500, 50, posY, renderer));
                    break;
                case '2':
                    std::cout << "spawn ennemy type 1 of " << currentLevelPhase << "th phase on line " << i << std::endl;
					ennemyToSpawn.push_back(new Triceratops(3, 300, 50, posY, renderer));
                    break;
                case '3':
                    std::cout << "spawn ennemy type 1 of " << currentLevelPhase << "th phase on line " << i << std::endl;
					ennemyToSpawn.push_back(new Ptero(2, 400, 50, posY, renderer));
                    break;
                case 'B':
                    std::cout << "spawn ennemy type boss of " << currentLevelPhase << "th phase on line " << i << std::endl;
                    //pushback boss
                    break;
                case '4' :
                    std::cout << "spawn Obstacle of " << currentLevelPhase << "th phase on line " << i << std::endl;
                    //pushback obstacle
                    break;
                case '-' :
                    std::cout << "Looks like nothing on line" << i << " phase " << currentLevelPhase << std::endl;
                }
            }
            currentLevelPhase++;
            timeElapsed -= 1.f;
            return ennemyToSpawn;
        }
    }
    return {};
}

int Level::GetCurrentLevelPhase() {
    return currentLevelPhase;
}