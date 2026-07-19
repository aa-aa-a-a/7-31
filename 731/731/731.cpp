#include <iostream>
#include<string>
#include<memory>
#include <vector>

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

	Character(string n, int h, int a, CharacterType t) :name(n), hp(h), attackPower(a), type(t) {};
	void takeDamage(int damage)
	{
		hp -= damage;
	}
	bool isAlive() const
	{
		return hp > 0;
	}
	CharacterType getType() const
	{
		return type;
	}
	string getName() const
	{
		return name;
	}
	virtual void attack(Character& target)
	{
		cout << name << " attacks " << target.getName() << "  " << attackPower << " damage" << endl;
		target.takeDamage(attackPower);	
	}

};
class Swordsman : public Character
{
public:
	Swordsman(string n, int h, int a) : Character(n, h, a, CharacterType::swordsman) {}
	void attack(Character& target) override
	{
		cout << name << " 剣士 " << target.getName() << " に " << attackPower << " ダメージを与えた" << endl;
		target.takeDamage(attackPower);
	}

};
class Mage : public Character
{
public:
	Mage(string n, int h, int a) : Character(n, h, a, CharacterType::mage) {}
	void attack(Character& target) override
	{
		cout << name << " 魔法使い " << target.getName() << " に " << attackPower << " ダメージを与えた" << endl;
		target.takeDamage(attackPower);
	}

};
class Summoner : public Character
{
public:
	Summoner(string n, int h, int a) : Character(n, h, a, CharacterType::summoner) {}
	void attack(Character& target) override
	{
		cout << name << " 召喚士 " << target.getName() << " に " << attackPower << " ダメージを与えた" << endl;
		target.takeDamage(attackPower);
	}

};

int main()
{
	vector<unique_ptr<Character>> characters;
	characters.push_back(make_unique<Swordsman>("Kensi", 100, 20));
	characters.push_back(make_unique<Mage>("Luna", 80, 25));
	characters.push_back(make_unique<Summoner>("Zara", 70, 15));

	for (auto& c : characters)
	{
		c -> attack(*characters[0]);
	}
}