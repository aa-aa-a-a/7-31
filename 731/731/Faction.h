#pragma once
#include<string>
#include<vector>
#include<memory>
#include"Character.h"
using namespace std;

//敵・味方の陣営を表す　戦力とキャラクターを管理
class Faction
{
protected:
	//陣営の名前
	string name;
	//陣営の戦力
	int power;
	//陣営のキャラクター　剣士　魔法使い　召喚士
	vector<unique_ptr<Character>>members;
public:
	Faction(string n, int p);
	//	所属キャラクターへアクセス
	Character& getMember(int index);
	size_t getMemberCount() const;
	//戦力の減少　確認　Battleクラスで使用
	void reducePower(int amount);
	bool isDefeated() const;
	int getPower() const;

	string getName() const;
	//キャラクターを陣営に追加する
	void addMember(unique_ptr<Character>  c);
};