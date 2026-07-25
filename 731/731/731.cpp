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

void battleAction(Faction& allyFaction,Faction& enemyFaction,Character& allyChar,Character& enemyChar,Action allyAction,Action enemyAction)
{
	if (allyChar.getAttackPower() > enemyChar.getAttackPower())
	{
		enemyFaction.reducePower(allyChar.getAttackPower());
	}
	else if (allyChar.getAttackPower() < enemyChar.getAttackPower())
	{
		allyFaction.reducePower(enemyChar.getAttackPower());
	}
	else
	{
		cout << "ドロー" << endl;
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