// Warrior.h
#pragma once
#include "player.h"


class Warrior : public Player
{
public:
	Warrior(string name, int hp, int mp, int power, int defense, int level)
		: Player(name, hp + 30, mp, power, defense, level)
	{
		job = "Warrior";
	}
	void attack() override // 부모의 virtual 함수를 재정의한 것
	{
		cout << "Swing a sword!" << endl;
	}

};