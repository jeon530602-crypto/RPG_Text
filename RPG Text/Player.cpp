#include "Player.h"

void Player::printplayerstatus()
{
	cout << "------------------------------------" << endl;
	cout << "Name: " << name << " | Job: " << job << " | Lv: " << level << endl;
	cout << "HP: " << hp << " | MP: " << mp << " | Attack: " << power << " | Defense: " << defense << endl;
	cout << "------------------------------------" << endl;
}