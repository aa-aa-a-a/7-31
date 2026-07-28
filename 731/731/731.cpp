#include <iostream>
#include<string>
#include<memory>
#include <vector>
#include <random>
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

void AttackDefense(Faction& attackingFaction, Faction& defendingFaction, Character& attackingCharacter, Character& defendingCharacter)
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
			attackingFaction.reducePower(attackingCharacter.getAttackPower() * 2);
			cout << "カウンター！" << endl;
			break;
		case CharacterType::summoner:
			defendingFaction.reducePower(attackingCharacter.getAttackPower() * 2);
			cout << "クリティカル！" << endl;
			break;
		}
		break;
	case CharacterType::mage:
		switch (defenderType)
		{
		case CharacterType::swordsman:
			defendingFaction.reducePower(attackingCharacter.getAttackPower() * 2);
			cout << "クリティカル！" << endl;
			break;
		case CharacterType::mage:
			cout << "ドロー！" << endl;
			break;
		case CharacterType::summoner:
			attackingFaction.reducePower(attackingCharacter.getAttackPower() * 2);
			cout << "カウンター！" << endl;
			break;
		}
		break;
	case CharacterType::summoner:
		switch (defenderType)
		{
		case CharacterType::swordsman:
			attackingFaction.reducePower(attackingCharacter.getAttackPower() * 2);
			cout << "カウンター！" << endl;
			break;
		case CharacterType::mage:
			defendingFaction.reducePower(attackingCharacter.getAttackPower() * 2);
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
	Faction allyFaction("味方", 300);
	Faction enemyFaction("敵", 300);

	allyFaction.addMember(make_unique<Swordsman>("味方の剣士", 40));
	allyFaction.addMember(make_unique<Mage>("味方の魔法使い", 35));
	allyFaction.addMember(make_unique<Summoner>("味方の召喚士", 25));

	enemyFaction.addMember(make_unique<Swordsman>("敵の剣士", 40));
	enemyFaction.addMember(make_unique<Mage>("敵の魔法使い", 35));
	enemyFaction.addMember(make_unique<Summoner>("敵の召喚士", 25));

	cout << allyFaction.getMember(0).getName() << endl;

	return 0;
}