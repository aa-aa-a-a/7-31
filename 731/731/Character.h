#pragma once
#include <string>
using namespace std;

//キャラクターの種類
enum class CharacterType
{
	swordsman,
	mage,
	summoner
};
class Character
{
protected:
	//キャラクターの名前
	string name;
	//攻撃力
	int attackPower;
	//キャラクターの種類 相性判定に使用する
	CharacterType type;
public:
	Character(string n, int a, CharacterType t);
	CharacterType getType() const;
	string getName() const;
	int getAttackPower() const;

	//攻撃時の処理　オーバーライド想定
	virtual void attack(Character& target);
	//デストラクタ
	virtual ~Character() {};
};