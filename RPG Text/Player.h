// player.h
#pragma once
#include <iostream>
using namespace std;


class Player // 클래스: 객체(캐릭터)를 만들기 위한 설계도
{
protected:
	string name; // 멤버 변수
	string job;
	int level;
	int hp;
	int mp;
	int power;
	int defense;

public:
	Player(string name, int hp, int mp, int power, int defense, int level)
	{
		this->name = name;
		this->hp = hp;
		this->mp = mp;
		this->power = power;
		this->defense = defense;
		this->level = level;
	}
	
	
	
	virtual void attack() = 0; // virtual(가상 함수), =0(순수 가상 함수) -> 각 직업마다 공격 방식을 달리 구현하기 위해서
	
	// getter -> 클래스 내부의 값을 외부에서 안전하게 읽도록 해주는 함수
	string getName() { return name; }
	string getJob() { return job; }

	int getHP()
	{
		return hp;
	}

	void setHP(int hp)
	{
		this->hp = hp;
	}

	int getPower()
	{
		return power;
	}

	int getDefence()
	{
		return defense;
	}

	void printplayerstatus() // 반환값:void 함수이름:printplayerstatus // 멤버 함수
	{
		cout <<"------------------------------------" << endl;
		cout << "Name: " << name << " | Job: " << job << " | Lv: " << level << endl;
		cout << "HP: " << hp << " | MP: " << mp << " | Attack: " << power << " | Defense: " << defense << endl;
		cout << "------------------------------------" << endl;
	}

	virtual ~Player() {} // 가상 소멸자 -> 부모 클래스를 포인터로 사용할 경우 소멸자는 반드시 virtual로 만든다
};

