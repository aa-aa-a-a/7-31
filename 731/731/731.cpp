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

void AttackDefense(Faction& atackingFaction, Faction& defendingFaction, Character& attackingCharacter, Character& defendingCharacter)
{
	CharacterType attackerType = attackingCharacter.getType();
	CharacterType defenderType = defendingCharacter.getType();

	switch (attackerType)
	{
	case CharacterType::swordsman:
		switch (defenderType)
		{
		case CharacterType::swordsman:
			cout << "ドロー！" << endl;
			break;
		case CharacterType::mage:
			cout << "カウンター！" << endl;
			break;
		case CharacterType::summoner:
			cout << "クリティカル！" << endl;
			break;
		}
		break;
	case CharacterType::mage:
		switch (defenderType)
		{
		case CharacterType::swordsman:
			cout << "クリティカル！" << endl;
			break;
		case CharacterType::mage:
			cout << "ドロー！" << endl;
			break;
		case CharacterType::summoner:
			cout << "カウンター！" << endl;
			break;
		}
		break;
	case CharacterType::summoner:
		switch (defenderType)
		{
		case CharacterType::swordsman:
			cout << "カウンター！" << endl;
			break;
		case CharacterType::mage:
			cout << "クリティカル！" << endl;
			break;
		case CharacterType::summoner:
			cout << "ドロー！" << endl;
			break;
		}
		break;
	}
}

void battleAction(Faction& allyFaction,Faction& enemyFaction,Character& allyChar,Character& enemyChar,Action allyAction,Action enemyAction)
{
	
	if (allyAction == Action::Attack && enemyAction == Action::Attack)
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
			cout << "ドロー！" << endl;
		}
		
	}
	else if (allyAction == Action::Attack && enemyAction == Action::Defense)
	{
		AttackDefense(allyFaction, enemyFaction, allyChar, enemyChar);
	}
	else if (allyAction == Action::Defense && enemyAction == Action::Attack)
	{
		AttackDefense(enemyFaction, allyFaction, enemyChar, allyChar);
	}
	else{}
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