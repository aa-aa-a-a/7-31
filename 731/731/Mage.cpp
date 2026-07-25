#include"Mage.h"
#include <iostream>

using namespace std;

Mage::Mage(string n, int a) : Character(n, a, CharacterType::mage) {}

void Mage::attack(Character& target)
{
	cout << name << " 魔法使い " << target.getName() << " に " << attackPower << " ダメージを与えた" << endl;
}