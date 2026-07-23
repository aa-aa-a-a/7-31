#include"Mage.h"
#include <iostream>

using namespace std;

Mage::Mage(string n, int h, int a) : Character(n, h, a, CharacterType::mage) {}

void Mage::attack(Character& target)
{
	cout << name << " 魔法使い " << target.getName() << " に " << attackPower << " ダメージを与えた" << endl;
	target.takeDamage(attackPower);
}