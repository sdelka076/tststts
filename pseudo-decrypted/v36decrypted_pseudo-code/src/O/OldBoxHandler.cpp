//
// Group: OldBoxHandler
// Total functions: 6
//

//----- (00000000001A70DC) ----------------------------------------------------
void __fastcall OldBoxHandler::refresh(__int64 a1)
{
  __int64 Instance; // x0
  int RewardCount; // w20
  __int64 TextFieldByName; // x21
  int v5; // [xsp+0h] [xbp-40h]
  _QWORD v6[3]; // [xsp+8h] [xbp-38h] BYREF

  v6[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Instance = HomeMode::getInstance();
  RewardCount = LogicGatchaCommand::getRewardCount(*(Instance + 48), *(a1 + 16));
  TextFieldByName = MovieClip::getTextFieldByName(*(*(a1 + 24) + 96LL), "count_txt");
  *(*(a1 + 24) + 8LL) = RewardCount > 0;
  String::format(v6, "%i", v5);
  TextField::setText(TextFieldByName, v6);
  String::~String(v6);
}
// 1A7150: variable 'v5' is possibly undefined

//----- (0000000000426A60) ----------------------------------------------------
__int64 __fastcall OldBoxHandler::buttonClicked(__int64 a1)
{
  __int64 Instance; // x0
  __int64 result; // x0
  __int64 v4; // x0
  __int64 GameListener; // x0
  __int64 v6; // x20
  __int64 v7; // x0
  int v8; // w1
  __int64 v9; // x19

  Instance = HomeMode::getInstance();
  result = LogicGatchaCommand::getRewardCount(*(Instance + 48), *(a1 + 16));
  if ( result >= 1 )
  {
    v4 = HomeMode::getInstance();
    GameListener = LogicHomeMode::getGameListener(*(v4 + 48));
    (*(*GameListener + 344LL))(GameListener);
    v6 = HomeMode::getInstance();
    v7 = ___Znwm(0x20u);
    v8 = *(a1 + 16);
    v9 = v7;
    LogicGatchaCommand::LogicGatchaCommand(v7, v8);
    return HomeMode::addCommand(v6, v9);
  }
  return result;
}

//----- (00000000005421D8) ----------------------------------------------------
// Alternative name is '_ZN13OldBoxHandlerC1EP14BrawlPassPopupRK6Stringi'
__int64 __fastcall OldBoxHandler::OldBoxHandler(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v8; // x0
  int v9; // w8
  __int64 v10; // x23
  __int64 v11; // x22
  int v12; // w22
  __int64 Button; // x0
  __int64 v14; // x23
  __int64 v15; // x20
  __int64 MovieClipByName; // x0
  __int64 v17; // x21
  __int64 v18; // x22
  int ChildIndex; // w0
  __int64 v20; // x19
  float ScaleX; // s0

  *(a1 + 32) = 0;
  *(a1 + 40) = 0;
  *(a1 + 24) = 0;
  *a1 = off_D48CF0;
  *(a1 + 8) = a2;
  *(a1 + 16) = a4;
  v8 = ___Znwm(0x18u);
  if ( a4 == 5 )
    v9 = 6;
  else
    v9 = 14;
  v10 = v8;
  *(v8 + 8) = 0;
  *(v8 + 16) = 0;
  *v8 = v9;
  *(v8 + 4) = 1;
  *(a1 + 32) = v8;
  v11 = ___Znwm(0x60u);
  GemOfferItem::GemOfferItem(v11, v10, 6, 0);
  *(a1 + 40) = v11;
  MovieClip::setInteractiveRecursive(*(v11 + 24), 0);
  if ( GUIContainer::getButtonCount(a2) < 1 )
  {
LABEL_10:
    v14 = 0;
  }
  else
  {
    v12 = 0;
    while ( 1 )
    {
      Button = GUIContainer::getButton(a2, v12);
      if ( Button )
      {
        v14 = Button;
        if ( String::equals(a3, Button + 304) )
          break;
      }
      if ( ++v12 >= GUIContainer::getButtonCount(a2) )
        goto LABEL_10;
    }
  }
  *(a1 + 24) = v14;
  v15 = *(v14 + 96);
  MovieClipByName = MovieClip::getMovieClipByName(v15, "item_ph");
  *(MovieClipByName + 8) = 0;
  v17 = MovieClipByName;
  v18 = *(*(a1 + 40) + 24LL);
  ChildIndex = Sprite::getChildIndex(v15, MovieClipByName);
  Sprite::addChildAt(v15, v18, ChildIndex);
  v20 = *(*(a1 + 40) + 24LL);
  ScaleX = DisplayObject::getScaleX(v17);
  return DisplayObject::setScale(v20, ScaleX);
}
// D48CF0: using guessed type void (__fastcall *off_D48CF0[2])(OldBoxHandler *__hidden this);

//----- (00000000008B5864) ----------------------------------------------------
void __fastcall OldBoxHandler::~OldBoxHandler(_QWORD *a1)
{
  __int64 v2; // x0
  void *v3; // x0
  __int64 v4; // x0

  v2 = a1[4];
  *a1 = off_D48CF0;
  if ( v2 )
  {
    LogicGemOffer::destruct(v2);
    v3 = a1[4];
    if ( v3 )
      ___ZdlPv(v3);
    a1[4] = 0;
  }
  v4 = a1[5];
  if ( v4 )
    (*(*v4 + 8LL))(v4);
  ___ZdlPv(a1);
}
// D48CF0: using guessed type void (__fastcall *off_D48CF0[2])(OldBoxHandler *__hidden this);

//----- (00000000008BB134) ----------------------------------------------------
__int64 __fastcall OldBoxHandler::getRewardCount(__int64 a1)
{
  __int64 Instance; // x0

  Instance = HomeMode::getInstance();
  return LogicGatchaCommand::getRewardCount(*(Instance + 48), *(a1 + 16));
}

//----- (0000000000963AE8) ----------------------------------------------------
// Alternative name is '_ZN13OldBoxHandlerD1Ev'
__int64 __fastcall OldBoxHandler::~OldBoxHandler(__int64 a1)
{
  __int64 v2; // x0
  void *v3; // x0
  __int64 result; // x0

  v2 = *(a1 + 32);
  *a1 = off_D48CF0;
  if ( v2 )
  {
    LogicGemOffer::destruct(v2);
    v3 = *(a1 + 32);
    if ( v3 )
      ___ZdlPv(v3);
    *(a1 + 32) = 0;
  }
  result = *(a1 + 40);
  if ( result )
    result = (*(*result + 8LL))(result);
  *(a1 + 8) = 0;
  *(a1 + 16) = 0;
  *(a1 + 32) = 0;
  *(a1 + 40) = 0;
  *(a1 + 24) = 0;
  return result;
}
// D48CF0: using guessed type void (__fastcall *off_D48CF0[2])(OldBoxHandler *__hidden this);
