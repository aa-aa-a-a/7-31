#pragma once
#include "Faction.h"
#include "Character.h"

enum class Action
{
	Attack,
	Defense,
};

void AttackDefense(Faction& attackingFaction, Faction& defendingFaction, Character& attackingCharacter, Character& defendingCharacter);
void battleAction(Faction& allyFaction, Faction& enemyFaction, Character& allyChar, Character& enemyChar, Action allyAction, Action enemyAction);