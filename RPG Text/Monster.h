// Monster.h
#pragma once
#include <iostream>
#include <string>

using namespace std;
class Player;

class Monster // 클래스 = 캐릭터를 만들기 위한 설계도 // 이 설계도를 기반으로 실제 몬스터 생성: ex) Monster slime;, Monster goblin;, Monster dragon;
{
private: // private이기에 메인함수에서 사용하기 위해서는 Getter를 이용해야한다
	string name;
	int hp;
	int power;
	int defense;

	string dropItemName;
	int dropItemPrice;

public: // private: 외부 접근 금지 / public: 외부 사용 가능
	Monster(string name, int hp, int power, int defense, string dropItemName, int dropItemPrice)
	{
		this->name = name;
		this->hp = hp;
		this->power = power;
		this->defense = defense;

		this->dropItemName = dropItemName;
		this->dropItemPrice = dropItemPrice;
	
	}

	void attack(Player* player);

	string getName() // Class -> 메인 함수에서 사용하기위해 필요한 getter 함수 
	{	             // getter : 값 꺼내기 Setter : 값 수정하기
		return name;
	}

	int getHP()
	{
		return hp;
	}

	void setHP(int hp)
	{
		this->hp = hp;
	}

	int getpower()
	{
		return power;
	}

	int getDefense()
	{
		return defense;
	}

	string getdropItemName()
	{
		return dropItemName;
	}

	int getdropItemPrice()
	{
		return dropItemPrice;
	}



};

