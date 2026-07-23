#include "Summoner.h"
#include <iostream>

using namespace std;

Summoner::Summoner(string n, int h, int a) : Character(n, h, a, CharacterType::summoner) {}

void Summoner::attack(Character& target)
{
	cout << name << " ¢Š«Žm " << target.getName() << " ‚É " << attackPower << " ƒ_ƒ[ƒW‚ð—^‚¦‚½" << endl;
	target.takeDamage(attackPower);
}