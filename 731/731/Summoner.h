#pragma once
#include "Character.h"

class Summoner : public Character
{
public:
	Summoner(string n, int h, int a);
	void attack(Character& target) override;
};
