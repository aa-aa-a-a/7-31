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
	int hp;
	int attackPower;
	CharacterType type;
public:

	Character(string n, int h, int a, CharacterType t);
	void takeDamage(int damage);
	bool isAlive() const;
	CharacterType getType() const;
	string getName() const;
	virtual void attack(Character& target);
};