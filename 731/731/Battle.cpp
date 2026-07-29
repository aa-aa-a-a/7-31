#include "Battle.h"
#include <iostream>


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
			std::cout << "ドロー！" << std::endl;
			break;
		case CharacterType::mage:
			attackingFaction.reducePower(attackingCharacter.getAttackPower() * 2);
			std::cout << "カウンター！" << std::endl;
			break;
		case CharacterType::summoner:
			defendingFaction.reducePower(attackingCharacter.getAttackPower() * 2);
			std::cout << "クリティカル！" << std::endl;
			break;
		}
		break;
	case CharacterType::mage:
		switch (defenderType)
		{
		case CharacterType::swordsman:
			defendingFaction.reducePower(attackingCharacter.getAttackPower() * 2);
			std::cout << "クリティカル！" << std::endl;
			break;
		case CharacterType::mage:
			std::cout << "ドロー！" << std::endl;
			break;
		case CharacterType::summoner:
			attackingFaction.reducePower(attackingCharacter.getAttackPower() * 2);
			std::cout << "カウンター！" << std::endl;
			break;
		}
		break;
	case CharacterType::summoner:
		switch (defenderType)
		{
		case CharacterType::swordsman:
			defendingFaction.reducePower(attackingCharacter.getAttackPower() * 2);
			std::cout << "クリティカル！" << std::endl;
			break;
		case CharacterType::mage:
			defendingFaction.reducePower(attackingCharacter.getAttackPower() * 2);
			std::cout << "クリティカル！" << std::endl;
			break;
		case CharacterType::summoner:
			std::cout << "ドロー！" << std::endl;
			break;
		}
		break;
	default:
		std::cout << "未知のキャラクタータイプです。" << std::endl;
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