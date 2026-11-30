#include "Raptor.h"
#include "Utilitaires.h"
void Raptor::move(float delatatime) 
{
	
	
	
	if ( collider->GetPosition(0.5f, 0.f).y < 300)
	{
		IsGoingDown = false;
	}
	
	if (IsGoingDown == false) 
	{
		collider->SetDirection(-1.f, 1.f);
		m_sprite->SetDirection(-1.f, 1.f);
	}
	
	if (collider->GetPosition(0.5f, 1.f).y > 660)
	{
		IsGoingDown = true;
	}
	
	if(IsGoingDown == true)
	{
		collider->SetDirection(-1.f, -1.f);
		m_sprite->SetDirection(-1.f, -1.f);
	}
	
	collider->Move(delatatime);
	m_sprite->Move(delatatime);

}

void Raptor::Init(int posY) {

	collider->SetPosition(WIDTH, posY, 1.f);
	m_sprite->SetPosition(WIDTH, posY, 1.f);
}


