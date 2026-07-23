#include "Character.h"
#include <iostream>

using namespace std;

Character::Character(string n, int h, int a, CharacterType t) : name(n), hp(h), attackPower(a), type(t) {}	

void Character::takeDamage(int damage)
{
	hp -= damage;
}

bool Character::isAlive() const
{
	return hp > 0;
}

CharacterType Character::getType() const
{
	return type;
}

string Character::getName() const
{
	return name;
}

void Character::attack(Character& target)
{
	cout << name << " attacks " << target.getName() << "  " << attackPower << " damage" << endl;
	target.takeDamage(attackPower);
}
