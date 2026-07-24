#include <iostream>
#include<string>
#include<memory>
#include <vector>
#include"Character.h"
#include "Swordsman.h"
#include "Mage.h"
#include "Summoner.h"

using namespace std;

enum class Action
{
	Attack,
	Defense,
};

Action allyAction = Action::Attack;
Action enemyAction = Action::Defense;

void battleAction(Character& ally, Character& enemy)
{
	if (allyAction == Action::Attack && enemyAction == Action::Attack)
	{
	}
	else if (allyAction == Action::Defense && enemyAction == Action::Attack)
	{
	}
	else if (allyAction == Action::Attack && enemyAction == Action::Defense)
	{
	}
	else if (allyAction == Action::Defense && enemyAction == Action::Defense)
	{
	}
}

class Faction
{
private:
	string name;
	int power;
public:
	Faction(string n, int p) : name(n), power(p) {};
	void reducePower(int amount)
	{
		power -= amount;
	}
	bool isDefeated() const
	{
		return power <= 0;
	}
	int getPower() const
	{
		return power;
	}
	string getName() const
	{
		return name;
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