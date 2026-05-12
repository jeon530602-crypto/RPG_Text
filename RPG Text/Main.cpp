#include "Warrior.h"
#include "Mage.h"
#include "Rogue.h"
#include "Archer.h"
#include "Player.h"
#include "Monster.h"
#include "Inventory.h"
#include "Alchemyworkshop.h"
#include "Battle.h"
#include <string>
#include <Vector>
#include <iostream>

using namespace std;



void printplayerstatus(string name, int stat[])
{
	cout << "====================================" << endl;
	cout << "  << name << 's Stats" << endl;
	cout << "====================================" << endl;
	cout << "HP: " << stat[0] << "		MP: " << stat[1] << endl;
	cout << "Attack: " << stat[2] << "	Defense: " << stat[3] << endl;
	cout << "====================================" << endl;
}



int main(void)
{
	int hp, mp;
	int attack, defense;

	vector<Item> inventory; // 게임 전체에서 계속 유지되는 인벤토리

	AlchemyWorkshop workshop; // 제작소 생성

	PotionRecipe hpPotion; // hpPotion 레시피 생성
	hpPotion.name = "healthpotion";
	hpPotion.ingredient1 = "herb";
	hpPotion.ingredient2 = "water";
	workshop.AddRecipe(hpPotion);

	PotionRecipe mpPotion; // mpPotion 레시피 생성
	mpPotion.name = "manapotion";
	mpPotion.ingredient1 = "manaherb";
	mpPotion.ingredient2 = "water";
	workshop.AddRecipe(mpPotion);

	string name;
	const int size = 4; // size는 변하지 않는 값 4
	int stat[size] = { 0 }; // 크기 4짜리 정수 배열 생성 + 초기화

	
	int Hppotion = 5;
	int Mppotion = 5;

	bool isgamestart = false; // 게임 시작했냐? → 아직 안 했음(false)
	int choice;

	cout << "===========================================" << endl;
	cout << "     [ Dungeon Escape Text RPG ]" << endl;
	cout << "===========================================" << endl;
	cout << "Enter your hero's name:";
	cin >> name;
	
	while (true) // 조건이 항상 true라서 끝나지 않고 계속 반복(무한 루프)
	{
		cout << "Enter HP and MP:";
		cin >> hp >> mp;
		if (hp >= 50 && mp >= 50)
		{	
			stat[0] = hp;
			stat[1] = mp;
			break;
		}
		cout << "HP or MP is too low. Try again." << endl;
	}
	while (true)
	{
		cout << "Enter Attack and Defense:";
		cin >> attack >> defense;
		if (attack >= 0 && defense >= 0)
		{
			stat[2] = attack;
			stat[3] = defense;
			break;
		}
		cout <<"Attack or Defense is too low. Try again." << endl;
	}

	cout << "You received 5 HP Potions and 5 MP Potions." << endl;
	
	while (!isgamestart) // 게임이 시작되지 않은 동안 계속 반복
	{
		cout << " ============================================ " << endl;
		cout << "       < Character Upgrade > " << endl;
		cout << "1. HP UP    2. MP UP    3. Attack x2" << endl;
		cout << "4. Defense x2  5. Show Stats  0. Start Game" << endl;
		cout << "============================================" << endl;
		cout << "Choose: ";
		cin >> choice;

		switch(choice) // switch는 값 하나를 기준으로 여러 경우(case) 중 하나를 선택할 때 쓰는 문법
		{
		case 1:
			if (Hppotion > 0)
			{
				stat[0] += 20;
				Hppotion--; // 값을 1 감소시키는 연산
				cout << "HP increased by 20.(HP Potion used: " << Hppotion << " left)" << endl;
			}
			else
			{
				cout << "Not enough HP Potions!" << endl;
			}
			break;
		case 2:
			if (Mppotion > 0)
			{
				stat[1] += 20;
				Mppotion--;
				cout << "MP increased by 20.(MP Potion used: " << Mppotion << " left)" << endl;
			}
			else
			{
				cout << "Not enough MP Potions!" << endl;
			}
			break;
		case 3:
			stat[2] *= 2;
			cout << "Attack x2" << endl;
			break;
		case 4: 
			stat[3] *= 2;
			cout << "Defense x2" << endl;
			break;
		case 5:
			printplayerstatus(name, stat);
			break;
		case 0:
			cout << "Starting the game!" << endl;
			isgamestart = true;
			break;
		default:
			cout << "Invalid choice." << endl;
			break;
		}
	
	}

	cout << "< Job Selection >" << endl;
	cout << name << ", choose your job!" << endl;
	cout << "1. Warrior   2. Mage   3. Rogue   4. Archer" << endl;
	cout << "Choose:";
	cin >> choice;

	Player* player = nullptr; // 포인터 선언 + 초기화 / 객체의 주소를 저장하는 변수 -> 나중에 조건에 따라 객체를 넣기 위해

	switch(choice)
	{
		case 1:
			player = new Warrior(name, stat[0], stat[1], stat[2], stat[3], 1);
			cout << "You became a Warrior (hp +30)" << endl;
			break;
		case 2:
			player = new Mage(name, stat[0], stat[1], stat[2], stat[3], 1);
			cout << "You became a Mage! (MP +30)" << endl;
			break;
		case 3:
			player = new Rogue(name, stat[0], stat[1], stat[2], stat[3], 1);
			cout << "You became a Rogue! (Attack +30)" << endl;
			break;
		case 4:
			player = new Archer(name, stat[0], stat[1], stat[2], stat[3], 1);
			cout << "You became an Archer! (Defense +30)" << endl;
			break;
		default:
			cout << "Invalid choice";
		
	}
		player->attack();
		player->printplayerstatus();

	Monster* monster = nullptr;

	while (true)
	{
		int choice;

		cout << "=== Main Menu ===" << endl;
		cout << "1. Enter Dungeon" << endl;
		cout << "2. Check Inventory" << endl;
		cout << "3. Potion Workshop" << endl;
		cout << "0. Quit" << endl;

		cout << "choose: ";
		cin >> choice;
		bool  canEnterPotionshop = true;


		switch (choice) 
		{
		case 1:
			int monsterChoice;
			cout << "Entered the dungeon" << endl;
			cout << "1. Slime" << endl;
			cout << "2. Goblin" << endl;

			cin >> monsterChoice;


			cout << "[  Battle Start  ]" << endl;
		
			
			if (monsterChoice == 1)
			{
				// Monster slime("Slime", 30, 20, 10, "Slime Jelly", 100);
				monster = new Monster("Slime", 30, 20, 10, "Slime Jelly", 100);
				cout << player->getName() << " VS " << monster->getName() << endl;
				battle(player, monster, inventory);
			}
			else
			{
				// Monster goblin("Goblin", 50, 30, 25, "Goblin leather", 150);
				monster = new Monster("Goblin", 50, 30, 25, "Goblin leather", 150);
				cout << player->getName() << " VS " << monster->getName() << endl;
				battle(player, monster, inventory);
			}

		case 2:
			cout << "[ Inventory (" << inventory.size() << "/10) ]" << endl; // inventory.size() 현재 아이템 개수.
			for (Item item : inventory) // range-for 인벤토리 안 아이템 하나씩 꺼내기.
			{
				item.printinfo(); 
			}
			break;
		case 3: 
			while (canEnterPotionshop)
			{
				int subchoice;

				cout << "=== Potion Workshop ===" << endl;
				cout << "1. Show All Recipes" << endl;
				cout << "2. Search By Name" << endl;
				cout << "3. Search By Ingredient" << endl;
				cout << "0. Go Back" << endl;

				cout << "Choose: ";
				cin >> subchoice;

				switch (subchoice)
				{
					case 1:
					{
						workshop.ShowAllRecipes();
						break;
					}
					case 2:
					{
						string name;
					
						cout << "Input Potion Name: ";
						cin >> name;

						workshop.SearchByName(name);

						break;
					}
					case 3:
					{
						string ingredient;

						cout << "Input Ingredient: ";
						cin >> ingredient;

						workshop.SearchByIngredient(ingredient);

						break;
					}
					case 0:
					{
						cout << "Back To Main Menu" << endl;
						canEnterPotionshop = false;
						break;
					}
					default:
					{
						cout << "Wrong Input!" << endl;
						break;
					}
				
				}

			
			}
			break;
		case 0:
			cout << "Game Over" << endl;
			return 0;

		default:
			cout << "Invalid choice." << endl;
			break;
		}
	}



	delete player; // delete 안 하면 프로그램 느려지고 터짐 delete 하면 메모리 깨끗 -> new 했으면 반드시 delete 해야 한다
	return 0;
}