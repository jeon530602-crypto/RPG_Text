// Archer.h
#pragma once
#include "player.h"

class Archer : public Player
{
public:
	Archer(string name, int hp, int mp, int power, int defense, int level)
		:Player(name, hp, mp, power, defense + 30, level)
	{
		job = "Archer";
	}
	
	void attack() override
	{
		cout << "Shoots an arrow!" << endl;
	}

};

