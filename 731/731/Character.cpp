#include "Character.h"
#include <iostream>

using namespace std;

Character::Character(string n, int a, CharacterType t) : name(n), attackPower(a), type(t) {}	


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
}
