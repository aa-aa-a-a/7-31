#pragma once
#include "Character.h"

class Summoner : public Character
{
public:
	Summoner(string n, int a);
	void attack(Character& target) override;
};
