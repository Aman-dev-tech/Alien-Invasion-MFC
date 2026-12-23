#pragma once
#include <afxwin.h>
#include "Game.h"
class CMainFrame:public CFrameWnd {
 Game game; bool leftKey,rightKey,upKey,downKey,spaceKey;
public:
 CMainFrame(); BOOL PreCreateWindow(CREATESTRUCT& cs) override;
protected:
 afx_msg int OnCreate(LPCREATESTRUCT cs);afx_msg void OnPaint();afx_msg void OnTimer(UINT_PTR id);
 afx_msg void OnKeyDown(UINT ch,UINT rep,UINT flags);afx_msg void OnKeyUp(UINT ch,UINT rep,UINT flags);
 afx_msg BOOL OnEraseBkgnd(CDC* dc); DECLARE_MESSAGE_MAP()
};
