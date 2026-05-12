#pragma once
#include <iostream>
#include <vector>
#include <string>
#include "Player.h"
#include "Monster.h"

void battle(Player* player, Monster* monster, vector<Item>& inventory)
{
	// 플레이어 턴
	while (player->getHP() > 0 && monster->getHP() > 0) // player는 -> / slime은 .을 쓰는 이유? Why? -> player는 포인터 객체 한 번 찾아가야 해서 -> 사용. slime은 일반 객체 . 사용
	{
		cout << "--- Player Turn ---" << endl;

		player->attack();

		int damage = player->getPower() - monster->getDefense();

		if (damage <= 0) // 방어력이 공격력보다 높을때 음수로 대미지가 들어가는 것을 방지하기 위해 대미지 최소값 1을 만든 것
		{
			damage = 1;
		}

		int beforeHP = monster->getHP(); // 공격 받기전 체력

		monster->setHP(monster->getHP() - damage); // 공격 받은 후 체력

		cout << damage << "damage to " << monster->getName() << "!" << endl;
		cout << monster->getName() << "HP:" << "->" << monster->getHP();

		if (monster->getHP() <= 0)
		{
			cout << "(Dead)" << endl;
		}

		cout << endl;

		if (monster->getHP() <= 0)
		{
			break;
		}

		// 몬스터 턴
		cout << "--- Monster Turn ---" << endl;

		monster->attack(player);

		damage = player->getPower() - monster->getDefense();

		if (damage <= 0)
		{
			damage = 1;
		}

		beforeHP = player->getHP();

		player->setHP(player->getHP() - damage);
		cout << damage << "damage to Player!" << endl;
		cout << "Player HP: " << beforeHP << " -> " << player->getHP();

		if (player->getHP() <= 0)
		{
			cout << " (Dead)";
		}

		cout << endl;

		if (player->getHP() <= 0)
		{
			break;
		}
	}
	if (player->getHP() > 0)
	{
		cout << "★ Victory!" << endl;
		Item droppedItem;  // 드랍 아이템 생성
		droppedItem.name = monster->getdropItemName();
		droppedItem.price = monster->getdropItemPrice();

		const int MAX_INVENTORY = 10;
		if (inventory.size() < MAX_INVENTORY)
		{
			inventory.push_back(droppedItem);

			cout << "->Got:" << monster->getdropItemName() << "!" << endl;
			cout << " Saved to inventory." << endl;
		}
		else
		{
			cout << "Your inventory is full!" << endl;
		}
	}
	else
	{
		cout << "Game Over..." << endl;
	}

}
