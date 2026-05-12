// Rogue.h
#pragma once
#include "player.h"

class Rogue : public Player
{
public:
	Rogue(string name, int hp, int mp, int power, int defense, int level)
		:Player(name, hp, mp, power + 30, defense, level)
	{
		job = "Rogue";
	}

	void attack() override
	{
		cout << "Strikes from the shadows!" << endl;
	}

};