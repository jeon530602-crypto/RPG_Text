#pragma once
#include <iostream>
#include "PotionRecipe.h"
#include <vector>

using namespace std;

class AlchemyWorkshop // 연금술 제작소 클래스
{
private:
    vector<PotionRecipe> recipes;

public:

    void AddRecipe(PotionRecipe recipe) // 레시피 추가
    {
        recipes.push_back(recipe); // 레시피에 저장
    }

    
    void ShowAllRecipes()  // 전체 레시피 출력
    {
        cout << "=== All Recipes ===" << endl;

        for (PotionRecipe recipe : recipes)
        {
            recipe.PrintInfo();
        }
    }

    void SearchByName(string name) // 레시피 검색
    {
        int foundCount = 0;

        cout << "=== Search Result ===" << endl;
        for (PotionRecipe recipe : recipes)

        {
            if (recipe.name.find(name) != string::npos)
            {    

                recipe.PrintInfo();

                foundCount++;
            }
        }
        if(foundCount == 0)
        {
            cout << "No results found." << endl;
        }

    }
    void SearchByIngredient(string ingredient) // 재료로 검색
    {
        int foundCount = 0;

        cout << "=== Ingredient Result ===" << endl;

        for (PotionRecipe recipe : recipes)
        {
            if (recipe.ingredient1.find(ingredient) != string::npos ||
                recipe.ingredient2.find(ingredient) != string::npos)
            {    

                recipe.PrintInfo();

                foundCount++;
            }
        }
        
        if(foundCount == 0)
        {
            cout << "No results found." << endl;
        }
    }
};
