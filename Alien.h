#pragma once
#include "GameObject.h"
class Alien: public GameObject {
 float speed; int drift;
public:
 Alien(float px,float py,float s,int d); void Update() override; void Update(float speedScale); void Draw(CDC* dc) const override; void KeepInside(int w);
};
