#include <iostream>
#include<string>
#include<memory>
#include <vector>
#include <random>
#include"Character.h"
#include "Swordsman.h"
#include "Mage.h"
#include "Summoner.h"
#include"Faction.h"
#include "Battle.h"


int main()
{
	//敵を選ぶためのランダム
	srand(static_cast<unsigned int>(time(nullptr)));
	

	//両方の陣営の初期値
	Faction allyFaction("味方", 300);
	Faction enemyFaction("敵", 300);

	//味方のステータス
	allyFaction.addMember(unique_ptr<Character>(new Swordsman("味方の剣士", 40)));
	allyFaction.addMember(unique_ptr<Character>(new Mage("味方の魔法使い", 35)));
	allyFaction.addMember(unique_ptr<Character>(new Summoner("味方の召喚士", 25)));
	//敵のステータス
	enemyFaction.addMember(unique_ptr<Character>(new Swordsman("敵の剣士", 40)));
	enemyFaction.addMember(unique_ptr<Character>(new Mage("敵の魔法使い", 35)));
	enemyFaction.addMember(unique_ptr<Character>(new Summoner("敵の召喚士", 25)));

	//ゲームのメインループ
	int turn = 1;

	while (!allyFaction.isDefeated() && !enemyFaction.isDefeated())
	{
		cout << "----------ターン" << turn << "--------------" << endl;
        int allyIndex;
	    cout << "味方のキャラクターを選んでください（0:剣士、1:魔法使い、2:召喚士）: ";
	    cin >> allyIndex;

     	int allyActionInput;
     	cout << "味方の行動を選んでください（0:攻撃、1:防御）: ";
     	cin >> allyActionInput;

        int enemyIndex = rand() % 3;
		Action enemyAction = (rand() % 2 == 0) ? Action::Attack : Action::Defense;
		
		// 選択されたキャラクターと行動を表示
     	cout << allyFaction.getMember(allyIndex).getName() << endl;
     	cout << enemyFaction.getMember(enemyIndex).getName() << endl;

		battleAction(allyFaction, enemyFaction, allyFaction.getMember(allyIndex), enemyFaction.getMember(enemyIndex), static_cast<Action>(allyActionInput), enemyAction);

		// 戦力の表示
		cout << "味方の戦力: " << allyFaction.getPower() << endl;
		cout << "敵の戦力: " << enemyFaction.getPower() << endl;
		cout << endl;

		// ターン数を増やす
		turn++;
	}

	if (allyFaction.isDefeated())
	{
		cout << "敵の勝利！" << endl;
	}
	else if (enemyFaction.isDefeated())
	{
		cout << "味方の勝利！" << endl;
	}
}