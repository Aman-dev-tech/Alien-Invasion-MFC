#include <afxwin.h>
#include "MainFrm.h"
class CAlienInvasionApp : public CWinApp {
public:
 BOOL InitInstance() override {
  CWinApp::InitInstance();
  CMainFrame* frame = new CMainFrame();
  if (!frame->Create(nullptr, _T("Alien Invasion - Continuous Attack"), WS_OVERLAPPEDWINDOW, CRect(100,70,1050,760))) { delete frame; return FALSE; }
  m_pMainWnd = frame; frame->ShowWindow(SW_SHOW); frame->UpdateWindow(); return TRUE;
 }
};
CAlienInvasionApp theApp;
