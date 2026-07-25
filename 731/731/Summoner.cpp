#include "Summoner.h"
#include <iostream>

using namespace std;

Summoner::Summoner(string n, int a) : Character(n, a, CharacterType::summoner) {}

void Summoner::attack(Character& target)
{
	cout << name << " ¢Š«Žm " << target.getName() << " ‚É " << attackPower << " ƒ_ƒ[ƒW‚ð—^‚¦‚½" << endl;
}