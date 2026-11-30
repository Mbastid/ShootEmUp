#include "Ptero.h"


void Ptero::Init(int posY) {
	
	collider->SetPosition(WIDTH, posY, 1.f);
	m_sprite->SetPosition(WIDTH, posY, 1.f);
}
	
