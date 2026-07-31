#include "Battle.h"
#include <iostream>

using namespace std;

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
			defendingFaction.reducePower(attackingCharacter.getAttackPower() * 2);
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
	default:
		cout << "未知のキャラクタータイプです。" << endl;
		break;
	}
}

void battleAction(Faction& allyFaction, Faction& enemyFaction, Character& allyChar, Character& enemyChar, Action allyAction, Action enemyAction)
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
	else {}
}