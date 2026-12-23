#pragma once
#include <afxwin.h>
class GameObject {
protected:
 float x,y; int width,height;
public:
 GameObject(float px,float py,int w,int h):x(px),y(py),width(w),height(h){}
 virtual ~GameObject()=default;
 virtual void Update()=0;
 virtual void Draw(CDC* dc) const=0;
 CRect GetRect() const { return CRect((int)x,(int)y,(int)x+width,(int)y+height); }
 float GetX() const{return x;} float GetY() const{return y;}
};
