//
// Group: TailItem
// Total functions: 8
//

//----- (00000000002178A0) ----------------------------------------------------
void __fastcall TailItem::~TailItem(_QWORD *a1)
{
  __int64 v2; // x0
  void **v3; // x20
  __int64 v4; // x0

  v2 = a1[44];
  v3 = (a1 + 44);
  *a1 = off_D73268;
  if ( v2 )
  {
    LogicGemOffer::destruct(v2);
    if ( *v3 )
      ___ZdlPv(*v3);
    *v3 = 0;
  }
  v4 = a1[45];
  if ( v4 )
    (*(*v4 + 8LL))(v4);
  a1[42] = 0;
  *(a1 + 86) = 0;
  *v3 = 0;
  a1[45] = 0;
  *(a1 + 368) = 0;
  GameButton::~GameButton(a1);
  ___ZdlPv(a1);
}
// D73268: using guessed type void (__fastcall *off_D73268[2])(TailItem *__hidden this);

//----- (0000000000273E90) ----------------------------------------------------
__int64 __fastcall TailItem::setTailItemOpened(__int64 result)
{
  *(result + 368) = 0;
  *(result + 64) = 1;
  return result;
}

//----- (00000000005E08F8) ----------------------------------------------------
// Alternative name is '_ZN8TailItemD1Ev'
double __fastcall TailItem::~TailItem(__int64 a1)
{
  __int64 v2; // x0
  void **v3; // x20
  __int64 v4; // x0

  v2 = *(a1 + 352);
  v3 = (a1 + 352);
  *a1 = off_D73268;
  if ( v2 )
  {
    LogicGemOffer::destruct(v2);
    if ( *v3 )
      ___ZdlPv(*v3);
    *v3 = 0;
  }
  v4 = *(a1 + 360);
  if ( v4 )
    (*(*v4 + 8LL))(v4);
  *(a1 + 336) = 0;
  *(a1 + 344) = 0;
  *v3 = 0;
  *(a1 + 360) = 0;
  *(a1 + 368) = 0;
  return GameButton::~GameButton(a1);
}
// D73268: using guessed type void (__fastcall *off_D73268[2])(TailItem *__hidden this);

//----- (00000000006159CC) ----------------------------------------------------
void __fastcall TailItem::refresh(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 v4; // x22
  __int64 v5; // x21
  __int64 Instance; // x0
  __int64 MovieClipByName; // x24
  __int64 v8; // x23
  int ChildIndex; // w0
  __int64 v10; // x23
  float v11; // s8
  float v12; // s0
  __int64 v13; // x19
  float ScaleX; // s0
  __int64 v15; // x19
  __int64 TextFieldByName; // x21
  int v17; // [xsp+0h] [xbp-60h]
  _QWORD v18[3]; // [xsp+8h] [xbp-58h] BYREF

  v18[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = *(a1 + 360);
  v3 = *(a1 + 352);
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  *(a1 + 360) = 0;
  v4 = ___Znwm(0x60u);
  GemOfferItem::GemOfferItem(v4, v3, 22, 0);
  v5 = *(a1 + 96);
  *(a1 + 360) = v4;
  Instance = HomeMode::getInstance();
  LODWORD(v4) = LogicClaimTailRewardCommand::getUnclaimedRewardCount(
                  *(Instance + 48),
                  *(a1 + 344),
                  *(*(a1 + 336) + 432LL),
                  0) > 0;
  MovieClip::gotoAndStopFrameIndex(v5, v4);
  MovieClipByName = MovieClip::getMovieClipByName(v5, "reward_item");
  v8 = *(*(a1 + 360) + 24LL);
  ChildIndex = Sprite::getChildIndex(v5, MovieClipByName);
  Sprite::addChildAt(v5, v8, ChildIndex);
  *(MovieClipByName + 8) = 0;
  v10 = *(*(a1 + 360) + 24LL);
  v11 = DisplayObject::getX(MovieClipByName);
  v12 = DisplayObject::getY(MovieClipByName);
  DisplayObject::setXY(v10, v11, v12);
  v13 = *(*(a1 + 360) + 24LL);
  ScaleX = DisplayObject::getScaleX(MovieClipByName);
  DisplayObject::setScale(v13, ScaleX);
  v15 = MovieClip::getMovieClipByName(v5, "notification");
  MovieClip::gotoAndStop(v15, "green");
  TextFieldByName = MovieClip::getTextFieldByName(v15, "count_txt");
  *(v15 + 8) = v4;
  String::format(v18, "%i", v17);
  TextField::setText(TextFieldByName, v18);
  String::~String(v18);
}
// 615B38: variable 'v17' is possibly undefined

//----- (0000000000705B9C) ----------------------------------------------------
void __fastcall TailItem::buttonPressed(__int64 a1)
{
  __int64 Instance; // x0
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x20
  __int64 v6; // x21
  __int64 v7; // x19
  _BYTE v8[16]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v9; // [xsp+18h] [xbp-28h]

  v9 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  GameButton::buttonPressed(a1);
  Instance = HomeMode::getInstance();
  HomeMode::closeCustomPopovers(Instance, 0);
  v3 = HomeMode::getInstance();
  if ( LogicClaimTailRewardCommand::getUnclaimedRewardCount(*(v3 + 48), *(a1 + 344), *(*(a1 + 336) + 432LL), 0) < 1 )
  {
    v7 = GUI::getInstance();
    String::String(v8, "TID_BRAWL_PASS_GET_MORE_POINTS_TAIL");
    GUI::hudPrintTID(v7, v8);
    String::~String(v8);
  }
  else
  {
    v4 = HomeMode::getInstance();
    HomeMode::getHomeScreen(v4);
    if ( (HomeScreen::checkAndPromptForDemoAccount() & 1) == 0 && !*(a1 + 368) )
    {
      v5 = HomeMode::getInstance();
      v6 = ___Znwm(0x28u);
      LogicClaimTailRewardCommand::LogicClaimTailRewardCommand(v6, *(a1 + 344), *(*(a1 + 336) + 432LL));
      if ( (HomeMode::addCommand(v5, v6) & 1) != 0 )
      {
        *(a1 + 368) = 1;
        *(a1 + 64) = 0;
      }
    }
  }
}

//----- (00000000007C16DC) ----------------------------------------------------
_QWORD *__fastcall TailItem::update(__int64 a1, long double a2)
{
  return GemOfferItem::update(*(a1 + 360), a2);
}

//----- (00000000008EF278) ----------------------------------------------------
__int64 __fastcall TailItem::getUnclaimedRewardCount(__int64 a1)
{
  __int64 Instance; // x0

  Instance = HomeMode::getInstance();
  return LogicClaimTailRewardCommand::getUnclaimedRewardCount(*(Instance + 48), *(a1 + 344), *(*(a1 + 336) + 432LL), 0);
}

//----- (0000000000940E44) ----------------------------------------------------
// Alternative name is '_ZN8TailItemC1EP9MovieClipP14BrawlPassPopupi'
void __fastcall TailItem::TailItem(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 Instance; // x0
  __int64 Home; // x0
  double BrawlPassTailReward; // d0
  __int64 v11; // x8
  __int64 v12; // x0

  GameButton::GameButton(a1);
  *(a1 + 352) = 0;
  *(a1 + 360) = 0;
  *(a1 + 368) = 0;
  *(a1 + 336) = a3;
  *a1 = off_D73268;
  *(a1 + 344) = a4;
  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  LogicClientHome::getConfData(Home);
  BrawlPassTailReward = LogicConfData::createBrawlPassTailReward();
  v11 = *a1;
  *(a1 + 352) = v12;
  (*(v11 + 296))(a1, a2, 1, BrawlPassTailReward);
  TailItem::refresh(a1);
}
// 940E9C: variable 'v12' is possibly undefined
// D73268: using guessed type void (__fastcall *off_D73268[2])(TailItem *__hidden this);
