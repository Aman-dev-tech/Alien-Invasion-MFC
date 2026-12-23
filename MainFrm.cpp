#include "MainFrm.h"
BEGIN_MESSAGE_MAP(CMainFrame,CFrameWnd)
 ON_WM_CREATE() ON_WM_PAINT() ON_WM_TIMER() ON_WM_KEYDOWN() ON_WM_KEYUP() ON_WM_ERASEBKGND()
END_MESSAGE_MAP()
CMainFrame::CMainFrame():leftKey(false),rightKey(false),upKey(false),downKey(false),spaceKey(false){}
BOOL CMainFrame::PreCreateWindow(CREATESTRUCT& cs){if(!CFrameWnd::PreCreateWindow(cs))return FALSE;cs.style|=WS_CLIPCHILDREN;return TRUE;}
int CMainFrame::OnCreate(LPCREATESTRUCT cs){if(CFrameWnd::OnCreate(cs)==-1)return -1;SetTimer(1,30,nullptr);CRect r;GetClientRect(&r);game.Reset(r.Width(),r.Height());SetFocus();return 0;}
void CMainFrame::OnPaint(){CPaintDC dc(this);CRect r;GetClientRect(&r);CDC mem;mem.CreateCompatibleDC(&dc);CBitmap bmp;bmp.CreateCompatibleBitmap(&dc,r.Width(),r.Height());CBitmap* old=mem.SelectObject(&bmp);game.Draw(&mem);dc.BitBlt(0,0,r.Width(),r.Height(),&mem,0,0,SRCCOPY);mem.SelectObject(old);}
void CMainFrame::OnTimer(UINT_PTR id){if(id==1){CRect r;GetClientRect(&r);game.Update(leftKey,rightKey,upKey,downKey,spaceKey,r.Width(),r.Height());Invalidate(FALSE);}CFrameWnd::OnTimer(id);}
void CMainFrame::OnKeyDown(UINT ch,UINT rep,UINT flags){switch(ch){case VK_LEFT:leftKey=true;break;case VK_RIGHT:rightKey=true;break;case VK_UP:upKey=true;break;case VK_DOWN:downKey=true;break;case VK_SPACE:spaceKey=true;break;case 'R':{CRect r;GetClientRect(&r);game.Reset(r.Width(),r.Height());break;}}CFrameWnd::OnKeyDown(ch,rep,flags);}
void CMainFrame::OnKeyUp(UINT ch,UINT rep,UINT flags){switch(ch){case VK_LEFT:leftKey=false;break;case VK_RIGHT:rightKey=false;break;case VK_UP:upKey=false;break;case VK_DOWN:downKey=false;break;case VK_SPACE:spaceKey=false;break;}CFrameWnd::OnKeyUp(ch,rep,flags);}
BOOL CMainFrame::OnEraseBkgnd(CDC*){return TRUE;}
