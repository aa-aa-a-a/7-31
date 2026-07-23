#include "Swordsman.h"
#include <iostream>

using namespace std;

Swordsman::Swordsman(string n, int h, int a) : Character(n, h, a, CharacterType::swordsman) {}

void Swordsman::attack(Character& target)
{
	cout << name << " Œ•Žm " << target.getName() << " ‚É " << attackPower << " ƒ_ƒ[ƒW‚ð—^‚¦‚½" << endl;
	target.takeDamage(attackPower);
}