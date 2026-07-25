#pragma once

#include"Character.h"

class Swordsman : public Character
{
public:
	Swordsman(string n, int a);
	void attack(Character& target) override;
};
