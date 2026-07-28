#include"Faction.h"

Faction::Faction(string n , int p) : name(n),power(p){}

void Faction::reducePower(int amount)
{
	power -= amount;
}
bool Faction::isDefeated()const
{
	return power <= 0;
}
int Faction::getPower()const
{
	return power;
}
string Faction::getName()const
{
	return name;
}
void Faction::addMember(unique_ptr<Character>c)
{
	members.push_back(move(c));
}
// Faction.cpp ‚É’Ç‰Á
Character& Faction::getMember(int index)
{
	return *members[index];
}

int Faction::getMemberCount() const
{
	return members.size();
}