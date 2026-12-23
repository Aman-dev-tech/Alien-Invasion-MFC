#pragma once
#include "GameObject.h"
class Bullet: public GameObject {
public:
 Bullet(float px,float py); void Update() override; void Draw(CDC* dc) const override; bool Offscreen() const;
};
