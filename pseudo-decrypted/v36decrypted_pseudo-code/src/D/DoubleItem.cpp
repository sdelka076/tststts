//
// Group: DoubleItem
// Total functions: 7
//

//----- (00000000003643D4) ----------------------------------------------------
void __fastcall DoubleItem::~DoubleItem(char *a1)
{
  void *v1; // x20
  __int64 v3; // x0
  __int64 v4; // x0
  void *v5; // x0

  v1 = *(a1 + 45);
  *a1 = off_D57470;
  if ( v1 )
  {
    MovieClip::~MovieClip(v1);
    ___ZdlPv(v1);
  }
  v3 = *(a1 + 43);
  *(a1 + 45) = 0;
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  v4 = *(a1 + 44);
  *(a1 + 43) = 0;
  if ( v4 )
  {
    LogicGemOffer::destruct(v4);
    v5 = *(a1 + 44);
    if ( v5 )
      ___ZdlPv(v5);
    *(a1 + 44) = 0;
  }
  *(a1 + 21) = 0u;
  *(a1 + 22) = 0u;
  *(a1 + 364) = 0u;
  GameButton::~GameButton(a1);
  ___ZdlPv(a1);
}
// D57470: using guessed type void (__fastcall *off_D57470[2])(DoubleItem *__hidden this);

//----- (00000000003AF094) ----------------------------------------------------
__int64 __fastcall DoubleItem::buttonPressed(__int64 a1)
{
  __int64 Instance; // x0
  __int64 result; // x0
  __int64 v4; // x20
  int v5; // w8
  __int64 v6; // x21
  __int64 v7; // x0
  __int64 v8; // x20
  __int64 v9; // x0

  GameButton::buttonPressed(a1);
  Instance = GUI::getInstance();
  result = GUI::removePopover(Instance);
  v4 = *(a1 + 336);
  if ( !*(v4 + 408) )
  {
    v5 = *(v4 + 396);
    *(v4 + 408) = 1;
    if ( v5 >= 1 )
    {
      v6 = 0;
      do
      {
        v7 = *(*(v4 + 384) + 8 * v6);
        (*(*v7 + 104LL))(v7, 0);
        ++v6;
      }
      while ( v6 < *(v4 + 396) );
    }
    v8 = ___Znwm(0x28u);
    LogicClaimAdRewardCommand::LogicClaimAdRewardCommand(v8, 0);
    *(v8 + 32) = *(a1 + 368);
    v9 = HomeMode::getInstance();
    return HomeMode::addCommand(v9, v8);
  }
  return result;
}

//----- (0000000000447F74) ----------------------------------------------------
__int64 __fastcall DoubleItem::getDoubleAnim(__int64 a1)
{
  return MovieClip::getMovieClipByName(*(*(a1 + 344) + 24LL), "double_anim");
}

//----- (000000000047FE74) ----------------------------------------------------
float __fastcall DoubleItem::update(__int64 a1, float a2)
{
  float v3; // s1
  int v4; // s3
  float v5; // s0

  v3 = 0.0;
  if ( !*(*(a1 + 336) + 408LL) )
  {
    v4 = *(a1 + 368);
    v5 = *(a1 + 376) + a2;
    *(a1 + 376) = v5;
    v3 = __sinf((v5 * 8.0) + (v4 * 1.1)) * 1.3;
  }
  return DisplayObject::rotate(*(*(a1 + 344) + 24LL), v3);
}

//----- (000000000051D528) ----------------------------------------------------
// Alternative name is '_ZN10DoubleItemD1Ev'
double __fastcall DoubleItem::~DoubleItem(__int64 a1)
{
  void *v1; // x20
  __int64 v3; // x0
  __int64 v4; // x0
  void *v5; // x0

  v1 = *(a1 + 360);
  *a1 = off_D57470;
  if ( v1 )
  {
    MovieClip::~MovieClip(v1);
    ___ZdlPv(v1);
  }
  v3 = *(a1 + 344);
  *(a1 + 360) = 0;
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  v4 = *(a1 + 352);
  *(a1 + 344) = 0;
  if ( v4 )
  {
    LogicGemOffer::destruct(v4);
    v5 = *(a1 + 352);
    if ( v5 )
      ___ZdlPv(v5);
    *(a1 + 352) = 0;
  }
  *(a1 + 336) = 0u;
  *(a1 + 352) = 0u;
  *(a1 + 364) = 0u;
  return GameButton::~GameButton(a1);
}
// D57470: using guessed type void (__fastcall *off_D57470[2])(DoubleItem *__hidden this);

//----- (000000000063AE28) ----------------------------------------------------
// Alternative name is '_ZN10DoubleItemC1EP15DoubleDropPopupP10GatchaDropi'
void __fastcall DoubleItem::DoubleItem(__int64 *a1, __int64 a2, __int64 a3, int a4)
{
  __int64 MovieClip; // x21
  __int64 v9; // x0
  int v10; // w8
  __int64 v11; // x22
  __int64 v12; // x0
  int v13; // w8
  __int64 v14; // x9
  __int64 v15; // x23
  void *MovieClipByName; // x21
  __int64 v17; // x22
  float v18; // s8
  float v19; // s0
  __int64 v20; // x21
  _QWORD *SoundByName; // x0
  __int64 v22; // x0
  __int64 TextFieldByName; // x19
  float v24; // s0
  int v25; // [xsp+0h] [xbp-90h]
  _BYTE v26[16]; // [xsp+8h] [xbp-88h] BYREF
  _BYTE v27[16]; // [xsp+18h] [xbp-78h] BYREF
  _BYTE v28[16]; // [xsp+28h] [xbp-68h] BYREF
  _QWORD v29[3]; // [xsp+38h] [xbp-58h] BYREF

  v29[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  GameButton::GameButton(a1);
  *(a1 + 94) = 0;
  *a1 = off_D57470;
  *(a1 + 45) = 0u;
  *(a1 + 43) = 0u;
  a1[42] = a2;
  *(a1 + 92) = a4;
  *(a1 + 93) = *a3;
  String::String(v28, "sc/ui.sc");
  String::String(v27, "gatcha_ad_item");
  MovieClip = HomeScreen::getMovieClip(v28, v27);
  String::~String(v27);
  String::~String(v28);
  (*(*a1 + 296))(a1, MovieClip, 1);
  if ( *a3 == 6 )
  {
    v12 = ___Znwm(0x18u);
    v13 = *(a3 + 40);
    v14 = *(a3 + 8);
    v11 = v12;
    *v12 = 8;
    *(v12 + 4) = v13;
    *(v12 + 8) = v14;
    *(v12 + 16) = 0;
  }
  else if ( *a3 == 7 )
  {
    v9 = ___Znwm(0x18u);
    v10 = *(a3 + 4);
    v11 = v9;
    *(v9 + 8) = 0;
    *v9 = 1;
    *(v9 + 4) = v10;
    *(v9 + 16) = 0;
  }
  else
  {
    String::format(v29, "Unsupported doubled drop: %i", v25);
    Debugger::error(v29);
    String::~String(v29);
    v11 = 0;
  }
  a1[44] = v11;
  v15 = ___Znwm(0x60u);
  GemOfferItem::GemOfferItem(v15, v11, 4, 0);
  a1[43] = v15;
  MovieClipByName = MovieClip::getMovieClipByName(MovieClip, "item");
  v17 = *(a1[43] + 24);
  v18 = DisplayObject::getX(MovieClipByName);
  v19 = DisplayObject::getY(MovieClipByName);
  DisplayObject::setXY(v17, v18, v19);
  if ( MovieClipByName )
  {
    MovieClip::~MovieClip(MovieClipByName);
    ___ZdlPv(MovieClipByName);
  }
  Sprite::addChild(a1[12], *(a1[43] + 24));
  *(MovieClip::getMovieClipByName(*(a1[43] + 24), "double_anim") + 8) = 0;
  v20 = SoundManager::sm_pInstance;
  String::String(v26, "ui_battle_end_mvp_you");
  SoundByName = LogicDataTables::getSoundByName(v26, 0);
  SoundManager::playSound(v20, SoundByName, -1, -1, 1.0, 0.0, 1.0);
  String::~String(v26);
  (*(*a1 + 104))(a1, 0);
  v22 = MovieClip::getMovieClipByName(*(a1[43] + 24), "progress_bar");
  a1[45] = v22;
  if ( v22 )
    Sprite::addChild(a1[12], v22);
  if ( *a3 == 6 )
  {
    TextFieldByName = MovieClip::getTextFieldByName(*(a1[43] + 24), "amount_txt");
    v24 = DisplayObject::getX(TextFieldByName);
    DisplayObject::setX(TextFieldByName, v24 + 10.0);
  }
}
// 63AF5C: variable 'v25' is possibly undefined
// D57470: using guessed type void (__fastcall *off_D57470[2])(DoubleItem *__hidden this);
// 11FD630: using guessed type __int64 SoundManager::sm_pInstance;

//----- (0000000000770254) ----------------------------------------------------
__int64 __fastcall DoubleItem::createOffer(__int64 a1, int *a2)
{
  int v3; // w1
  __int64 result; // x0
  int v5; // w8
  int v6; // w8
  __int64 v7; // x9
  int v8; // [xsp+0h] [xbp-30h]
  _QWORD v9[3]; // [xsp+8h] [xbp-28h] BYREF

  v9[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v3 = *a2;
  if ( v3 == 6 )
  {
    result = ___Znwm(0x18u);
    v6 = a2[10];
    v7 = *(a2 + 1);
    *(result + 16) = 0;
    *result = 8;
    *(result + 4) = v6;
    *(result + 8) = v7;
  }
  else if ( v3 == 7 )
  {
    result = ___Znwm(0x18u);
    v5 = a2[1];
    *(result + 8) = 0;
    *(result + 16) = 0;
    *result = 1;
    *(result + 4) = v5;
  }
  else
  {
    String::format(v9, "Unsupported doubled drop: %i", v8);
    Debugger::error(v9);
    String::~String(v9);
    return 0;
  }
  return result;
}
// 7702D8: variable 'v8' is possibly undefined
