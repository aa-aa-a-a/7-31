#include <iostream>
#include<string>
using namespace std;

enum class CharacterType
{
	swordsman,
	Mage,
	Summoner
};
void CharacterTyp::type();
class Character
{
protected:
	string name;
	int hp;
	int attackPower;
public:
	
	Character(string n, int h, int a) :name(n), hp(h), attackPower(a) {};
	int takeDamage = hp - attackPower;
	bool isAlive = true;



};


int main()
{

}
