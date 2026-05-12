#pragma once
#include <iostream>
#include <vector>

using namespace std;

struct Item
{
	string name; // 아이템 이름
	int price; // 아이템 가격

	void printinfo() const // 아이템 정보를 출력하는 함수
	{
		cout << name << "(" << price << "G)" << endl;
	}

};

