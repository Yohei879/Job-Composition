#include "AttackManager.h"
#include "Attack.h"

void InitAllAttack()
{
	//全ての攻撃を初期化
	InitAttack();
}

void LoadAllAttack()
{
	//全ての攻撃をロード
	LoadAttack();
}

void StepAllAttack()
{
	//全ての攻撃をステップ
	StepAttack();
}

void UpdateAllAttack()
{
	//全ての攻撃をアップデート
	UpdateAttack();
}

void DrawAllAttack()
{
	//全ての攻撃を描画
	DrawAttack();
}

void FinAllAttack()
{
	//全ての攻撃を終了
	FinAttack();
}

void RequestFireAttack(int life, float posX, float posY, float moveX, float moveY, float radius)
{
	//攻撃
	FireAttack(life, posX, posY, moveX, moveY, radius);
}