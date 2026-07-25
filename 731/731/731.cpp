#include <iostream>
#include<string>
#include<memory>
#include <vector>
#include"Character.h"
#include "Swordsman.h"
#include "Mage.h"
#include "Summoner.h"
#include"Faction.h"

using namespace std;

enum class Action
{
	Attack,
	Defense,
};

Action allyAction = Action::Attack;
Action enemyAction = Action::Defense;

void battleAction(Character& ally, Character& enemy)
{
	if (allyAction == Action::Attack && enemyAction == Action::Attack)
	{
	}
	else if (allyAction == Action::Defense && enemyAction == Action::Attack)
	{
	}
	else if (allyAction == Action::Attack && enemyAction == Action::Defense)
	{
	}
	else if (allyAction == Action::Defense && enemyAction == Action::Defense)
	{
	}
}





int main()
{
	vector<unique_ptr<Character>> characters;
	characters.push_back(make_unique<Swordsman>("Kensi", 100, 20));
	characters.push_back(make_unique<Mage>("Luna", 80, 25));
	characters.push_back(make_unique<Summoner>("Zara", 70, 15));

	for (auto& c : characters)
	{
		c -> attack(*characters[0]);
	}
}