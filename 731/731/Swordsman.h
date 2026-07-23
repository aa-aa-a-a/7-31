#pragma once

#include"Character.h"

class Swordsman : public Character
{
public:
	Swordsman(string n, int h, int a);
	void attack(Character& target) override;
};
