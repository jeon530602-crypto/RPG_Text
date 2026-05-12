// Magician.h
#pragma once
#include "player.h"

class Mage : public Player
{
public:
	Mage(string name, int hp, int mp, int power, int defense, int level)
		:Player(name, hp, mp + 30, power, defense, level)
	{
		job = "Mage";
	}
	void attack() override
	{
		cout << " Fires a fireball!" << endl;
	}

};

