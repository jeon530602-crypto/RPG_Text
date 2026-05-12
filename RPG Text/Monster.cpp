#include "Monster.h"
#include "Player.h"

void Monster::attack(Player* player)
{
	cout << name << " attacks!" << endl;
}

Monster::Monster(string name, int hp, int power, int defense, string dropItemName, int dropItemPrice)
{
	this->name = name;
	this->hp = hp;
	this->power = power;
	this->defense = defense;

	this->dropItemName = dropItemName;
	this->dropItemPrice = dropItemPrice;

}