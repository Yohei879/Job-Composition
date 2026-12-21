#pragma once
#include "DxLib.h"

//攻撃のデータ
struct AttackData
{
	bool active;
	int handle;
	int life;
	float radius;
	VECTOR pos;
	VECTOR move;
};

//各ロジックごとの関数
void InitAttack();
void LoadAttack();
void StepAttack();
void UpdateAttack();
void DrawAttack();
void FinAttack();

//攻撃関数
void FireBullet(int life, float posX, float posY, float moveX, float moveY, float radius);

AttackData* GetAttack();

//当たり判定関連
void AttackHitEnemy(int index);
void AttackHitPlayer(int index);