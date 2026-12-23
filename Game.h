#pragma once
#include <vector>
#include <random>
#include "Player.h"
#include "Alien.h"
#include "Bullet.h"
enum class GameState { Playing, Won, Lost };
class Game {
 Player player; std::vector<Alien> aliens; std::vector<Bullet> bullets; std::mt19937 rng;
 int score,spawnTicks,fireTicks,width,height; float alienSpeedScale; GameState state;
 void SpawnAlien(); void Collisions();
public:
 Game(); void Reset(int w,int h); void Update(bool l,bool r,bool u,bool d,bool fire,int w,int h); void Draw(CDC* dc) const;
};
