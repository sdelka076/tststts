//
// Group: ShopItemAnim
// Total functions: 17
//

//----- (000000000019760C) ----------------------------------------------------
bool __fastcall ShopItemAnim::hasBeenSeen(_QWORD *a1)
{
  __int64 v2; // x20
  int v3; // w0
  _QWORD *v4; // x8
  int v5; // w0

  v2 = *(HomeMode::getInstance() + 48);
  v3 = (*(*a1 + 400LL))(a1);
  v4 = a1[44];
  LODWORD(a1) = v3;
  v5 = (*(*v4 + 448LL))(v4, v4);
  return LogicClearShopTickersCommand::getOfferState(v2, a1, v5, -1) != 0;
}

//----- (00000000002C71F0) ----------------------------------------------------
__int64 __fastcall ShopItemAnim::buttonPressed(__int64 a1)
{
  GameButton::buttonPressed(a1);
  return (*(**(a1 + 352) + 288LL))(*(a1 + 352));
}

//----- (00000000002DA760) ----------------------------------------------------
// Alternative name is '_ZN12ShopItemAnimC1EP4ShopP8ShopItemi'
void __fastcall ShopItemAnim::ShopItemAnim(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  const char *v8; // x8
  char *v9; // x1
  __int64 MovieClip; // x21
  int TotalFrames; // w0
  __int64 MovieClipByName; // x22
  __int64 v13; // x21
  int v14; // w0
  int OfferState; // w0
  __int64 v16; // x21
  int v17; // w1
  void *v18; // x0
  _BYTE v19[16]; // [xsp+8h] [xbp-58h] BYREF
  _BYTE v20[16]; // [xsp+18h] [xbp-48h] BYREF
  __int64 v21; // [xsp+28h] [xbp-38h]

  v21 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  GameButton::GameButton(a1);
  *(a1 + 352) = a3;
  *(a1 + 360) = 0;
  *(a1 + 368) = 0;
  *a1 = off_D50F40;
  *(a1 + 344) = a2;
  String::String(v20, "sc/ui.sc");
  v8 = "shop_list_med_entry_anim";
  if ( a4 == 2 )
    v8 = "shop_entry_anim_spotlight";
  if ( a4 == 1 )
    v9 = "shop_item_entry_anim";
  else
    v9 = v8;
  String::String(v19, v9);
  MovieClip = HomeScreen::getMovieClip(v20, v19);
  String::~String(v19);
  String::~String(v20);
  TotalFrames = MovieClip::getTotalFrames(MovieClip);
  MovieClip::gotoAndStopFrameIndex(MovieClip, TotalFrames - 1);
  MovieClipByName = MovieClip::getMovieClipByName(MovieClip, "content");
  *(MovieClip::getMovieClipByName(MovieClipByName, "hide") + 8) = 0;
  Sprite::addChild(MovieClipByName, a3);
  (*(*a1 + 296LL))(a1, MovieClip, 1);
  v13 = *(HomeMode::getInstance() + 48);
  LODWORD(MovieClipByName) = (*(*a1 + 400LL))(a1);
  v14 = (*(**(a1 + 352) + 448LL))(*(a1 + 352), *(a1 + 352));
  OfferState = LogicClearShopTickersCommand::getOfferState(v13, MovieClipByName, v14, -1);
  v16 = *(a1 + 96);
  if ( OfferState )
  {
    v17 = MovieClip::getTotalFrames(*(a1 + 96)) - 1;
  }
  else
  {
    v17 = 0;
    *(v16 + 8) = 0;
  }
  MovieClip::gotoAndStopFrameIndex(v16, v17);
  v18 = (*(*a3 + 456LL))(a3);
  if ( v18 )
    Sprite::setHitArea(a1, v18);
}
// D50F40: using guessed type void (__fastcall *off_D50F40[2])(ShopItemAnim *__hidden this);

//----- (00000000003162A0) ----------------------------------------------------
void __fastcall ShopItemAnim::startEntryAnimation(__int64 a1)
{
  __int64 v1; // x19
  int TotalFrames; // w0
  __int64 v3; // x19
  _QWORD *SoundByName; // x0
  _BYTE v5[16]; // [xsp+8h] [xbp-28h] BYREF
  __int64 v6; // [xsp+18h] [xbp-18h]

  v6 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v1 = *(a1 + 96);
  *(v1 + 8) = 1;
  TotalFrames = MovieClip::getTotalFrames(v1);
  MovieClip::gotoAndPlayFrameIndex(v1, 0, TotalFrames - 1);
  v3 = SoundManager::sm_pInstance;
  String::String(v5, "Shop_item_appear");
  SoundByName = LogicDataTables::getSoundByName(v5, 0);
  SoundManager::playSound(v3, SoundByName, -1, -1, 1.0, 0.0, 1.0);
  String::~String(v5);
}
// 11FD630: using guessed type __int64 SoundManager::sm_pInstance;

//----- (0000000000366EF4) ----------------------------------------------------
__int64 __fastcall ShopItemAnim::getChronosEventId(__int64 a1)
{
  return (*(**(a1 + 352) + 448LL))(*(a1 + 352));
}

//----- (00000000003F27A0) ----------------------------------------------------
__int64 __fastcall ShopItemAnim::update(__int64 a1)
{
  return (*(**(a1 + 352) + 376LL))(*(a1 + 352));
}

//----- (000000000044A2CC) ----------------------------------------------------
__int64 __fastcall ShopItemAnim::getAnimState(__int64 a1)
{
  __int64 v1; // x0

  v1 = *(a1 + 96);
  if ( *(v1 + 69) >= 2u )
    return 2 * (MovieClip::getCurrentFrame(v1) != 0);
  else
    return 1;
}

//----- (000000000051E140) ----------------------------------------------------
// Alternative name is '_ZN12ShopItemAnimD1Ev'
double __fastcall ShopItemAnim::~ShopItemAnim(__int64 a1)
{
  __int64 v2; // x0

  v2 = *(a1 + 352);
  *a1 = off_D50F40;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  *(a1 + 344) = 0;
  *(a1 + 352) = 0;
  *(a1 + 368) = 0;
  *(a1 + 360) = 0;
  return GameButton::~GameButton(a1);
}
// D50F40: using guessed type void (__fastcall *off_D50F40[2])(ShopItemAnim *__hidden this);

//----- (0000000000554710) ----------------------------------------------------
__int64 __fastcall ShopItemAnim::initAnimPlayback(__int64 a1)
{
  __int64 v2; // x20
  int v3; // w21
  int v4; // w0
  int OfferState; // w0
  __int64 v6; // x19
  int v7; // w1

  v2 = *(HomeMode::getInstance() + 48);
  v3 = (*(*a1 + 400LL))(a1);
  v4 = (*(**(a1 + 352) + 448LL))(*(a1 + 352), *(a1 + 352));
  OfferState = LogicClearShopTickersCommand::getOfferState(v2, v3, v4, -1);
  v6 = *(a1 + 96);
  if ( OfferState )
  {
    v7 = MovieClip::getTotalFrames(v6) - 1;
  }
  else
  {
    v7 = 0;
    *(v6 + 8) = 0;
  }
  return MovieClip::gotoAndStopFrameIndex(v6, v7);
}

//----- (00000000005CFF38) ----------------------------------------------------
void __fastcall ShopItemAnim::~ShopItemAnim(_QWORD *a1)
{
  __int64 v2; // x0

  v2 = a1[44];
  *a1 = off_D50F40;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  a1[43] = 0;
  a1[44] = 0;
  *(a1 + 368) = 0;
  a1[45] = 0;
  GameButton::~GameButton(a1);
  ___ZdlPv(a1);
}
// D50F40: using guessed type void (__fastcall *off_D50F40[2])(ShopItemAnim *__hidden this);

//----- (000000000063C814) ----------------------------------------------------
__int64 __fastcall ShopItemAnim::markInspected(__int64 a1)
{
  return (*(**(a1 + 352) + 392LL))(*(a1 + 352));
}

//----- (0000000000713008) ----------------------------------------------------
__int64 __fastcall ShopItemAnim::beforeSizeCalculation(__int64 a1)
{
  return (*(**(a1 + 352) + 424LL))(*(a1 + 352));
}

//----- (0000000000724188) ----------------------------------------------------
__int64 __fastcall ShopItemAnim::getFilterType(__int64 a1)
{
  return (*(**(a1 + 352) + 400LL))(*(a1 + 352));
}

//----- (00000000007C80E8) ----------------------------------------------------
__int64 __fastcall ShopItemAnim::afterInitialArrange(__int64 a1)
{
  __int64 v1; // x19
  int v2; // w20
  int v3; // w2

  v1 = *(a1 + 96);
  *(v1 + 8) = *(a1 + 368);
  v2 = *(a1 + 364);
  if ( *(a1 + 360) != 1 )
    return MovieClip::gotoAndStopFrameIndex(v1, v2);
  v3 = MovieClip::getTotalFrames(v1) - 1;
  return MovieClip::gotoAndPlayFrameIndex(v1, v2, v3);
}

//----- (00000000008EBE54) ----------------------------------------------------
__int64 __fastcall ShopItemAnim::resetBillingCheckTimer(__int64 a1)
{
  return (*(**(a1 + 352) + 384LL))(*(a1 + 352));
}

//----- (0000000000900E00) ----------------------------------------------------
__int64 __fastcall ShopItemAnim::afterSizeCalculation(__int64 a1)
{
  return (*(**(a1 + 352) + 432LL))(*(a1 + 352));
}

//----- (0000000000901AB4) ----------------------------------------------------
__int64 __fastcall ShopItemAnim::beforeInitialArrange(__int64 a1)
{
  __int64 v2; // x0
  int v3; // w8
  int CurrentFrame; // w8
  int v5; // w0
  __int64 v6; // x20
  int v7; // w1

  v2 = *(a1 + 96);
  *(a1 + 368) = *(v2 + 8);
  if ( *(v2 + 69) >= 2u )
  {
    CurrentFrame = MovieClip::getCurrentFrame(v2);
    v2 = *(a1 + 96);
    v3 = 2 * (CurrentFrame != 0);
  }
  else
  {
    v3 = 1;
  }
  *(a1 + 360) = v3;
  v5 = MovieClip::getCurrentFrame(v2);
  v6 = *(a1 + 96);
  *(a1 + 364) = v5;
  *(v6 + 8) = 1;
  v7 = MovieClip::getTotalFrames(v6) - 1;
  return MovieClip::gotoAndStopFrameIndex(v6, v7);
}
