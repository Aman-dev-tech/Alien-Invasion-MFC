#include "Bullet.h"
Bullet::Bullet(float px,float py):GameObject(px,py,6,16){}
void Bullet::Update(){y-=11.0f;}
void Bullet::Draw(CDC* dc) const {CBrush b(RGB(255,230,70));CPen p(PS_SOLID,1,RGB(255,255,180));auto ob=dc->SelectObject(&b);auto op=dc->SelectObject(&p);dc->RoundRect(GetRect(),CPoint(3,3));dc->SelectObject(ob);dc->SelectObject(op);}
bool Bullet::Offscreen() const{return y+height<40;}
