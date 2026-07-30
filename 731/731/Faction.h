#pragma once
#include<string>
#include<vector>
#include<memory>
#include"Character.h"
using namespace std;

class Faction
{
protected:
	string name;
	int power;
	vector<unique_ptr<Character>>members;
public:
	Faction(string n, int p);
	Character& getMember(int index);
	size_t getMemberCount() const;
	void reducePower(int amount);
	bool isDefeated() const;
	int getPower() const;
	string getName() const;

	void addMember(unique_ptr<Character>  c);
};