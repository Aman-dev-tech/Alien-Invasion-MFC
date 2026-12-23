#pragma once
#include "GameObject.h"
class Player: public GameObject {
 int speed;
public:
 Player(); void Move(int dx,int dy,int w,int h); void Update() override; void Draw(CDC* dc) const override; void Reset(int w,int h);
};
