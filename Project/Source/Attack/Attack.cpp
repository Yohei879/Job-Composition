#include "Attack.h"

//攻撃の配列
AttackData g_AttackData[ATTACK_MAX] = { 0 };

void InitAttack()
{
	// 処理高速化のためポインタを使う
	AttackData* attack = g_AttackData;
	for (int i = 0; i < ATTACK_MAX; i++)
	{
		attack->life = 0;
		attack->pos.x = 0.0f;
		attack->pos.y = 0.0f;
		attack->move.x = 0.0f;
		attack->move.y = 0.0f;
		attack->active = false;
	}
}

void LoadAttack()
{
}

void StepAttack()
{
	AttackData* attack = g_AttackData;
	for (int i = 0; i < ATTACK_MAX; i++,attack++)
	{
		//生きている攻撃だけ処理する
		if (!attack->active)continue;

		attack->life--;
	}
}

void UpdateAttack()
{
	AttackData* attack = g_AttackData;
	for (int i = 0; i < ATTACK_MAX; i++, attack++)
	{
		//生きている攻撃だけ処理する
		if (!attack->active)continue;
		
		attack->pos.x += attack->move.x;
		attack->pos.y += attack->move.y;
		if (attack->life<=0)
		{
			attack->active = false;
		}
	}
}

void DrawAttack()
{
}

void FinAttack()
{
}

void FireAttack(int life, float posX, float posY, float moveX, float moveY, float radius)
{
	AttackData* attack = g_AttackData;
	for (int i = 0; i < ATTACK_MAX; i++,attack++)
	{
		if (!attack->active)
		{
			//アクティブにする
			attack->active = true;

			//寿命設定
			attack->life = life;

			//座標設定
			attack->pos.x = posX;
			attack->pos.y = posY;

			//移動設定
			attack->move.x = moveX;
			attack->move.y = moveY;

			//当たり判定
			attack->radius = radius;

			//発射したらfor文を抜ける
			break;
		}
	}
}

AttackData* GetAttack()
{
	return g_AttackData;
}

void AttackHitEnemy(int index)
{
	AttackData* attack = &g_AttackData[index];

	//衝突したら死亡
	attack->active = false;
}

void AttackHitPlayer(int index)
{
	AttackData* attack = &g_AttackData[index];

	//衝突したら死亡
	attack->active = false;
}
