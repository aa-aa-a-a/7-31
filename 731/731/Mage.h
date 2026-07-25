#pragma once
#include "Character.h"

class Mage : public Character
{
public:
	Mage(string n, int a);
	void attack(Character& target) override;
};
