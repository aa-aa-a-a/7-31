#pragma once
#include <string>
using namespace std;

enum class CharacterType
{
	swordsman,
	mage,
	summoner
};
class Character
{
protected:
	string name;
	int attackPower;
	CharacterType type;
public:
	Character(string n, int a, CharacterType t);
	CharacterType getType() const;
	string getName() const;
	virtual void attack(Character& target);
	virtual ~Character() {};
	int getAttackPower() const;

};