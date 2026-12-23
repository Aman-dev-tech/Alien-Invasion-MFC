#include "Player.h"
Player::Player():GameObject(350,500,48,38),speed(7){}
void Player::Move(int dx,int dy,int w,int h){
 x+=(float)(dx*speed); y+=(float)(dy*speed);
 if(x<8)x=8; if(y<45)y=45;
 if(x+width>w-8)x=(float)(w-width-8); if(y+height>h-8)y=(float)(h-height-8);
}
void Player::Update(){}
void Player::Draw(CDC* dc) const {
 CPoint p[3]={CPoint((int)(x+width/2),(int)y),CPoint((int)x,(int)(y+height)),CPoint((int)(x+width),(int)(y+height))};
 CBrush b(RGB(35,190,245)); CPen pen(PS_SOLID,2,RGB(180,235,255));
 auto ob=dc->SelectObject(&b); auto op=dc->SelectObject(&pen); dc->Polygon(p,3); dc->SelectObject(ob); dc->SelectObject(op);
}
void Player::Reset(int w,int h){x=(float)((w-width)/2);y=(float)(h-height-18);}
