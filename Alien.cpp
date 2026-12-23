
#include "Alien.h"
Alien::Alien(float px,float py,float s,int d):GameObject(px,py,38,30),speed(s),drift(d){}
void Alien::Update(){Update(1.0f);}
void Alien::Update(float speedScale){y+=speed*speedScale;x+=(float)drift*speedScale;}
void Alien::KeepInside(int w){if(x<5){x=5;drift=-drift;} if(x+width>w-5){x=(float)(w-width-5);drift=-drift;}}
void Alien::Draw(CDC* dc) const {
 CBrush b(RGB(70,220,95)); CPen p(PS_SOLID,1,RGB(20,120,50)); auto ob=dc->SelectObject(&b);auto op=dc->SelectObject(&p);
 dc->RoundRect(GetRect(),CPoint(8,8));dc->SelectObject(ob);dc->SelectObject(op);
 CBrush eye(RGB(10,35,20));ob=dc->SelectObject(&eye);dc->Ellipse((int)x+9,(int)y+8,(int)x+14,(int)y+13);dc->Ellipse((int)x+24,(int)y+8,(int)x+29,(int)y+13);dc->SelectObject(ob);
}
