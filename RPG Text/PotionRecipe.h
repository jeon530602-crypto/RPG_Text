#pragma once
#include <iostream>
#include <vector>

using namespace std;

struct PotionRecipe
{
    string name;

    string ingredient1;
    string ingredient2;

    void PrintInfo() const
    {
        cout << name << " [ " << ingredient1 << ", " << ingredient2 << " ]" << endl;
    }
};