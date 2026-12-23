#include "Game.h"
#include <algorithm>
Game::Game():rng(std::random_device{}()),score(0),spawnTicks(0),fireTicks(0),width(800),height(600),alienSpeedScale(0.25f),state(GameState::Playing){player.Reset(width,height);}
void Game::Reset(int w,int h){width=w;height=h;score=spawnTicks=fireTicks=0;alienSpeedScale=0.25f;aliens.clear();bullets.clear();state=GameState::Playing;player.Reset(w,h);}
void Game::SpawnAlien(){
 if(width<100)return;
 std::uniform_int_distribution<int> xd(10,width-55),sd(2,4),dd(-2,2);
 int drift=dd(rng);if(drift==0)drift=1;
 aliens.emplace_back((float)xd(rng),48.0f,(float)sd(rng),drift);
}
void Game::Update(bool l,bool r,bool u,bool d,bool fire,int w,int h){
 if(state!=GameState::Playing)return;width=w;height=h;
 if(alienSpeedScale<1.0f)alienSpeedScale=(std::min)(1.0f,alienSpeedScale+0.00027f);
 player.Move((r?1:0)-(l?1:0),(d?1:0)-(u?1:0),w,h);
 if(fire&&fireTicks<=0){bullets.emplace_back(player.GetX()+21,player.GetY()-12);fireTicks=10;}if(fireTicks>0)--fireTicks;
 if(++spawnTicks>=32){SpawnAlien();spawnTicks=0;}
 for(auto& b:bullets)b.Update();for(auto& a:aliens){a.Update(alienSpeedScale);a.KeepInside(w);}
 bullets.erase(std::remove_if(bullets.begin(),bullets.end(),[](const Bullet& b){return b.Offscreen();}),bullets.end());
 Collisions();
 if(state==GameState::Playing)for(const auto& a:aliens)if(a.GetRect().bottom>=h-5){state=GameState::Lost;break;}
}
void Game::Collisions(){
 for(size_t i=0;i<bullets.size();){
  bool hit=false; CRect br=bullets[i].GetRect();
  for(size_t j=0;j<aliens.size();++j){CRect ar=aliens[j].GetRect(),in;
   if(in.IntersectRect(br,ar)){aliens.erase(aliens.begin()+j);bullets.erase(bullets.begin()+i);score+=10;hit=true;if(score>=200)state=GameState::Won;break;}
  } if(!hit)++i;if(state!=GameState::Playing)break;
 }
 if(state==GameState::Playing){CRect pr=player.GetRect();for(const auto& a:aliens){CRect in;if(in.IntersectRect(pr,a.GetRect())){state=GameState::Lost;break;}}}
}
void Game::Draw(CDC* dc) const{
 CRect clip;dc->GetClipBox(&clip);CBrush bg(RGB(8,12,30));dc->FillRect(clip,&bg);
 dc->SetBkMode(TRANSPARENT);dc->SetTextColor(RGB(240,245,255));
 CString hud;hud.Format(_T("SCORE: %d / 200    Arrows: Move    SPACE: Fire    R: Restart"),score);dc->TextOut(18,12,hud);
 player.Draw(dc);for(const auto& a:aliens)a.Draw(dc);for(const auto& b:bullets)b.Draw(dc);
 if(state!=GameState::Playing){CString msg=state==GameState::Won?_T("YOU WIN!"):_T("GAME OVER");CString restart=_T("Press R to restart");
  CFont big,smallFont;big.CreatePointFont(260,_T("Arial"));smallFont.CreatePointFont(120,_T("Arial"));CFont* old=dc->SelectObject(&big);
  dc->SetTextColor(state==GameState::Won?RGB(90,245,130):RGB(255,100,110));CSize sz=dc->GetTextExtent(msg);dc->TextOut((clip.Width()-sz.cx)/2,clip.Height()/2-30,msg);
  dc->SelectObject(&smallFont);dc->SetTextColor(RGB(235,240,250));sz=dc->GetTextExtent(restart);dc->TextOut((clip.Width()-sz.cx)/2,clip.Height()/2+15,restart);dc->SelectObject(old);
 }
}
