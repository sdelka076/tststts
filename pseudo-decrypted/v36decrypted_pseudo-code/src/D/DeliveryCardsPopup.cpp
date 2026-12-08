//
// Group: DeliveryCardsPopup
// Total functions: 47
//

//----- (0000000000192030) ----------------------------------------------------
void __fastcall DeliveryCardsPopup::prepareStarPointsExecution(__int64 a1)
{
  __int64 MovieClip; // x0
  int v3; // w20
  __int64 MovieClipByName; // x21
  __int64 ShopItemByType; // x0
  int IconFrame; // w22
  int v7; // w8
  int v8; // w1
  __int64 TextFieldByName; // x21
  __int64 v10; // x0
  __int64 v11; // x20
  void *String; // x0
  __int64 v13; // x0
  __int64 v14; // x20
  void *v15; // x0
  __int64 v16; // x0
  __int64 v17; // x20
  __int64 v18; // x0
  __int64 v19; // x8
  int v20; // [xsp+0h] [xbp-50h]
  _QWORD v21[3]; // [xsp+8h] [xbp-48h] BYREF

  v21[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  *(a1 + 392) = ResourceManager::getMovieClip("sc/ui.sc", "gatcha_screen_star_points_drop");
  MovieClip = GUIContainer::getMovieClip(a1);
  Sprite::addChildAt(MovieClip, *(a1 + 392), *(a1 + 584));
  v3 = *(*(*(*(**(a1 + 344) + 8LL * *(a1 + 336)) + 16LL) + 8LL * *(a1 + 340)) + 4LL);
  MovieClipByName = MovieClip::getMovieClipByName(*(a1 + 392), "icon_animation");
  if ( MovieClip::getTotalFrames(MovieClipByName) >= 2 && (ShopItemByType = LogicDataTables::getShopItemByType(17)) != 0 )
  {
    IconFrame = LogicShopItemData::getIconFrame(ShopItemByType, v3);
    v7 = MovieClip::getTotalFrames(MovieClipByName) - 1;
    if ( (IconFrame & ~(IconFrame >> 31)) <= v7 )
      v8 = IconFrame & ~(IconFrame >> 31);
    else
      v8 = v7;
  }
  else
  {
    v8 = 0;
  }
  MovieClip::gotoAndStopFrameIndex(MovieClipByName, v8);
  TextFieldByName = MovieClip::getTextFieldByName(MovieClipByName, "txt");
  String::format(v21, "x %i", v20);
  TextField::setText(TextFieldByName, v21);
  String::~String(v21);
  v10 = MovieClip::getMovieClipByName(*(a1 + 392), "description_txt");
  v11 = MovieClip::getTextFieldByName(v10, "txt");
  String = StringTable::getString("TID_GATCHA_SCREEN_STAR_POINT_DROP_TITLE");
  MovieClipHelper::setTextAndScaleIfNecessary(v11, String, 0, 0);
  v13 = MovieClip::getMovieClipByName(*(a1 + 392), "yoken_info");
  v14 = MovieClip::getTextFieldByName(v13, "desc_txt");
  v15 = StringTable::getString("TID_GATCHA_SCREEN_STAR_POINT_DROP_DESC");
  TextField::setText(v14, v15);
  MovieClip::stop(*(a1 + 392));
  v16 = *(a1 + 400);
  if ( v16 )
    (*(*v16 + 8LL))(v16);
  *(a1 + 400) = 0;
  v17 = ___Znwm(0x18u);
  SequencedExecution::SequencedExecution(v17);
  *(a1 + 400) = v17;
  v18 = ___Znwm(0x30u);
  v19 = *(a1 + 392);
  *(v18 + 16) = 256;
  *(v18 + 20) = 0xFFFFFFFFLL;
  *(v18 + 36) = -1;
  *(v18 + 18) = 0;
  *(v18 + 40) = 0;
  *(v18 + 28) = 3212836864LL;
  *v18 = off_D3E3C0;
  *(v18 + 8) = v19;
  SequencedExecution::add(v17, v18);
}
// 19212C: variable 'v20' is possibly undefined
// D3E3C0: using guessed type void (__fastcall *off_D3E3C0[2])(PlayAnimation *__hidden this);

//----- (000000000019E828) ----------------------------------------------------
__int64 __fastcall DeliveryCardsPopup::getHeroesYetToDrop(__int64 a1, int a2)
{
  __int64 v2; // x9
  __int64 v3; // x8
  __int64 v6; // x0
  unsigned int HeroesYetToDrop; // w0
  __int64 v8; // x8
  unsigned int v9; // w21
  int v10; // w9
  __int64 v11; // x22
  int v12; // w0

  v2 = *(a1 + 344);
  v3 = *(a1 + 336);
  if ( v3 >= *(v2 + 12) )
    v6 = 0;
  else
    v6 = *(*v2 + 8 * v3);
  HeroesYetToDrop = DeliveryUnit::getHeroesYetToDrop(v6, *(a1 + 340) + 1, a2);
  v8 = *(a1 + 344);
  v9 = HeroesYetToDrop;
  v10 = *(a1 + 336) + 1;
  if ( v10 < *(v8 + 12) )
  {
    v11 = v10;
    do
    {
      v12 = DeliveryUnit::getHeroesYetToDrop(*(*v8 + 8 * v11), 0, a2);
      v8 = *(a1 + 344);
      ++v11;
      v9 += v12;
    }
    while ( v11 < *(v8 + 12) );
  }
  return v9;
}

//----- (00000000001A4420) ----------------------------------------------------
float __fastcall DeliveryCardsPopup::getMinDisplayTime(__int64 a1)
{
  return *(a1 + 360);
}

//----- (00000000001B6D88) ----------------------------------------------------
__int64 __fastcall DeliveryCardsPopup::getChestType(__int64 a1)
{
  __int64 v1; // x9
  __int64 v2; // x8
  __int64 v3; // x8

  v1 = *(a1 + 344);
  v2 = *(a1 + 336);
  if ( v2 < *(v1 + 12) && (v3 = *(*v1 + 8 * v2)) != 0 )
    return *(v3 + 8);
  else
    return 100;
}

//----- (00000000001B6DB8) ----------------------------------------------------
bool __fastcall DeliveryCardsPopup::isWaitingForData(__int64 a1)
{
  return *(a1 + 356) == 0;
}

//----- (00000000001BBC88) ----------------------------------------------------
void __fastcall DeliveryCardsPopup::~DeliveryCardsPopup(void *a1)
{
  DeliveryCardsPopup::~DeliveryCardsPopup(a1);
  ___ZdlPv(a1);
}

//----- (00000000001BC558) ----------------------------------------------------
// Alternative name is '_ZN18DeliveryCardsPopupD1Ev'
double __fastcall DeliveryCardsPopup::~DeliveryCardsPopup(__int64 a1)
{
  __int64 Instance; // x0
  __int64 HomeScreen; // x0
  __int64 **v4; // x21
  int v5; // w9
  char *v6; // x12
  int v7; // w8
  __int64 v8; // x20
  unsigned __int64 v9; // x10
  char *v10; // x9
  _OWORD *v11; // x12
  __int64 v12; // x13
  __int128 v13; // q1
  _QWORD *v14; // x9
  _QWORD *v15; // x20
  _QWORD *v16; // x8
  _QWORD *v17; // x21
  _QWORD *v18; // x8
  __int64 *v19; // x22
  __int64 *v20; // x8
  void *v21; // x20
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 v27; // x0
  void *v28; // x20
  __int64 v29; // x0
  __int64 v30; // x0
  void *v31; // x20
  __int64 v32; // x9
  __int64 v33; // x10
  void *v34; // x8
  void *v35; // x0
  void *v36; // x0
  void *v37; // x0

  *a1 = off_D4C6D0;
  *(a1 + 96) = &off_D4C930;
  Instance = HomeMode::getInstance();
  HomeScreen = HomeMode::getHomeScreen(Instance);
  HomeScreen::hideLoadingIcon(HomeScreen);
  if ( *(a1 + 508) )
  {
    SoundManager::fadeMusic(SoundManager::sm_pInstance, *(SoundManager::sm_pInstance + 48), 1.0, 1.0);
    if ( *(a1 + 368) )
      SoundManager::stopSound(SoundManager::sm_pInstance, *(a1 + 384));
    if ( *(a1 + 376) )
      SoundManager::stopSound(SoundManager::sm_pInstance, *(a1 + 388));
  }
  v4 = *(a1 + 344);
  if ( !v4 )
    goto LABEL_25;
  v5 = *(v4 + 3);
  if ( !v5 )
  {
LABEL_21:
    if ( *v4 )
      ___ZdaPv(*v4);
    ___ZdlPv(v4);
    goto LABEL_24;
  }
  do
  {
    v6 = *v4;
    v7 = v5 - 1;
    v8 = **v4;
    *(v4 + 3) = v5 - 1;
    if ( v5 - 1 < 1 )
      goto LABEL_18;
    v9 = (v5 - 2) + 1LL;
    if ( v9 < 4 )
    {
      v10 = v6;
LABEL_16:
      v14 = v10 + 8;
      do
      {
        --v7;
        *(v14 - 1) = *v14;
        ++v14;
      }
      while ( v7 > 0 );
      goto LABEL_18;
    }
    v7 -= (v5 - 1) & 0xFFFFFFFC;
    v10 = &v6[8 * (v9 & 0x1FFFFFFFCLL)];
    v11 = v6 + 16;
    v12 = v9 & 0x1FFFFFFFCLL;
    do
    {
      v13 = *(v11 + 8);
      v12 -= 4;
      *(v11 - 1) = *(v11 - 8);
      *v11 = v13;
      v11 += 2;
    }
    while ( v12 );
    if ( v9 != (v9 & 0x1FFFFFFFCLL) )
      goto LABEL_16;
LABEL_18:
    if ( v8 )
    {
      (**v8)(v8);
      (*(*v8 + 16LL))(v8);
    }
    v4 = *(a1 + 344);
    v5 = *(v4 + 3);
  }
  while ( v5 );
  if ( v4 )
    goto LABEL_21;
LABEL_24:
  *(a1 + 344) = 0;
LABEL_25:
  v15 = *(a1 + 536);
  v16 = *(a1 + 544);
  if ( v15 != v16 )
  {
    do
    {
      if ( *v15 )
      {
        (*(**v15 + 8LL))(*v15);
        v16 = *(a1 + 544);
      }
      ++v15;
    }
    while ( v15 != v16 );
    v15 = *(a1 + 536);
  }
  v17 = *(a1 + 512);
  v18 = *(a1 + 520);
  *(a1 + 544) = v15;
  if ( v17 != v18 )
  {
    do
    {
      if ( *v17 )
      {
        (*(**v17 + 8LL))(*v17);
        v18 = *(a1 + 520);
      }
      ++v17;
    }
    while ( v17 != v18 );
    v17 = *(a1 + 512);
  }
  v19 = *(a1 + 592);
  v20 = *(a1 + 600);
  *(a1 + 520) = v17;
  if ( v19 != v20 )
  {
    do
    {
      v21 = *v19;
      if ( *v19 )
      {
        MovieClip::~MovieClip(*v19);
        ___ZdlPv(v21);
        v20 = *(a1 + 600);
      }
      ++v19;
    }
    while ( v19 != v20 );
    v19 = *(a1 + 592);
  }
  v22 = *(a1 + 424);
  *(a1 + 600) = v19;
  if ( v22 )
    (*(*v22 + 8LL))(v22);
  v23 = *(a1 + 400);
  *(a1 + 424) = 0;
  if ( v23 )
    (*(*v23 + 8LL))(v23);
  v24 = *(a1 + 408);
  *(a1 + 400) = 0;
  if ( v24 )
    (*(*v24 + 8LL))(v24);
  v25 = *(a1 + 432);
  *(a1 + 408) = 0;
  if ( v25 )
    (*(*v25 + 8LL))(v25);
  v26 = *(a1 + 440);
  *(a1 + 432) = 0;
  if ( v26 )
    (*(*v26 + 8LL))(v26);
  v27 = *(a1 + 448);
  *(a1 + 440) = 0;
  if ( v27 )
    (*(*v27 + 8LL))(v27);
  v28 = *(a1 + 392);
  *(a1 + 448) = 0;
  if ( v28 )
  {
    MovieClip::~MovieClip(v28);
    ___ZdlPv(v28);
  }
  v29 = *(a1 + 464);
  *(a1 + 392) = 0;
  if ( v29 )
    (*(*v29 + 8LL))(v29);
  v30 = *(a1 + 456);
  *(a1 + 464) = 0;
  if ( v30 )
    (*(*v30 + 8LL))(v30);
  v31 = *(a1 + 472);
  *(a1 + 456) = 0;
  if ( v31 )
  {
    MovieClip::~MovieClip(v31);
    ___ZdlPv(v31);
  }
  *(a1 + 356) = 0;
  *(a1 + 336) = 0;
  *(a1 + 344) = 0;
  *(a1 + 368) = 0;
  *(a1 + 376) = 0;
  *(a1 + 432) = 0;
  *(a1 + 400) = 0u;
  *(a1 + 416) = 0u;
  *(a1 + 384) = -1;
  *(a1 + 472) = 0;
  *(a1 + 440) = 0u;
  *(a1 + 456) = 0u;
  *(a1 + 504) = -1;
  *(a1 + 508) = 1;
  v32 = *(a1 + 512);
  *(a1 + 360) = 1036831949;
  v33 = *(a1 + 536);
  v34 = *(a1 + 592);
  v35 = *(a1 + 560);
  *(a1 + 480) = -1;
  *(a1 + 392) = 0;
  *(a1 + 488) = 0;
  *(a1 + 496) = 0;
  *(a1 + 500) = 0;
  *(a1 + 520) = v32;
  *(a1 + 544) = v33;
  *(a1 + 492) = 0;
  *(a1 + 584) = 0;
  *(a1 + 600) = v34;
  *(a1 + 568) = v35;
  *(a1 + 364) = 0;
  if ( v34 )
  {
    *(a1 + 600) = v34;
    ___ZdlPv(v34);
    v35 = *(a1 + 560);
  }
  if ( v35 )
  {
    *(a1 + 568) = v35;
    ___ZdlPv(v35);
  }
  v36 = *(a1 + 536);
  if ( v36 )
  {
    *(a1 + 544) = v36;
    ___ZdlPv(v36);
  }
  v37 = *(a1 + 512);
  if ( v37 )
  {
    *(a1 + 520) = v37;
    ___ZdlPv(v37);
  }
  return PopupBase::~PopupBase(a1);
}
// D4C6D0: using guessed type void (__fastcall *off_D4C6D0[2])(DeliveryCardsPopup *__hidden this);
// D4C930: using guessed type __int64 (__fastcall *off_D4C930)(GUIContainer *__hidden this);
// 11FD630: using guessed type __int64 SoundManager::sm_pInstance;

//----- (0000000000276C00) ----------------------------------------------------
__int64 DeliveryCardsPopup::fadeFromGachaMusicVolume()
{
  return SoundManager::fadeMusic(SoundManager::sm_pInstance, *(SoundManager::sm_pInstance + 48), 1.0, 0.5);
}
// 11FD630: using guessed type __int64 SoundManager::sm_pInstance;

//----- (0000000000282B08) ----------------------------------------------------
__int64 __fastcall DeliveryCardsPopup::update(__int64 a1, long double a2)
{
  int v4; // w8
  int CurrentFrame; // w0
  int v6; // w8
  __int64 v7; // x20
  _QWORD *SoundByName; // x0
  __int64 v9; // x0
  __int64 v10; // x0
  __int64 v11; // x8
  __int64 v12; // x0
  __int64 result; // x0
  __int64 v14; // x0
  __int64 *v15; // x20
  __int64 v16; // x8
  unsigned __int64 v17; // x9
  unsigned __int64 v18; // x20
  __int64 v19; // x9
  bool v20; // cc
  _BYTE v21[16]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v22; // [xsp+18h] [xbp-28h]

  v22 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  PopupBase::update(a1, *&a2);
  v4 = *(a1 + 356);
  *(a1 + 488) = *(a1 + 488) + *&a2;
  if ( v4 == 2 )
  {
    CurrentFrame = MovieClip::getCurrentFrame(*(a1 + 472));
    v6 = *(a1 + 484);
    if ( v6 != -1 && CurrentFrame >= v6 )
    {
      *(a1 + 484) = -1;
      v7 = SoundManager::sm_pInstance;
      String::String(v21, "Safe_open_elixir");
      SoundByName = LogicDataTables::getSoundByName(v21, 0);
      SoundManager::playSound(v7, SoundByName, -1, -1, 1.0, 0.0, 1.0);
      String::~String(v21);
    }
    v9 = *(a1 + 464);
    if ( v9 && Sprite3D::getCurrentFrame(v9) > 260.0
      || *(a1 + 480) != -1 && MovieClip::getCurrentFrame(*(a1 + 472)) >= *(a1 + 480) )
    {
      DisplayObject::removeFromParent(*(a1 + 464));
      if ( *(a1 + 356) <= 2 )
      {
        *(a1 + 356) = 3;
        DeliveryCardsPopup::refresh(a1);
      }
    }
  }
  if ( *(a1 + 504) == -1 || (v10 = *(a1 + 392)) == 0 || MovieClip::getCurrentFrame(v10) < *(a1 + 504) || *(a1 + 500) )
  {
    v11 = *(a1 + 432);
    if ( !v11 )
      goto LABEL_21;
  }
  else
  {
    SceneRenderer::changeAnimationTo(*(a1 + 432), 2, 3, -1.0);
    if ( ZN6Assert7g_falseE )
    {
      while ( 1 )
        ;
    }
    HeroModelItem::playSignatureSound(*(**(*(a1 + 432) + 160LL) + 24LL), 1.3);
    DeliveryCardsPopup::playDropSpecificSounds(a1, 0.8);
    *(a1 + 496) = 0;
    *(a1 + 500) = 1;
    v11 = *(a1 + 432);
    if ( !v11 )
      goto LABEL_21;
  }
  if ( *(a1 + 500) )
  {
    if ( ZN6Assert7g_falseE )
    {
      while ( 1 )
LABEL_18:
        ;
    }
  }
  else
  {
    *(a1 + 496) = *(a1 + 496) - *&a2;
    if ( ZN6Assert7g_falseE )
      goto LABEL_18;
  }
  sc3dWorldObject::setYaw(*(**(v11 + 160) + 40LL), *(a1 + 496) * 1500.0);
  SceneRenderer::update(*(a1 + 432), a2);
LABEL_21:
  v12 = *(a1 + 400);
  if ( v12 )
  {
    result = (*(*v12 + 16LL))(v12, a2);
    if ( (result & 1) == 0 )
      goto LABEL_34;
    v14 = *(a1 + 400);
    if ( v14 )
      (*(*v14 + 8LL))(v14);
    result = *(a1 + 408);
    v15 = (a1 + 408);
    *(a1 + 400) = 0;
    if ( !result )
      goto LABEL_27;
LABEL_26:
    result = (*(*result + 8LL))(result);
LABEL_27:
    *v15 = 0;
    v15[1] = 0;
    goto LABEL_34;
  }
  result = *(a1 + 408);
  if ( result )
  {
    v15 = (a1 + 408);
    if ( *(a1 + 424) )
    {
      DataGained::update(*(a1 + 424), *&a2);
      result = *v15;
    }
    result = (*(*result + 16LL))(result, a2);
    if ( (result & 1) != 0 )
    {
      result = *v15;
      if ( !*v15 )
        goto LABEL_27;
      goto LABEL_26;
    }
  }
LABEL_34:
  v16 = *(a1 + 512);
  v17 = (*(a1 + 520) - v16) >> 3;
  if ( v17 >= 1 )
  {
    v18 = 0;
    do
    {
      if ( v17 <= v18 )
        __abort();
      result = (*(**(v16 + 8 * v18) + 360LL))(*(v16 + 8 * v18), a2);
      v16 = *(a1 + 512);
      ++v18;
      v19 = *(a1 + 520) - v16;
      v20 = v18 < (v19 >> 3);
      v17 = v19 >> 3;
    }
    while ( v20 );
  }
  return result;
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
// 11FD630: using guessed type __int64 SoundManager::sm_pInstance;

//----- (00000000002B1A34) ----------------------------------------------------
__int64 __fastcall DeliveryCardsPopup::incrementRemainingHeroPower(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // x8
  __int64 v4; // x12
  unsigned __int64 v5; // x9
  __int64 v6; // x10
  unsigned __int64 v7; // x11
  signed __int64 v8; // x12
  __int64 result; // x0

  v3 = *(a1 + 560);
  v4 = *(a1 + 568) - v3;
  v5 = v4 >> 4;
  if ( (v4 >> 4) < 1 )
    return 0;
  v6 = 0;
  v7 = 0;
  v8 = (v4 >> 4);
  while ( 1 )
  {
    if ( v5 <= v7 )
      __abort();
    if ( *(v3 + 8 + v6) == a2 )
      break;
    ++v7;
    v6 += 16;
    if ( v7 >= v8 )
      return 0;
  }
  result = *(v3 + v6);
  *(v3 + v6) = result + a3;
  return result;
}

//----- (00000000002BCC00) ----------------------------------------------------
__int64 __fastcall DeliveryCardsPopup::prepareItemExecution(__int64 a1)
{
  _QWORD *v2; // x20
  char *v3; // x1
  __int64 MovieClip; // x0
  __int64 MovieClipByName; // x22
  __int64 TextFieldByName; // x23
  __int64 Target; // x0
  void *TID; // x0
  void *String; // x0
  __int64 v10; // x0
  __int64 v11; // x21
  void *v12; // x0
  void *v13; // x0
  __int64 v14; // x21
  __int64 v15; // x23
  _QWORD *v16; // x24
  _QWORD *v17; // x8
  __int64 v18; // x0
  __int64 IconSWF; // x25
  __int64 v20; // x0
  char *IconExportName; // x0
  __int64 v22; // x24
  __int64 v23; // x0
  __int64 v24; // x21
  __int64 v25; // x22
  __int64 v26; // x23
  __int64 result; // x0
  _BYTE v28[16]; // [xsp+8h] [xbp-88h] BYREF
  _BYTE v29[16]; // [xsp+18h] [xbp-78h] BYREF
  _QWORD v30[2]; // [xsp+28h] [xbp-68h] BYREF
  _QWORD v31[3]; // [xsp+38h] [xbp-58h] BYREF

  v31[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = ___Znwm(0x20u);
  UpgradeItem::UpgradeItem(v2, *(*(*(*(**(a1 + 344) + 8LL * *(a1 + 336)) + 16LL) + 8LL * *(a1 + 340)) + 32LL));
  if ( LogicCardData::getMetaType(*(*(*(*(**(a1 + 344) + 8LL * *(a1 + 336)) + 16LL) + 8LL * *(a1 + 340)) + 32LL)) == 5 )
    v3 = "gatcha_screen_item_drop";
  else
    v3 = "gatcha_screen_brawlstar_drop";
  *(a1 + 392) = ResourceManager::getMovieClip("sc/ui.sc", v3);
  MovieClip = GUIContainer::getMovieClip(a1);
  Sprite::addChildAt(MovieClip, *(a1 + 392), *(a1 + 584));
  MovieClipByName = MovieClip::getMovieClipByName(*(a1 + 392), "description_txt");
  TextFieldByName = MovieClip::getTextFieldByName(MovieClipByName, "brawler_name_txt");
  Target = LogicCardData::getTarget(*(*(*(*(**(a1 + 344) + 8LL * *(a1 + 336)) + 16LL) + 8LL * *(a1 + 340)) + 32LL));
  TID = LogicData::getTID(Target);
  String = StringTable::getString(TID);
  MovieClipHelper::setTextAndScaleIfNecessary(TextFieldByName, String, 0, 0);
  v10 = MovieClip::getTextFieldByName(MovieClipByName, "description_txt");
  UpgradeItem::setNameInto(v2, v10);
  v11 = MovieClip::getTextFieldByName(MovieClipByName, "name_txt");
  v12 = LogicData::getTID(v2[3]);
  v13 = StringTable::getString(v12);
  MovieClipHelper::setTextAndScaleIfNecessary(v11, v13, 0, 0);
  v14 = MovieClip::getMovieClipByName(*(a1 + 392), "yoken_info");
  v15 = MovieClip::getMovieClipByName(v14, "image_ph");
  v16 = ___Znwm(0x80u);
  DataIcon::DataIcon(v16, 0);
  v17 = *(a1 + 344);
  *(a1 + 440) = v16;
  v18 = LogicCardData::getTarget(*(*(*(*(*v17 + 8LL * *(a1 + 336)) + 16LL) + 8LL * *(a1 + 340)) + 32LL));
  IconSWF = LogicData::getIconSWF(v18);
  v20 = LogicCardData::getTarget(*(*(*(*(**(a1 + 344) + 8LL * *(a1 + 336)) + 16LL) + 8LL * *(a1 + 340)) + 32LL));
  IconExportName = LogicData::getIconExportName(v20);
  String::substring(IconExportName, 10, v29);
  operator+("hero_icon_", v29, v30);
  operator+(v30, "_big", v31);
  DataIcon::setIconClip(v16, IconSWF, v31);
  String::~String(v31);
  String::~String(v30);
  String::~String(v29);
  v22 = *(a1 + 440);
  String::String(v28, "image_ph");
  DataIcon::replaceInstanceWithIcon(v22, v15, v28, 1, 1);
  String::~String(v28);
  *(MovieClip::getMovieClipByName(v15, "image_ph") + 8) = 0;
  v23 = MovieClip::getTextFieldByName(v14, "spec_desc_txt");
  UpgradeItem::setDescInto(v2, v23, 1);
  v24 = MovieClip::getMovieClipByName(*(a1 + 392), "icon_animation");
  v25 = MovieClip::getMovieClipByName(v24, "icon");
  v26 = ___Znwm(0x30u);
  ItemIcon::ItemIcon(v26, 6, *(*(*(*(**(a1 + 344) + 8LL * *(a1 + 336)) + 16LL) + 8LL * *(a1 + 340)) + 32LL), v25);
  *(a1 + 448) = v26;
  Sprite::addChild(v24, *(v26 + 16));
  *(v25 + 8) = 0;
  ItemIcon::disableButton(*(a1 + 448), 1);
  *(v24 + 64) = 0;
  result = (*(*v2 + 8LL))(v2);
  *(a1 + 492) = 1;
  *(a1 + 360) = 1077936128;
  return result;
}

//----- (00000000002C7F48) ----------------------------------------------------
void __fastcall DeliveryCardsPopup::prepareTicketsExecution(__int64 a1)
{
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 ConfData; // x20
  __int64 ActiveEventForSlot; // x23
  __int64 FutureEventForSlot; // x0
  __int64 v7; // x24
  __int64 v8; // x28
  __int64 v9; // x0
  int GameModeVariation; // w21
  __int64 MovieClip; // x0
  __int64 MovieClipByName; // x0
  __int64 v13; // x9
  __int64 v14; // x8
  __int64 v15; // x20
  __int64 v16; // x8
  __int64 v17; // x9
  __int64 v18; // x0
  int Rarity; // w0
  __int64 v20; // x22
  __int64 TextFieldByName; // x26
  __int64 v22; // x0
  int *v23; // x8
  bool v24; // zf
  int v25; // w28
  unsigned __int64 v26; // x23
  __int64 v27; // x25
  char *v28; // x24
  unsigned __int64 NativeTime; // x0
  int v30; // w28
  void *String; // x0
  void *v32; // x23
  __int64 v33; // x23
  void *v34; // x0
  __int64 v35; // x0
  _QWORD *v36; // x23
  char *v37; // x1
  __int64 v38; // x21
  __int64 v39; // x21
  __int64 v40; // x22
  void *v41; // x0
  __int64 v42; // x9
  __int64 v43; // x8
  __int64 v44; // x8
  __int64 v45; // x21
  void *v46; // x0
  __int64 v47; // x20
  __int64 v48; // x0
  __int64 v49; // x20
  __int64 v50; // x0
  __int64 v51; // x8
  int v52; // [xsp+0h] [xbp-E0h]
  _QWORD v53[2]; // [xsp+8h] [xbp-D8h] BYREF
  _BYTE v54[16]; // [xsp+18h] [xbp-C8h] BYREF
  _BYTE v55[16]; // [xsp+28h] [xbp-B8h] BYREF
  _BYTE v56[16]; // [xsp+38h] [xbp-A8h] BYREF
  int v57[4]; // [xsp+48h] [xbp-98h] BYREF
  _BYTE v58[16]; // [xsp+58h] [xbp-88h] BYREF
  _BYTE v59[16]; // [xsp+68h] [xbp-78h] BYREF
  _QWORD v60[3]; // [xsp+78h] [xbp-68h] BYREF

  v60[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  ConfData = LogicClientHome::getConfData(Home);
  ActiveEventForSlot = LogicConfData::getActiveEventForSlot(ConfData, 4);
  FutureEventForSlot = LogicConfData::getFutureEventForSlot(ConfData, 4);
  v7 = FutureEventForSlot;
  if ( ActiveEventForSlot )
    v8 = ActiveEventForSlot;
  else
    v8 = FutureEventForSlot;
  v9 = ActiveEventForSlot;
  if ( ActiveEventForSlot || (v9 = v7) != 0 )
    GameModeVariation = EventData::getGameModeVariation(v9);
  else
    GameModeVariation = 7;
  *(a1 + 392) = ResourceManager::getMovieClip("sc/ui.sc", "gatcha_screen_ticket_drop");
  MovieClip = GUIContainer::getMovieClip(a1);
  Sprite::addChildAt(MovieClip, *(a1 + 392), *(a1 + 584));
  MovieClipByName = MovieClip::getMovieClipByName(*(a1 + 392), "icon_animation");
  v13 = *(a1 + 344);
  v14 = *(a1 + 336);
  v15 = MovieClipByName;
  if ( v14 < *(v13 + 12) && (v16 = *(*v13 + 8 * v14)) != 0 && (v17 = *(a1 + 340), v17 < *(v16 + 28)) )
    v18 = *(*(v16 + 16) + 8 * v17);
  else
    v18 = 0;
  Rarity = GatchaDrop::getRarity(v18);
  MovieClip::gotoAndStopFrameIndex(v15, Rarity);
  v20 = MovieClip::getMovieClipByName(*(a1 + 392), "yoken_info");
  TextFieldByName = MovieClip::getTextFieldByName(v20, "desc_txt");
  v22 = MovieClip::getTextFieldByName(v20, "time_txt");
  if ( v8 )
  {
    v23 = (ActiveEventForSlot + 12);
    v24 = ActiveEventForSlot == 0;
    if ( !ActiveEventForSlot )
      v23 = (v7 + 8);
    v25 = *v23;
    v26 = *(MessageManager::sm_pInstance + 216);
    v27 = v22;
    if ( v24 )
      v28 = "TID_GATCHA_SCREEN_TICKET_DROP_DESC_FUTURE";
    else
      v28 = "TID_GATCHA_SCREEN_TICKET_DROP_DESC_ONGOING";
    NativeTime = xTimer::getNativeTime();
    v30 = v25 - (xTimer::getPassedTimeMs(v26, NativeTime) * 0.001);
    String::format(v60, "TID_GAME_MODE_%i", v52);
    String = StringTable::getString(v60);
    TextField::setText(TextFieldByName, String);
    String::~String(v60);
    v32 = StringTable::getString(v28);
    String::String(v58, "<TIME>");
    TimeUtil::getTimeString(v30 & ~(v30 >> 31), 1, 0, v57);
    String::replace(v32, v58, v57, v59);
    TextField::setText(v27, v59);
    String::~String(v59);
    String::~String(v57);
    String::~String(v58);
  }
  v33 = MovieClip::getTextFieldByName(v20, "note_txt");
  v34 = StringTable::getString("TID_GATCHA_SCREEN_TICKET_DROP_NOTE");
  TextField::setText(v33, v34);
  v35 = *(a1 + 440);
  if ( v35 )
    (*(*v35 + 8LL))(v35);
  *(a1 + 440) = 0;
  v36 = ___Znwm(0x80u);
  DataIcon::DataIcon(v36, 0);
  *(a1 + 440) = v36;
  String::String(v56, "sc/ui.sc");
  if ( GameModeVariation == 7 )
    v37 = "headerevent_mode_bossmode_icon";
  else
    v37 = "headerevent_mode_coop_icon";
  String::String(v55, v37);
  DataIcon::setIconClip(v36, v56, v55);
  String::~String(v55);
  String::~String(v56);
  v38 = *(a1 + 440);
  String::String(v54, "icon");
  DataIcon::replaceInstanceWithIcon(v38, v20, v54, 3, 1);
  String::~String(v54);
  *(MovieClip::getMovieClipByName(v20, "icon") + 8) = 0;
  v39 = MovieClip::getMovieClipByName(*(a1 + 392), "description_txt");
  v40 = MovieClip::getTextFieldByName(v39, "txt");
  v41 = StringTable::getString("TID_GATCHA_SCREEN_TICKET_DROP_HEADER");
  MovieClipHelper::setTextAndScaleIfNecessary(v40, v41, 0, 0);
  v42 = *(a1 + 344);
  v43 = *(a1 + 336);
  if ( v43 < *(v42 + 12) )
  {
    v44 = *(*v42 + 8 * v43);
    if ( v44 )
    {
      if ( *(v44 + 8) != 100 )
      {
        v45 = MovieClip::getTextFieldByName(v39, "bonus_txt");
        v46 = StringTable::getString("TID_GATCHA_SCREEN_TICKET_DROP_BONUS");
        TextField::setText(v45, v46);
      }
    }
  }
  v47 = MovieClip::getTextFieldByName(v15, "txt");
  String::format(v53, "x %i", v52);
  TextField::setText(v47, v53);
  String::~String(v53);
  MovieClip::stop(*(a1 + 392));
  v48 = *(a1 + 400);
  if ( v48 )
    (*(*v48 + 8LL))(v48);
  *(a1 + 400) = 0;
  v49 = ___Znwm(0x18u);
  SequencedExecution::SequencedExecution(v49);
  *(a1 + 400) = v49;
  v50 = ___Znwm(0x30u);
  v51 = *(a1 + 392);
  *(v50 + 16) = 256;
  *(v50 + 20) = 0xFFFFFFFFLL;
  *(v50 + 36) = -1;
  *(v50 + 18) = 0;
  *(v50 + 40) = 0;
  *(v50 + 28) = 3212836864LL;
  *v50 = off_D3E3C0;
  *(v50 + 8) = v51;
  SequencedExecution::add(v49, v50);
}
// 2C8100: variable 'v52' is possibly undefined
// D3E3C0: using guessed type void (__fastcall *off_D3E3C0[2])(PlayAnimation *__hidden this);
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (000000000039CBD0) ----------------------------------------------------
__int64 __fastcall DeliveryCardsPopup::playRaritySound(__int64 a1, int a2, __int64 a3, float a4)
{
  __int64 v4; // x9
  __int64 v5; // x8
  __int64 v9; // x8
  __int64 v10; // x9
  __int64 v11; // x0
  __int64 result; // x0
  __int64 v13; // x20
  _QWORD *SoundByName; // x1

  v4 = *(a1 + 344);
  v5 = *(a1 + 336);
  if ( v5 < *(v4 + 12) && (v9 = *(*v4 + 8 * v5)) != 0 && (v10 = *(a1 + 340), v10 < *(v9 + 28)) )
    v11 = *(*(v9 + 16) + 8 * v10);
  else
    v11 = 0;
  result = GatchaDrop::getRarity(v11);
  if ( result == a2 )
  {
    v13 = SoundManager::sm_pInstance;
    SoundByName = LogicDataTables::getSoundByName(a3, 0);
    return SoundManager::playSound(v13, SoundByName, -1, -1, a4, 0.0, 1.0);
  }
  return result;
}
// 11FD630: using guessed type __int64 SoundManager::sm_pInstance;

//----- (000000000039EE1C) ----------------------------------------------------
bool __fastcall DeliveryCardsPopup::canHaveBonuses(__int64 a1)
{
  __int64 v1; // x9
  __int64 v2; // x8
  __int64 v3; // x8

  v1 = *(a1 + 344);
  v2 = *(a1 + 336);
  return v2 < *(v1 + 12) && (v3 = *(*v1 + 8 * v2)) != 0 && *(v3 + 8) != 100;
}

//----- (00000000003FB7AC) ----------------------------------------------------
_QWORD *DeliveryCardsPopup::onClose()
{
  __int64 Instance; // x0
  _QWORD *result; // x0

  Instance = GUI::getInstance();
  result = GUI::getPopupByType(Instance, 35);
  if ( result )
    return EntryInfo::refreshSkins(result);
  return result;
}

//----- (0000000000452B94) ----------------------------------------------------
__int64 __fastcall DeliveryCardsPopup::getRemainingDropCountInCtg(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        int *a7,
        _DWORD *a8)
{
  int v8; // w22
  __int64 *v9; // x11
  __int64 v10; // x8
  __int64 v11; // x9
  signed __int64 v12; // x12
  signed __int64 v13; // x10
  int v14; // w11
  unsigned __int64 v15; // x13
  __int64 result; // x0
  int v17; // w14
  int v18; // w15
  __int64 v19; // x17
  unsigned __int64 v20; // x3
  bool v21; // zf
  unsigned int v22; // w5
  int v23; // w7
  _BOOL4 v24; // w5
  int v25; // w23
  int v26; // w23
  int v27; // w7
  unsigned int v28; // w6
  _BOOL4 v29; // w4
  int v30; // w7
  _BOOL4 v31; // w20
  int v32; // w21
  int v33; // w19
  int v34; // w20
  int v35; // w19
  int v36; // w21
  int v37; // w14
  __int64 v38; // x14
  int v39; // w14

  v9 = *(a1 + 344);
  v10 = *(a1 + 336);
  v11 = *v9;
  LODWORD(v12) = *(a1 + 340) + 1;
  v13 = *(*(*v9 + 8 * v10) + 28LL);
  if ( v12 >= v13 )
    return 0;
  v14 = *(v9 + 3);
  v12 = v12;
  v15 = v13 - v12;
  if ( v15 <= 1 )
  {
    LODWORD(result) = 0;
LABEL_57:
    if ( v10 < v14 )
      goto LABEL_64;
LABEL_58:
    v37 = 1;
    while ( 1 )
    {
      ++v12;
      result = v37 == a2 ? (result + 1) : result;
      if ( v12 >= v13 )
        return result;
      if ( v10 >= v14 )
        goto LABEL_58;
LABEL_64:
      v38 = *(v11 + 8 * v10);
      if ( !v38 || *(v38 + 8) == 100 )
        goto LABEL_58;
      v39 = **(*(v38 + 16) + 8 * v12);
      if ( (v39 & 0xFFFFFFFE) == 2 )
      {
        v37 = 2;
      }
      else if ( v39 == 8 )
      {
        v37 = 2;
      }
      else
      {
        v37 = 1;
      }
    }
  }
  v17 = 0;
  v18 = 0;
  v19 = 8LL * v12;
  v12 = (v15 & 0xFFFFFFFFFFFFFFFELL) + v12;
  v20 = v15 & 0xFFFFFFFFFFFFFFFELL;
  if ( v10 >= v14 )
    goto LABEL_46;
LABEL_45:
  a5 = *(v11 + 8 * v10);
  while ( 1 )
  {
LABEL_46:
    if ( v10 < v14 )
    {
      a6 = *(v11 + 8 * v10);
      a7 = *(*(a5 + 16) + v19);
      a8 = *(*(a6 + 16) + v19 + 8);
    }
    v31 = v10 < v14;
    v32 = a6 != 0;
    v33 = v31 && a5 != 0;
    v34 = v31 & v32;
    if ( v33 == 1 )
      v32 = *(a5 + 8);
    if ( v34 )
      v8 = *(a6 + 8);
    v35 = (v32 != 100) & v33;
    v36 = (v8 != 100) & v34;
    if ( v35 == 1 )
      v34 = *a7;
    if ( v36 )
      LODWORD(a7) = *a8;
    v21 = a6 == 0;
    v22 = a7 & 0xFFFFFFFE;
    v23 = v21;
    v8 = v10 < v14;
    v21 = v22 == 2;
    v24 = v22 == 2;
    v25 = !v21;
    if ( (v36 & v25 & (a7 == 8)) != 0 )
      v26 = 2;
    else
      v26 = 1;
    if ( (v23 & v8) != 0 )
      v27 = 1;
    else
      v27 = v26;
    if ( (v24 & v36) != 0 )
      LODWORD(a6) = 2;
    else
      LODWORD(a6) = v27;
    v28 = v34 & 0xFFFFFFFE;
    if ( v10 >= v14 )
      a6 = 1;
    else
      a6 = a6;
    v29 = a5 == 0;
    v21 = v28 == 2;
    a7 = (v28 == 2);
    v30 = !v21;
    if ( (v35 & v30 & (v34 == 8)) != 0 )
      a8 = (&PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646 + 2);
    else
      a8 = (&PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646 + 1);
    if ( (v29 & v8) != 0 )
      LODWORD(a5) = 1;
    else
      LODWORD(a5) = a8;
    if ( (a7 & v35) != 0 )
      LODWORD(a5) = 2;
    if ( v10 >= v14 )
      a5 = 1;
    else
      a5 = a5;
    if ( a5 == a2 )
      ++v17;
    if ( a6 == a2 )
      ++v18;
    v20 -= 2LL;
    v19 += 16;
    if ( !v20 )
      break;
    if ( v10 < v14 )
      goto LABEL_45;
  }
  result = (v18 + v17);
  if ( v15 != (v15 & 0xFFFFFFFFFFFFFFFELL) )
    goto LABEL_57;
  return result;
}
// 452D4C: variable 'v8' is possibly undefined
// 0: using guessed type __int64 (__fastcall *PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646)(_QWORD, _QWORD, _QWORD);

//----- (0000000000465AA8) ----------------------------------------------------
void __fastcall DeliveryCardsPopup::prepareVanityItemExecution(__int64 a1)
{
  __int64 MovieClip; // x0
  __int64 MovieClipByName; // x0
  __int64 v4; // x9
  __int64 v5; // x8
  __int64 v6; // x20
  __int64 v7; // x8
  __int64 v8; // x9
  __int64 v9; // x0
  int Rarity; // w0
  __int64 v11; // x0
  __int64 TextFieldByName; // x21
  void *String; // x0
  __int64 v14; // x0
  __int64 v15; // x21
  void *v16; // x0
  __int64 v17; // x0
  __int64 v18; // x20
  __int64 v19; // x0
  __int64 v20; // x8
  int v21; // [xsp+0h] [xbp-50h]
  int v22; // [xsp+0h] [xbp-50h]
  _QWORD v23[2]; // [xsp+8h] [xbp-48h] BYREF
  _QWORD v24[3]; // [xsp+18h] [xbp-38h] BYREF

  v24[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  *(a1 + 392) = ResourceManager::getMovieClip("sc/ui.sc", "gatcha_screen_gem_drop");
  MovieClip = GUIContainer::getMovieClip(a1);
  Sprite::addChildAt(MovieClip, *(a1 + 392), *(a1 + 584));
  MovieClipByName = MovieClip::getMovieClipByName(*(a1 + 392), "icon_animation");
  v4 = *(a1 + 344);
  v5 = *(a1 + 336);
  v6 = MovieClipByName;
  if ( v5 < *(v4 + 12) && (v7 = *(*v4 + 8 * v5)) != 0 && (v8 = *(a1 + 340), v8 < *(v7 + 28)) )
    v9 = *(*(v7 + 16) + 8 * v8);
  else
    v9 = 0;
  Rarity = GatchaDrop::getRarity(v9);
  MovieClip::gotoAndStopFrameIndex(v6, Rarity);
  LogicData::getDataType(*(*(*(*(**(a1 + 344) + 8LL * *(a1 + 336)) + 16LL) + 8LL * *(a1 + 340)) + 24LL));
  v11 = MovieClip::getMovieClipByName(*(a1 + 392), "description_txt");
  TextFieldByName = MovieClip::getTextFieldByName(v11, "txt");
  String::format(v24, "TID_GATCHA_SCREEN_VANITY_ITEM_DROP_TITLE_%i", v21);
  String = StringTable::getString(v24);
  MovieClipHelper::setTextAndScaleIfNecessary(TextFieldByName, String, 0, 0);
  String::~String(v24);
  v14 = MovieClip::getMovieClipByName(*(a1 + 392), "yoken_info");
  v15 = MovieClip::getTextFieldByName(v14, "desc_txt");
  String::format(v23, "TID_GATCHA_SCREEN_VANITY_ITEM_DROP_DESC_%i", v22);
  v16 = StringTable::getString(v23);
  TextField::setText(v15, v16);
  String::~String(v23);
  MovieClip::stop(*(a1 + 392));
  v17 = *(a1 + 400);
  if ( v17 )
    (*(*v17 + 8LL))(v17);
  *(a1 + 400) = 0;
  v18 = ___Znwm(0x18u);
  SequencedExecution::SequencedExecution(v18);
  *(a1 + 400) = v18;
  v19 = ___Znwm(0x30u);
  v20 = *(a1 + 392);
  *(v19 + 16) = 256;
  *(v19 + 20) = 0xFFFFFFFFLL;
  *(v19 + 36) = -1;
  *(v19 + 18) = 0;
  *(v19 + 40) = 0;
  *(v19 + 28) = 3212836864LL;
  *v19 = off_D3E3C0;
  *(v19 + 8) = v20;
  SequencedExecution::add(v18, v19);
}
// 465BB8: variable 'v21' is possibly undefined
// 465C10: variable 'v22' is possibly undefined
// D3E3C0: using guessed type void (__fastcall *off_D3E3C0[2])(PlayAnimation *__hidden this);

//----- (000000000048DB7C) ----------------------------------------------------
__int64 __fastcall DeliveryCardsPopup::getDrop(__int64 a1)
{
  __int64 v1; // x9
  __int64 v2; // x8
  __int64 v3; // x8
  __int64 v4; // x9

  v1 = *(a1 + 344);
  v2 = *(a1 + 336);
  if ( v2 < *(v1 + 12) && (v3 = *(*v1 + 8 * v2)) != 0 && (v4 = *(a1 + 340), v4 < *(v3 + 28)) )
    return *(*(v3 + 16) + 8 * v4);
  else
    return 0;
}

//----- (0000000000535D30) ----------------------------------------------------
void __fastcall DeliveryCardsPopup::prepareGemsExecution(__int64 a1)
{
  __int64 MovieClip; // x0
  __int64 MovieClipByName; // x0
  __int64 v4; // x9
  __int64 v5; // x8
  __int64 v6; // x20
  __int64 v7; // x8
  __int64 v8; // x9
  __int64 v9; // x0
  int Rarity; // w0
  __int64 v11; // x0
  __int64 TextFieldByName; // x22
  void *String; // x0
  __int64 v14; // x0
  __int64 v15; // x22
  void *v16; // x0
  __int64 v17; // x20
  __int64 v18; // x0
  __int64 v19; // x20
  __int64 v20; // x0
  __int64 v21; // x8
  int v22; // [xsp+0h] [xbp-50h]
  _QWORD v23[3]; // [xsp+8h] [xbp-48h] BYREF

  v23[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  *(a1 + 392) = ResourceManager::getMovieClip("sc/ui.sc", "gatcha_screen_gem_drop");
  MovieClip = GUIContainer::getMovieClip(a1);
  Sprite::addChildAt(MovieClip, *(a1 + 392), *(a1 + 584));
  MovieClipByName = MovieClip::getMovieClipByName(*(a1 + 392), "icon_animation");
  v4 = *(a1 + 344);
  v5 = *(a1 + 336);
  v6 = MovieClipByName;
  if ( v5 < *(v4 + 12) && (v7 = *(*v4 + 8 * v5)) != 0 && (v8 = *(a1 + 340), v8 < *(v7 + 28)) )
    v9 = *(*(v7 + 16) + 8 * v8);
  else
    v9 = 0;
  Rarity = GatchaDrop::getRarity(v9);
  MovieClip::gotoAndStopFrameIndex(v6, Rarity);
  v11 = MovieClip::getMovieClipByName(*(a1 + 392), "description_txt");
  TextFieldByName = MovieClip::getTextFieldByName(v11, "txt");
  String = StringTable::getString("TID_GATCHA_SCREEN_GEM_DROP_TITLE");
  MovieClipHelper::setTextAndScaleIfNecessary(TextFieldByName, String, 0, 0);
  v14 = MovieClip::getMovieClipByName(*(a1 + 392), "yoken_info");
  v15 = MovieClip::getTextFieldByName(v14, "desc_txt");
  v16 = StringTable::getString("TID_GATCHA_SCREEN_GEM_DROP_DESC");
  TextField::setText(v15, v16);
  v17 = MovieClip::getTextFieldByName(v6, "txt");
  String::format(v23, "x %i", v22);
  TextField::setText(v17, v23);
  String::~String(v23);
  MovieClip::stop(*(a1 + 392));
  v18 = *(a1 + 400);
  if ( v18 )
    (*(*v18 + 8LL))(v18);
  *(a1 + 400) = 0;
  v19 = ___Znwm(0x18u);
  SequencedExecution::SequencedExecution(v19);
  *(a1 + 400) = v19;
  v20 = ___Znwm(0x30u);
  v21 = *(a1 + 392);
  *(v20 + 16) = 256;
  *(v20 + 20) = 0xFFFFFFFFLL;
  *(v20 + 36) = -1;
  *(v20 + 18) = 0;
  *(v20 + 40) = 0;
  *(v20 + 28) = 3212836864LL;
  *v20 = off_D3E3C0;
  *(v20 + 8) = v21;
  SequencedExecution::add(v19, v20);
}
// 535EA0: variable 'v22' is possibly undefined
// D3E3C0: using guessed type void (__fastcall *off_D3E3C0[2])(PlayAnimation *__hidden this);

//----- (0000000000538D60) ----------------------------------------------------
__int64 DeliveryCardsPopup::allowClosingFromModalTapping()
{
  return 0;
}

//----- (000000000055CFF0) ----------------------------------------------------
__int64 DeliveryCardsPopup::fadeToGachaMusicVolume()
{
  return SoundManager::fadeMusic(SoundManager::sm_pInstance, *(SoundManager::sm_pInstance + 48), 0.4, 0.5);
}
// 11FD630: using guessed type __int64 SoundManager::sm_pInstance;

//----- (000000000055F000) ----------------------------------------------------
__int64 __fastcall DeliveryCardsPopup::clearContent(_QWORD *a1)
{
  _QWORD *v1; // x20
  _QWORD *v2; // x8
  _QWORD *v4; // x21
  _QWORD *v5; // x8
  __int64 *v6; // x22
  __int64 *v7; // x8
  void *v8; // x20
  __int64 v9; // x0
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x0
  __int64 v13; // x0
  __int64 v14; // x0
  void *v15; // x20
  __int64 v16; // x0
  __int64 result; // x0
  _QWORD *v18; // x19

  v1 = a1[67];
  v2 = a1[68];
  if ( v1 != v2 )
  {
    do
    {
      if ( *v1 )
      {
        (*(**v1 + 8LL))(*v1);
        v2 = a1[68];
      }
      ++v1;
    }
    while ( v1 != v2 );
    v1 = a1[67];
  }
  v4 = a1[64];
  v5 = a1[65];
  a1[68] = v1;
  if ( v4 != v5 )
  {
    do
    {
      if ( *v4 )
      {
        (*(**v4 + 8LL))(*v4);
        v5 = a1[65];
      }
      ++v4;
    }
    while ( v4 != v5 );
    v4 = a1[64];
  }
  v6 = a1[74];
  v7 = a1[75];
  a1[65] = v4;
  if ( v6 != v7 )
  {
    do
    {
      v8 = *v6;
      if ( *v6 )
      {
        MovieClip::~MovieClip(*v6);
        ___ZdlPv(v8);
        v7 = a1[75];
      }
      ++v6;
    }
    while ( v6 != v7 );
    v6 = a1[74];
  }
  v9 = a1[53];
  a1[75] = v6;
  if ( v9 )
    (*(*v9 + 8LL))(v9);
  v10 = a1[54];
  a1[53] = 0;
  if ( v10 )
    (*(*v10 + 8LL))(v10);
  v11 = a1[56];
  a1[54] = 0;
  if ( v11 )
    (*(*v11 + 8LL))(v11);
  v12 = a1[55];
  a1[56] = 0;
  if ( v12 )
    (*(*v12 + 8LL))(v12);
  v13 = a1[58];
  a1[55] = 0;
  if ( v13 )
    (*(*v13 + 8LL))(v13);
  v14 = a1[57];
  a1[58] = 0;
  if ( v14 )
    (*(*v14 + 8LL))(v14);
  v15 = a1[49];
  a1[57] = 0;
  if ( v15 )
  {
    MovieClip::~MovieClip(v15);
    ___ZdlPv(v15);
  }
  v16 = a1[50];
  a1[49] = 0;
  if ( v16 )
    (*(*v16 + 8LL))(v16);
  result = a1[51];
  a1[50] = 0;
  v18 = a1 + 51;
  if ( result )
    result = (*(*result + 8LL))(result);
  *v18 = 0;
  v18[1] = 0;
  return result;
}

//----- (00000000005676E0) ----------------------------------------------------
void __fastcall DeliveryCardsPopup::refresh(__int64 a1)
{
  int v2; // w8
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 Instance; // x0
  __int64 HomeScreen; // x0
  __int64 MovieClipByName; // x0
  __int64 TextFieldByName; // x20
  void *String; // x0
  __int64 v10; // x20
  int TotalFrames; // w0
  __int64 v12; // x20
  _QWORD *SoundByName; // x0
  int *v14; // x0
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x20
  _QWORD *v20; // x0
  _DWORD *v21; // x8
  __int64 v22; // x9
  __int64 v23; // x8
  __int64 v24; // x8
  __int64 v25; // x9
  int *v26; // x8
  int v27; // w26
  __int64 v28; // x20
  _QWORD *v29; // x8
  int v30; // w20
  char v31; // w27
  __int64 v32; // x20
  __int64 v33; // x0
  int v34; // w0
  __int64 v35; // x0
  __int64 v36; // x8
  __int64 v37; // x9
  __int64 v38; // x10
  unsigned __int64 v39; // x20
  __int64 v40; // x0
  __int64 v41; // x9
  __int64 v42; // x8
  __int64 v43; // x9
  __int64 v44; // x8
  __int64 v45; // x0
  __int64 v46; // x0
  __int64 v47; // x19
  _QWORD *v48; // x0
  float *v49; // x20
  __int64 v50; // x20
  __int64 v51; // x0
  void *v52; // x20
  __int64 MovieClip; // x0
  int FrameIndex; // w0
  __int64 v55; // x8
  int v56; // w10
  __int64 v57; // x9
  __int64 v58; // x11
  unsigned __int64 v59; // x10
  int v60; // w23
  __int64 v61; // x12
  int v62; // w28
  int v63; // w13
  int v64; // w14
  _DWORD **v65; // x16
  unsigned __int64 v66; // x17
  _DWORD *v67; // x0
  _DWORD *v68; // x1
  __int64 v69; // x13
  _DWORD **v70; // x12
  _DWORD *v71; // t1
  __int64 v72; // x15
  int v73; // w12
  int v74; // w13
  _DWORD **v75; // x15
  unsigned __int64 v76; // x16
  _DWORD *v77; // x0
  _DWORD *v78; // x17
  __int64 v79; // x8
  _DWORD **v80; // x9
  _DWORD *v81; // t1
  __int64 v82; // x0
  __int64 v83; // x20
  __int64 v84; // x21
  __int64 v85; // x0
  __int64 v86; // x0
  __int64 v87; // x0
  __int64 v88; // x9
  __int64 v89; // x8
  __int64 v90; // x22
  __int64 v91; // x8
  __int64 v92; // x9
  _DWORD *v93; // x9
  _BOOL4 v94; // w1
  __int64 v95; // x8
  __int64 v96; // x9
  __int64 v97; // x8
  __int64 v98; // x0
  __int64 v99; // x0
  __int64 v100; // x23
  __int64 v101; // x0
  __int64 v102; // x9
  __int64 v103; // x8
  __int64 v104; // x8
  unsigned int v105; // w8
  char *v106; // x22
  __int64 v107; // x23
  void *v108; // x0
  int v109; // [xsp+0h] [xbp-C0h]
  _DWORD *v110; // [xsp+0h] [xbp-C0h]
  _DWORD *v111; // [xsp+0h] [xbp-C0h]
  _BYTE v112[16]; // [xsp+8h] [xbp-B8h] BYREF
  _QWORD v113[2]; // [xsp+18h] [xbp-A8h] BYREF
  _BYTE v114[16]; // [xsp+28h] [xbp-98h] BYREF
  __int128 v115; // [xsp+38h] [xbp-88h] BYREF
  _QWORD v116[2]; // [xsp+48h] [xbp-78h] BYREF
  _BYTE v117[16]; // [xsp+58h] [xbp-68h] BYREF
  __int64 v118; // [xsp+68h] [xbp-58h]

  v118 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = *(a1 + 356);
  if ( v2 != 3 )
  {
    if ( v2 == 1 )
    {
      Instance = HomeMode::getInstance();
      HomeScreen = HomeMode::getHomeScreen(Instance);
      HomeScreen::hideLoadingIcon(HomeScreen);
      MovieClipByName = MovieClip::getMovieClipByName(*(a1 + 392), "taptap_container");
      TextFieldByName = MovieClip::getTextFieldByName(MovieClipByName, "txt");
      String = StringTable::getString("TID_GATCHA_SCREEN_TAP");
      TextField::setText(TextFieldByName, String);
      v10 = *(a1 + 392);
      TotalFrames = MovieClip::getTotalFrames(v10);
      MovieClip::gotoAndPlayFrameIndex(v10, 0, TotalFrames - 1);
      v12 = SoundManager::sm_pInstance;
      String::String(v117, "Roll");
      SoundByName = LogicDataTables::getSoundByName(v117, 0);
      SoundManager::playSound(v12, SoundByName, -1, -1, 1.0, 0.0, 1.0);
      String::~String(v117);
      if ( !*(a1 + 456) )
      {
        String::format(v116, "sc3d/bbox_%i.scw", v109);
        v49 = ___Znwm(0x120u);
        Sprite3D::Sprite3D(v49, v116, 0, 0, 0);
        *(a1 + 464) = v49;
        Sprite3D::setFrame(v49, 0.0);
        Sprite3D::setFrameRange(*(a1 + 464), 50.0, 199.0);
        v50 = ___Znwm(0x98u);
        v51 = GameMain::getInstance();
        LayerSprite3D::LayerSprite3D(v50, 1, *(v51 + 576), 0);
        *(a1 + 456) = v50;
        Rect::Rect(&v115, -300.0, -300.0, 300.0, 300.0);
        *(*(a1 + 456) + 104LL) = v115;
        DisplayObject::setShader(*(a1 + 456), 36);
        LayerSprite3D::setOutlineWidth(*(a1 + 456), *(Stage::sm_pInstance + 324) * 4.0);
        Sprite::addChild(*(a1 + 456), *(a1 + 464));
        Sprite::addChild(a1, *(a1 + 456));
        v52 = *(a1 + 472);
        if ( v52 )
        {
          MovieClip::~MovieClip(*(a1 + 472));
          ___ZdlPv(v52);
        }
        *(a1 + 472) = 0;
        MovieClip = ResourceManager::getMovieClip("sc/ui.sc", "gacha_whiteflash");
        *(a1 + 472) = MovieClip;
        *(MovieClip + 8) = 0;
        MovieClip::stop(MovieClip);
        Sprite::addChild(a1, *(a1 + 472));
        FrameIndex = MovieClip::getFrameIndex(*(a1 + 472), "play_gacha_screen");
        v55 = *(a1 + 472);
        *(a1 + 480) = FrameIndex;
        *(a1 + 484) = MovieClip::getFrameIndex(v55, "play_sound");
        Rect::~Rect(&v115);
        String::~String(v116);
      }
    }
    else if ( !v2 )
    {
      MovieClip::gotoAndStopFrameIndex(*(a1 + 392), 0);
      v3 = HomeMode::getInstance();
      v4 = HomeMode::getHomeScreen(v3);
      HomeScreen::displayLoadingIcon(v4);
    }
    return;
  }
  if ( GUI::getInstance() )
  {
    v14 = GUI::getInstance();
    GUI::removeDataGained(v14, 0);
  }
  v15 = HomeMode::getInstance();
  v16 = HomeMode::getHomeScreen(v15);
  HomeScreen::hideLoadingIcon(v16);
  *(a1 + 360) = 1036831949;
  *(a1 + 492) = 0;
  SoundManager::fadeOutAllSounds(SoundManager::sm_pInstance, 2.5);
  v17 = HomeMode::getInstance();
  v18 = HomeMode::getHomeScreen(v17);
  HomeScreen::hideLoadingIcon(v18);
  if ( *(a1 + 368) )
  {
    SoundManager::stopSound(SoundManager::sm_pInstance, *(a1 + 384));
    *(a1 + 368) = 0;
  }
  if ( !*(a1 + 376) )
  {
    v19 = SoundManager::sm_pInstance;
    String::String(v114, "Reveal_loop");
    v20 = LogicDataTables::getSoundByName(v114, 0);
    *(a1 + 376) = SoundManager::playSound(v19, v20, -1, -1, 1.0, 0.0, 1.0);
    String::~String(v114);
    v21 = *(a1 + 376);
    if ( v21 )
      *(a1 + 388) = *v21;
  }
  v22 = *(a1 + 344);
  v23 = *(a1 + 336);
  if ( v23 < *(v22 + 12)
    && (v24 = *(*v22 + 8 * v23)) != 0
    && (v25 = *(a1 + 340), v25 < *(v24 + 28))
    && (v26 = *(*(v24 + 16) + 8 * v25)) != 0 )
  {
    v27 = *v26;
  }
  else
  {
    v27 = -1;
  }
  DeliveryCardsPopup::clearContent(a1);
  v28 = ___Znwm(0x18u);
  SequencedExecution::SequencedExecution(v28);
  v29 = *(a1 + 344);
  *(a1 + 400) = v28;
  if ( *(*(*v29 + 8LL * *(a1 + 336)) + 8LL) == 20 )
  {
    DeliveryCardsPopup::prepareEndScreenExecution(a1);
    v30 = v27 | 8;
    *(a1 + 340) = *(*(**(a1 + 344) + 8LL * *(a1 + 336)) + 28LL) - 1;
LABEL_22:
    if ( v30 != 9 )
      goto LABEL_23;
LABEL_27:
    v31 = 1;
    v32 = *(a1 + 392);
    if ( !v32 )
      goto LABEL_24;
    goto LABEL_28;
  }
  v30 = v27 | 8;
  if ( (v27 | 8) == 9 )
  {
    DeliveryCardsPopup::prepareHeroExecution(a1);
    goto LABEL_27;
  }
  switch ( v27 )
  {
    case 2:
      DeliveryCardsPopup::prepareCoinDoublerExecution(a1);
      break;
    case 3:
      DeliveryCardsPopup::prepareTicketsExecution(a1);
      break;
    case 4:
      DeliveryCardsPopup::prepareItemExecution(a1);
      break;
    case 6:
      DeliveryCardsPopup::prepareHeroPowerExecution(a1);
      break;
    case 7:
      DeliveryCardsPopup::prepareHeroLevelUpMaterialExecution(a1);
      break;
    default:
      if ( (v27 | 2) == 0xA )
      {
        DeliveryCardsPopup::prepareGemsExecution(a1);
        if ( v30 == 9 )
          goto LABEL_27;
      }
      else
      {
        switch ( v27 )
        {
          case -1:
            DeliveryCardsPopup::prepareEndScreenExecution(a1);
            break;
          case 12:
            DeliveryCardsPopup::prepareStarPointsExecution(a1);
            break;
          case 11:
            DeliveryCardsPopup::prepareVanityItemExecution(a1);
            break;
          default:
            goto LABEL_22;
        }
      }
      break;
  }
LABEL_23:
  MovieClipHelper::autoAdjustChildTexts(*(a1 + 392), 1, 0, 0);
  v31 = 0;
  v32 = *(a1 + 392);
  if ( !v32 )
  {
LABEL_24:
    v33 = 0;
    goto LABEL_29;
  }
LABEL_28:
  v34 = MovieClip::getTotalFrames(v32);
  MovieClip::gotoAndPlayFrameIndex(v32, 0, v34 - 1);
  v33 = *(a1 + 392);
LABEL_29:
  MovieClip::setInteractiveRecursive(v33, 1);
  v35 = *(a1 + 448);
  if ( v35 )
    ItemIcon::disableButton(v35, 1);
  v36 = *(a1 + 520);
  v37 = *(a1 + 512);
  v38 = (v36 - v37) >> 3;
  if ( v38 >= 1 )
  {
    v39 = 0;
    if ( !v38 )
LABEL_112:
      __abort();
    while ( 1 )
    {
      v40 = *(*(v37 + 8 * v39) + 208LL);
      if ( v40 )
      {
        ItemIcon::disableButton(v40, 1);
        v36 = *(a1 + 520);
        v37 = *(a1 + 512);
      }
      if ( ++v39 >= ((v36 - v37) >> 3) )
        break;
      if ( (v36 - v37) >> 3 <= v39 )
        goto LABEL_112;
    }
  }
  if ( v27 != -1 )
  {
    v41 = *(a1 + 344);
    v42 = *(a1 + 336);
    if ( v42 < *(v41 + 12) )
    {
      v43 = *(*v41 + 8 * v42);
      if ( v43 )
      {
        if ( *(v43 + 8) != 100 )
        {
          v44 = *(v43 + 28);
          if ( v44 != 1 )
          {
            v56 = *(a1 + 340) + 1;
            if ( v56 >= v44 )
            {
              v60 = 0;
              v110 = 0;
              v62 = 0;
              goto LABEL_81;
            }
            v57 = *(v43 + 16);
            v58 = v56;
            v110 = *(v57 + 8LL * v56);
            v59 = v44 - v56;
            if ( v59 >= 2 )
            {
              v63 = 0;
              v64 = 0;
              v61 = (v59 & 0xFFFFFFFFFFFFFFFELL) + v58;
              v65 = (v57 + 8 * v58 + 8);
              v66 = v59 & 0xFFFFFFFFFFFFFFFELL;
              do
              {
                v67 = *(v65 - 1);
                v68 = *v65;
                v65 += 2;
                v66 -= 2LL;
                v63 += *v67 != 8 && (*v67 & 0xFFFFFFFE) != 2;
                v64 += *v68 != 8 && (*v68 & 0xFFFFFFFE) != 2;
              }
              while ( v66 );
              v60 = v64 + v63;
              if ( v59 == (v59 & 0xFFFFFFFFFFFFFFFELL) )
              {
LABEL_74:
                if ( v59 >= 2 )
                {
                  v72 = v57 + 8 * v58;
                  v73 = 0;
                  v74 = 0;
                  v58 += v59 & 0xFFFFFFFFFFFFFFFELL;
                  v75 = (v72 + 8);
                  v76 = v59 & 0xFFFFFFFFFFFFFFFELL;
                  do
                  {
                    v78 = *(v75 - 1);
                    v77 = *v75;
                    v75 += 2;
                    v76 -= 2LL;
                    v73 += (*v78 & 0xFFFFFFFE) == 2 || *v78 == 8;
                    v74 += (*v77 & 0xFFFFFFFE) == 2 || *v77 == 8;
                  }
                  while ( v76 );
                  v62 = v74 + v73;
                  if ( v59 == (v59 & 0xFFFFFFFFFFFFFFFELL) )
                  {
LABEL_81:
                    v82 = GUIContainer::getMovieClip(a1);
                    v83 = MovieClip::getMovieClipByName(v82, "bigbox_counter");
                    v84 = MovieClip::getMovieClipByName(v83, "drop_bg");
                    MovieClip::gotoAndStopFrameIndex(v84, 0);
                    v85 = GUIContainer::getMovieClip(a1);
                    v86 = MovieClip::getMovieClipByName(v85, "bigbox_counter");
                    v87 = MovieClip::getTextFieldByName(v86, "bonus_txt");
                    v88 = *(a1 + 344);
                    v89 = *(a1 + 336);
                    v90 = v87;
                    if ( v89 >= *(v88 + 12)
                      || (v91 = *(*v88 + 8 * v89)) == 0
                      || ((v92 = *(a1 + 340), v92 >= *(v91 + 28)) ? (v93 = 0) : (v93 = *(*(v91 + 16) + 8 * v92)),
                          *(v91 + 8) == 100 || *v93 > 8u || (v94 = 1, ((1 << *v93) & 0x10C) == 0)) )
                    {
                      v94 = v60 < 1 && v62 != 0;
                    }
                    MovieClip::gotoAndStopFrameIndex(v83, v94);
                    LOBYTE(v95) = v110;
                    if ( !v110 )
                      goto LABEL_93;
                    v96 = *(a1 + 344);
                    v97 = *(a1 + 336);
                    if ( v97 >= *(v96 + 12) )
                      goto LABEL_92;
                    v95 = *(*v96 + 8 * v97);
                    if ( !v95 )
                      goto LABEL_93;
                    if ( *(v95 + 8) == 100 )
LABEL_92:
                      LOBYTE(v95) = 0;
                    else
                      LOBYTE(v95) = (*v110 & 0xFFFFFFFE) == 2 || *v110 == 8;
LABEL_93:
                    *(v90 + 8) = v95;
                    v98 = GUIContainer::getMovieClip(a1);
                    v99 = MovieClip::getMovieClipByName(v98, "bigbox_counter");
                    v100 = MovieClip::getTextFieldByName(v99, "remaining_txt");
                    String::format(v113, "%i", v110);
                    TextField::setText(v100, v113);
                    String::~String(v113);
                    if ( v111 )
                    {
                      v101 = GUIContainer::getMovieClip(a1);
                      MovieClip::setChildVisible(v101, "items_remain_txt", 1);
                      v102 = *(a1 + 344);
                      v103 = *(a1 + 336);
                      if ( v103 >= *(v102 + 12)
                        || (v104 = *(*v102 + 8 * v103)) == 0
                        || *(v104 + 8) == 100
                        || (v105 = *v111 - 2, v105 > 6) )
                      {
                        v106 = "TID_GATCHA_SCREEN_ITEMS_REMAINING";
                      }
                      else
                      {
                        v106 = switch_table__ZN18DeliveryCardsPopup7refreshEv_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3874[v105];
                      }
                      v107 = GUIContainer::getMovieClip(a1);
                      v108 = StringTable::getString(v106);
                      MovieClip::setText(v107, "items_remain_txt", v108);
                      if ( *v111 == 4 || *v111 == 1 )
                        MovieClip::gotoAndStopFrameIndex(v84, 1);
                    }
                    *(v83 + 8) = 1;
                    goto LABEL_44;
                  }
                }
                else
                {
                  v62 = 0;
                }
                v79 = v44 - v58;
                v80 = (v57 + 8 * v58);
                do
                {
                  v81 = *v80++;
                  --v79;
                  v62 += (*v81 & 0xFFFFFFFE) == 2 || *v81 == 8;
                }
                while ( v79 );
                goto LABEL_81;
              }
            }
            else
            {
              v60 = 0;
              v61 = v58;
            }
            v69 = v44 - v61;
            v70 = (v57 + 8 * v61);
            do
            {
              v71 = *v70++;
              --v69;
              v60 += *v71 != 8 && (*v71 & 0xFFFFFFFE) != 2;
            }
            while ( v69 );
            goto LABEL_74;
          }
        }
      }
    }
  }
  v45 = GUIContainer::getMovieClip(a1);
  *(MovieClip::getMovieClipByName(v45, "bigbox_counter") + 8) = 0;
  v46 = GUIContainer::getMovieClip(a1);
  MovieClip::setChildVisible(v46, "items_remain_txt", 0);
LABEL_44:
  *(a1 + 488) = 0;
  if ( v27 != -1 )
  {
    if ( (v31 & 1) != 0 )
    {
      v47 = SoundManager::sm_pInstance;
      String::String(v112, "Char_rollout");
      v48 = LogicDataTables::getSoundByName(v112, 0);
      SoundManager::playSound(v47, v48, -1, -1, 1.0, 0.0, 1.0);
      String::~String(v112);
    }
    else
    {
      DeliveryCardsPopup::playDropSpecificSounds(a1, 1.0);
    }
  }
}
// 567B64: variable 'v109' is possibly undefined
// 568098: variable 'v111' is possibly undefined
// D2D248: using guessed type char *switch_table__ZN18DeliveryCardsPopup7refreshEv_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3874[7];
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;
// 11FD630: using guessed type __int64 SoundManager::sm_pInstance;

//----- (000000000058CC30) ----------------------------------------------------
__int64 __fastcall DeliveryCardsPopup::getBoxCounter(__int64 a1)
{
  __int64 MovieClip; // x0

  MovieClip = GUIContainer::getMovieClip(a1);
  return MovieClip::getMovieClipByName(MovieClip, "bigbox_counter");
}

//----- (000000000059CF90) ----------------------------------------------------
__int64 __fastcall DeliveryCardsPopup::getNextDrop(__int64 a1)
{
  __int64 v1; // x8
  __int64 v2; // x9

  v1 = *(**(a1 + 344) + 8LL * *(a1 + 336));
  v2 = *(a1 + 340) + 1LL;
  if ( v2 >= *(v1 + 28) )
    return 0;
  else
    return *(*(v1 + 16) + 8 * v2);
}

//----- (00000000005FA900) ----------------------------------------------------
__int64 __fastcall DeliveryCardsPopup::rotateHero(__int64 a1, long double a2)
{
  if ( !*(a1 + 500) )
    *(a1 + 496) = *(a1 + 496) - *&a2;
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  sc3dWorldObject::setYaw(*(**(*(a1 + 432) + 160LL) + 40LL), *(a1 + 496) * 1500.0);
  return SceneRenderer::update(*(a1 + 432), a2);
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (00000000005FA984) ----------------------------------------------------
void __fastcall DeliveryCardsPopup::prepareHeroLevelUpMaterialExecution(__int64 a1)
{
  __int64 MovieClip; // x0
  __int64 MovieClipByName; // x0
  __int64 v4; // x9
  __int64 v5; // x8
  __int64 v6; // x20
  __int64 v7; // x8
  __int64 v8; // x9
  __int64 v9; // x0
  int Rarity; // w0
  __int64 v11; // x0
  __int64 TextFieldByName; // x22
  void *String; // x0
  __int64 v14; // x0
  __int64 v15; // x22
  void *v16; // x0
  __int64 v17; // x20
  __int64 v18; // x0
  __int64 v19; // x20
  __int64 v20; // x0
  __int64 v21; // x8
  int v22; // [xsp+0h] [xbp-50h]
  _QWORD v23[3]; // [xsp+8h] [xbp-48h] BYREF

  v23[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  *(a1 + 392) = ResourceManager::getMovieClip("sc/ui.sc", "gatcha_screen_gold_drop");
  MovieClip = GUIContainer::getMovieClip(a1);
  Sprite::addChildAt(MovieClip, *(a1 + 392), *(a1 + 584));
  MovieClipByName = MovieClip::getMovieClipByName(*(a1 + 392), "icon_animation");
  v4 = *(a1 + 344);
  v5 = *(a1 + 336);
  v6 = MovieClipByName;
  if ( v5 < *(v4 + 12) && (v7 = *(*v4 + 8 * v5)) != 0 && (v8 = *(a1 + 340), v8 < *(v7 + 28)) )
    v9 = *(*(v7 + 16) + 8 * v8);
  else
    v9 = 0;
  Rarity = GatchaDrop::getRarity(v9);
  MovieClip::gotoAndStopFrameIndex(v6, Rarity);
  v11 = MovieClip::getMovieClipByName(*(a1 + 392), "description_txt");
  TextFieldByName = MovieClip::getTextFieldByName(v11, "txt");
  String = StringTable::getString("TID_GATCHA_SCREEN_GOLD_DROP_TITLE");
  MovieClipHelper::setTextAndScaleIfNecessary(TextFieldByName, String, 0, 0);
  v14 = MovieClip::getMovieClipByName(*(a1 + 392), "yoken_info");
  v15 = MovieClip::getTextFieldByName(v14, "desc_txt");
  v16 = StringTable::getString("TID_GATCHA_SCREEN_GOLD_DROP_DESC");
  TextField::setText(v15, v16);
  v17 = MovieClip::getTextFieldByName(v6, "txt");
  String::format(v23, "x %i", v22);
  TextField::setText(v17, v23);
  String::~String(v23);
  MovieClip::stop(*(a1 + 392));
  v18 = *(a1 + 400);
  if ( v18 )
    (*(*v18 + 8LL))(v18);
  *(a1 + 400) = 0;
  v19 = ___Znwm(0x18u);
  SequencedExecution::SequencedExecution(v19);
  *(a1 + 400) = v19;
  v20 = ___Znwm(0x30u);
  v21 = *(a1 + 392);
  *(v20 + 16) = 256;
  *(v20 + 20) = 0xFFFFFFFFLL;
  *(v20 + 36) = -1;
  *(v20 + 18) = 0;
  *(v20 + 40) = 0;
  *(v20 + 28) = 3212836864LL;
  *v20 = off_D3E3C0;
  *(v20 + 8) = v21;
  SequencedExecution::add(v19, v20);
}
// 5FAAF4: variable 'v22' is possibly undefined
// D3E3C0: using guessed type void (__fastcall *off_D3E3C0[2])(PlayAnimation *__hidden this);

//----- (0000000000648838) ----------------------------------------------------
void __fastcall DeliveryCardsPopup::setRarityTxt(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  char **v6; // x24
  void *String; // x25
  void *v10; // x0
  char *v11; // x8
  char *v12; // x23
  char *v13; // t1
  void *v14; // x0
  int v15; // [xsp+0h] [xbp-130h]
  int v16; // [xsp+0h] [xbp-130h]
  _QWORD v17[2]; // [xsp+8h] [xbp-128h] BYREF
  _BYTE v18[16]; // [xsp+18h] [xbp-118h] BYREF
  _QWORD v19[2]; // [xsp+28h] [xbp-108h] BYREF
  _BYTE v20[16]; // [xsp+38h] [xbp-F8h] BYREF
  _QWORD v21[2]; // [xsp+48h] [xbp-E8h] BYREF
  _BYTE v22[16]; // [xsp+58h] [xbp-D8h] BYREF
  _QWORD v23[2]; // [xsp+68h] [xbp-C8h] BYREF
  _BYTE v24[16]; // [xsp+78h] [xbp-B8h] BYREF
  _BYTE v25[16]; // [xsp+88h] [xbp-A8h] BYREF
  _BYTE v26[16]; // [xsp+98h] [xbp-98h] BYREF
  _BYTE v27[16]; // [xsp+A8h] [xbp-88h] BYREF
  _BYTE v28[16]; // [xsp+B8h] [xbp-78h] BYREF
  _QWORD v29[3]; // [xsp+C8h] [xbp-68h] BYREF

  v29[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v6 = (a4 + 8);
  if ( *(a4 + 4) >= 8 )
    String::format(v29, *(a4 + 8));
  else
    String::format(v29, (a4 + 8));
  String::~String(v29);
  StringTable::getString(a3);
  *(a2 + 78) = 1;
  String = StringTable::getString(a3);
  String::String(v24, "<NAME>");
  if ( *(v6 - 1) >= 8 )
    String::format(v23, *v6);
  else
    String::format(v23, v6);
  v10 = StringTable::getString(v23);
  String::replace(String, v24, v10, v25);
  String::String(v22, "<COLOR>");
  v13 = *(a5 + 8);
  v12 = (a5 + 8);
  v11 = v13;
  if ( *(v12 - 1) >= 8 )
    String::format(v21, v11);
  else
    String::format(v21, v12);
  v14 = StringTable::getString(v21);
  String::replace(v25, v22, v14, v26);
  String::String(v20, "<OWNEDCOUNT>");
  String::format(v19, "%i", v15);
  String::replace(v26, v20, v19, v27);
  String::String(v18, "<SETSIZE>");
  String::format(v17, "%i", v16);
  String::replace(v27, v18, v17, v28);
  TextField::setText(a2, v28);
  String::~String(v28);
  String::~String(v17);
  String::~String(v18);
  String::~String(v27);
  String::~String(v19);
  String::~String(v20);
  String::~String(v26);
  String::~String(v21);
  String::~String(v22);
  String::~String(v25);
  String::~String(v23);
  String::~String(v24);
}
// 648974: variable 'v15' is possibly undefined
// 6489A8: variable 'v16' is possibly undefined

//----- (00000000006687D4) ----------------------------------------------------
void __fastcall DeliveryCardsPopup::proceedToNextDrop(__int64 a1, char a2)
{
  long double v2; // q8
  __int64 v4; // x0
  __int64 v6; // x0
  __int64 v7; // x8
  __int64 v8; // x0
  __int64 v9; // x21
  int v10; // w22
  int Value; // w0
  __int64 v12; // x9
  int v13; // w10
  int v14; // w10
  int v15; // w8
  int v16; // w8

  v4 = *(a1 + 400);
  if ( v4 )
  {
    (*(*v4 + 32LL))(v4);
    LODWORD(v2) = 1.0;
    while ( ((*(**(a1 + 400) + 16LL))(*(a1 + 400), v2) & 1) == 0 )
      ;
    v6 = *(a1 + 400);
    if ( v6 )
      (*(*v6 + 8LL))(v6);
    v7 = *(a1 + 408);
    *(a1 + 400) = 0;
    if ( !v7 || (v8 = *(a1 + 424)) == 0 )
    {
LABEL_10:
      if ( (a2 & 1) == 0 )
        return;
      goto LABEL_11;
    }
    if ( !*(v8 + 196) )
    {
      v9 = *(a1 + 416);
      v10 = *(v9 + 52);
      Value = DataGained::getValue(v8);
      ProgressBarTween::setState(v9, v10 - Value);
      goto LABEL_10;
    }
  }
LABEL_11:
  v12 = *(**(a1 + 344) + 8LL * *(a1 + 336));
  if ( v12
    && (v13 = *(v12 + 8), v13 != 20)
    && v13 != 100
    && ((v16 = *(v12 + 28), v16 > 1) || v16 == 1 && ***(v12 + 16) == 7 && v13 == 10) )
  {
    v14 = *(a1 + 340);
    if ( v14 < v16 )
    {
LABEL_16:
      *(a1 + 340) = v14 + 1;
      *(a1 + 356) = 3;
      DeliveryCardsPopup::refresh(a1);
      return;
    }
  }
  else
  {
    v14 = *(a1 + 340);
    v15 = *(v12 + 28);
    if ( v14 + 1 < v15 && v14 < v15 )
      goto LABEL_16;
  }
  DeliveryCardsPopup::proceedToNextChest(a1);
}
// 668818: variable 'v2' is possibly undefined

//----- (0000000000681254) ----------------------------------------------------
_QWORD *__fastcall DeliveryCardsPopup::prepareEndScreenExecution(__int64 a1)
{
  __int64 MovieClip; // x0
  __int64 v3; // x0
  __int64 v4; // x0
  int v5; // w1
  __int64 v6; // x17
  __int64 v7; // x9
  __int64 v8; // x11
  __int64 v9; // x8
  int v10; // w27
  int v11; // w16
  int v12; // w12
  int v13; // w13
  unsigned __int64 v14; // x14
  int v15; // w10
  __int64 v16; // x16
  int v17; // w10
  int v18; // w15
  _BOOL4 v19; // w2
  _BOOL4 v20; // w3
  bool v21; // zf
  int v22; // w0
  _BOOL4 v23; // w4
  int v24; // w1
  _BOOL4 v25; // w5
  int v26; // w16
  int v27; // w16
  int v28; // w11
  unsigned __int64 v29; // x12
  __int64 v30; // x15
  int v31; // w13
  int v32; // w14
  _BOOL4 v33; // w16
  _BOOL4 v34; // w1
  _BOOL4 v35; // w2
  int v36; // w17
  _BOOL4 v37; // w3
  int v38; // w0
  _BOOL4 v39; // w4
  int v40; // w14
  int v41; // w14
  __int64 MovieClipByName; // x19
  __int64 v43; // x21
  __int64 v44; // x22
  void *String; // x0
  void *v46; // x0
  __int64 TextFieldByName; // x20
  float MidY; // s8
  float MidX; // s9
  __int64 v50; // x19
  __int64 v51; // x0
  __int64 v52; // x8
  __int64 v53; // x20
  int FrameIndex; // w20
  float MSPerFrame; // s10
  _QWORD *v56; // x21
  __int64 v57; // x9
  __int64 v58; // x8
  __int64 v59; // x10
  float v60; // s12
  __int64 v61; // x26
  int v62; // w25
  float v63; // s14
  _BYTE *v64; // x27
  _BYTE *v65; // x0
  char *v66; // x1
  _QWORD *SoundByName; // x0
  __int64 v68; // x20
  __int64 v69; // x27
  float v70; // s10
  float v71; // s0
  __int64 *v72; // x9
  __int64 *v73; // x8
  _BYTE *v74; // x28
  signed __int64 v75; // x23
  __int64 v76; // x22
  __int64 v77; // x8
  unsigned __int64 v78; // x8
  unsigned __int64 v79; // x24
  char *v80; // x21
  __int64 *v81; // x19
  char *v82; // x22
  _QWORD *v83; // x19
  __int64 v84; // x28
  __int64 v85; // x0
  __int64 v86; // x20
  float v87; // s10
  __int64 v88; // x0
  _BOOL4 v89; // w21
  __int64 v90; // x0
  float v91; // s10
  _QWORD *v92; // x20
  __int64 v93; // x0
  __int64 v94; // x0
  __int64 v95; // x23
  __int64 v96; // x0
  __int64 v97; // x8
  __int64 v98; // x20
  __int64 v99; // x0
  float v100; // s8
  float v101; // s9
  _QWORD *v102; // x22
  __int64 v103; // x9
  __int64 v104; // x8
  __int64 v105; // x10
  __int64 v106; // x26
  int v107; // w27
  _QWORD *v108; // x25
  __int64 v109; // x24
  __int64 v110; // x0
  _QWORD *v111; // x21
  __int64 v112; // x0
  __int64 v113; // x0
  __int64 v114; // x20
  _QWORD *v115; // x0
  _DWORD *v116; // x21
  _BYTE *v117; // x20
  float v118; // s15
  float v119; // s0
  char *v120; // x9
  char *v121; // x8
  _BYTE *v122; // x24
  signed __int64 v123; // x25
  __int64 v124; // x23
  __int64 v125; // x8
  unsigned __int64 v126; // x8
  unsigned __int64 v127; // x28
  char *v128; // x21
  char *v129; // x23
  _QWORD *v130; // x23
  __int64 v131; // x0
  __int64 v133; // [xsp+0h] [xbp-160h]
  int v134; // [xsp+14h] [xbp-14Ch]
  __int64 v135; // [xsp+20h] [xbp-140h]
  __int64 v136; // [xsp+28h] [xbp-138h]
  float v137; // [xsp+34h] [xbp-12Ch]
  _QWORD *v138; // [xsp+38h] [xbp-128h]
  __int64 v139; // [xsp+40h] [xbp-120h]
  __int64 v140; // [xsp+48h] [xbp-118h]
  _BYTE v141[16]; // [xsp+50h] [xbp-110h] BYREF
  _BYTE v142[16]; // [xsp+60h] [xbp-100h] BYREF
  _BYTE v143[16]; // [xsp+70h] [xbp-F0h] BYREF
  _BYTE v144[16]; // [xsp+80h] [xbp-E0h] BYREF
  _BYTE v145[16]; // [xsp+90h] [xbp-D0h] BYREF
  _BYTE v146[16]; // [xsp+A0h] [xbp-C0h] BYREF
  _QWORD v147[4]; // [xsp+B0h] [xbp-B0h] BYREF

  v147[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  MovieClip = ResourceManager::getMovieClip("sc/ui.sc", "gatcha_screen_summary");
  *(a1 + 392) = MovieClip;
  MovieClip::gotoAndStopFrameIndex(MovieClip, 0);
  v3 = GUIContainer::getMovieClip(a1);
  Sprite::addChildAt(v3, *(a1 + 392), *(a1 + 584));
  v7 = *(a1 + 344);
  v8 = *(a1 + 336);
  v9 = *(*v7 + 8 * v8);
  v10 = *(v9 + 28);
  if ( v10 < 1 )
  {
    v10 = 0;
    v11 = 0;
    goto LABEL_61;
  }
  v11 = 0;
  if ( !v9 )
    goto LABEL_61;
  v12 = *(v7 + 12);
  if ( v8 >= v12 )
    goto LABEL_61;
  v13 = *(v9 + 8);
  if ( v10 < 2 )
  {
    v14 = 0;
    v15 = 0;
LABEL_21:
    if ( v13 != 100 )
      goto LABEL_27;
LABEL_22:
    v26 = 1;
    while ( 1 )
    {
      ++v14;
      if ( v26 == 1 )
        ++v15;
      if ( v10 == v14 )
        goto LABEL_32;
      if ( v13 == 100 )
        goto LABEL_22;
LABEL_27:
      v27 = **(*(v9 + 16) + 8 * v14);
      v6 = v27 & 0xFFFFFFFE;
      if ( v6 == 2 )
      {
        v26 = 2;
      }
      else if ( v27 == 8 )
      {
        v26 = 2;
      }
      else
      {
        v26 = 1;
      }
    }
  }
  v16 = 0;
  v17 = 0;
  v18 = 0;
  v6 = v13 != 100;
  v14 = v10 & 0xFFFFFFFFFFFFFFFELL;
  if ( v13 == 100 )
    goto LABEL_18;
LABEL_17:
  v4 = *(v9 + 16);
  while ( 1 )
  {
LABEL_18:
    if ( v13 != 100 )
    {
      LODWORD(v4) = **(v4 + 8 * v16);
      v5 = **(*(v9 + 16) + 8 * v16 + 8);
    }
    v19 = (v4 & 0xFFFFFFFE) == 2;
    v20 = (v5 & 0xFFFFFFFE) == 2;
    v21 = v4 == 8;
    v22 = ((v4 & 0xFFFFFFFE) != 2) & v6;
    v23 = v21;
    v21 = v5 == 8;
    v24 = ((v5 & 0xFFFFFFFE) != 2) & v6;
    v25 = v21;
    v16 += 2;
    v4 = (v19 & v6 | v22 & v23) ^ 1;
    v5 = (v20 & v6 | v24 & v25) ^ 1;
    v17 += v4;
    v18 += v5;
    if ( v14 == v16 )
      break;
    if ( v13 != 100 )
      goto LABEL_17;
  }
  v15 = v18 + v17;
  if ( v14 != v10 )
    goto LABEL_21;
LABEL_32:
  v11 = 0;
  if ( v8 < v12 )
  {
    v28 = *(v9 + 8);
    if ( v10 >= 2 )
    {
      v30 = 0;
      v31 = 0;
      v32 = 0;
      v33 = v28 != 100;
      v29 = v10 & 0xFFFFFFFFFFFFFFFELL;
      if ( v28 == 100 )
        goto LABEL_46;
LABEL_45:
      v6 = *(v9 + 16);
      while ( 1 )
      {
LABEL_46:
        if ( v28 != 100 )
        {
          LODWORD(v6) = **(v6 + 8 * v30);
          LODWORD(v4) = **(*(v9 + 16) + 8 * v30 + 8);
        }
        v34 = (v6 & 0xFFFFFFFE) == 2;
        v35 = (v4 & 0xFFFFFFFE) == 2;
        v21 = v6 == 8;
        v36 = (v6 & 0xFFFFFFFE) != 2 && v33;
        v37 = v21;
        v21 = v4 == 8;
        v38 = (v4 & 0xFFFFFFFE) != 2 && v33;
        v39 = v21;
        v30 += 2;
        v6 = (v34 && v33) | v36 & v37;
        LODWORD(v4) = (v35 && v33) | v38 & v39;
        v31 += v6;
        v32 += v4;
        if ( v29 == v30 )
          break;
        if ( v28 != 100 )
          goto LABEL_45;
      }
      v11 = v32 + v31;
      if ( v29 == v10 )
        goto LABEL_60;
    }
    else
    {
      v29 = 0;
      v11 = 0;
    }
    if ( v28 != 100 )
      goto LABEL_55;
LABEL_50:
    v40 = 1;
    while ( 1 )
    {
      ++v29;
      if ( v40 == 2 )
        ++v11;
      if ( v10 == v29 )
        break;
      if ( v28 == 100 )
        goto LABEL_50;
LABEL_55:
      v41 = **(*(v9 + 16) + 8 * v29);
      if ( (v41 & 0xFFFFFFFE) == 2 )
      {
        v40 = 2;
      }
      else if ( v41 == 8 )
      {
        v40 = 2;
      }
      else
      {
        v40 = 1;
      }
    }
  }
LABEL_60:
  v10 = v15;
LABEL_61:
  v134 = v11;
  MovieClipByName = MovieClip::getMovieClipByName(*(a1 + 392), "summary_items");
  v136 = MovieClip::getMovieClipByName(*(a1 + 392), "summary_items_bonus");
  v43 = MovieClip::getMovieClipByName(*(a1 + 392), "description_txt");
  v44 = MovieClip::getMovieClipByName(*(a1 + 392), "bonus_description_txt");
  String = StringTable::getString("TID_GATCHA_SCREEN_YOU_GOT");
  MovieClip::setText(v43, "txt", String);
  v46 = StringTable::getString("TID_GATCHA_SCREEN_BONUSES");
  v133 = v44;
  MovieClip::setText(v44, "txt", v46);
  TextFieldByName = MovieClip::getTextFieldByName(MovieClipByName, "summary_items");
  Rect::Rect(v147);
  v140 = MovieClipByName;
  DisplayObject::getBounds(TextFieldByName, MovieClipByName, v147, 0);
  MidY = Rect::getMidY(v147);
  MidX = Rect::getMidX(v147);
  v50 = ___Znwm(0x18u);
  SequencedExecution::SequencedExecution(v50);
  v51 = ___Znwm(0x30u);
  v52 = *(a1 + 392);
  *(v51 + 16) = 256;
  *(v51 + 20) = 0xFFFFFFFFLL;
  v53 = v51;
  *(v51 + 18) = 0;
  *(v51 + 40) = 0;
  *(v51 + 36) = -1;
  *(v51 + 28) = 3212836864LL;
  *v51 = off_D3E3C0;
  *(v51 + 8) = v52;
  String::String(v146, "drops_end");
  PlayAnimation::setEndFrame(v53, v146);
  String::~String(v146);
  SequencedExecution::add(v50, v53);
  FrameIndex = MovieClip::getFrameIndex(*(a1 + 392), "drops_end");
  MSPerFrame = MovieClip::getMSPerFrame(*(a1 + 392));
  v56 = ___Znwm(0x10u);
  ParallelExecution::ParallelExecution(v56);
  v135 = v50;
  v139 = v56;
  SequencedExecution::add(v50, v56);
  v57 = *(a1 + 344);
  v58 = *(a1 + 336);
  v59 = *(*v57 + 8 * v58);
  if ( *(a1 + 364) )
    v60 = 0.3;
  else
    v60 = 0.05;
  v138 = a1;
  if ( *(v59 + 28) >= 1 )
  {
    v61 = 0;
    v62 = 0;
    v63 = v10 * -0.5;
    v137 = MSPerFrame * FrameIndex;
    while ( v58 < *(v57 + 12) )
    {
      v68 = *(*(v59 + 16) + 8 * v61);
      if ( !v59 || *(v59 + 8) == 100 || *v68 > 8u || ((1 << *v68) & 0x10C) == 0 )
        goto LABEL_76;
LABEL_68:
      ++v61;
      v59 = *(*v57 + 8LL * v58);
      if ( v61 >= *(v59 + 28) )
        goto LABEL_105;
    }
    v68 = *(*&PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17648 + 8 * v61);
LABEL_76:
    v69 = ___Znwm(0xE8u);
    GatchaDropOverviewItem::GatchaDropOverviewItem(v69, v68, 0);
    v70 = MidX + (v63 * (*(*v69 + 88LL))(v69));
    v71 = (*(*v69 + 88LL))(v69);
    DisplayObject::setPixelSnappedXY(v69, v70 + (v71 * (v62 + 0.5)), MidY);
    Sprite::addChild(v140, v69);
    v72 = *(a1 + 520);
    v73 = *(a1 + 528);
    if ( v72 != v73 )
    {
      *v72 = v69;
      *(a1 + 520) = v72 + 1;
LABEL_92:
      (*(*v69 + 80LL))(v69, 0.0);
      v84 = ___Znwm(0x18u);
      SequencedExecution::SequencedExecution(v84);
      v85 = *(v68 + 24);
      if ( v85 && LogicData::getDataType(v85) == 52 )
      {
        v86 = *(v68 + 24);
        v87 = 0.0;
        if ( v86 )
        {
          switch ( LogicEmoteData::getRarity(v86) )
          {
            case 2u:
              v87 = 0.4;
              break;
            case 3u:
              v87 = 0.6;
              break;
            case 4u:
              v60 = 0.1;
              v87 = 0.0;
              break;
            default:
              v87 = 0.0;
              break;
          }
        }
        v89 = v87 > 0.0;
        v90 = ___Znwm(0x10u);
        v91 = v87 + (v60 * v61);
        *v90 = off_D49330;
        *(v90 + 8) = v91;
        SequencedExecution::add(v84, v90);
        if ( v86 )
          EmoteIcon::playAnim(*(v69 + 216), 1, 0, (v91 + 0.25) + v137);
      }
      else
      {
        v88 = ___Znwm(0x10u);
        *v88 = off_D49330;
        *(v88 + 8) = v60 * v61;
        SequencedExecution::add(v84, v88);
        v89 = 0;
      }
      v92 = ___Znwm(0x10u);
      ParallelExecution::ParallelExecution(v92);
      *(v69 + 8) = 0;
      v93 = ___Znwm(0x20u);
      *v93 = off_D53C90;
      *(v93 + 24) = 0;
      *(v93 + 16) = v69;
      *(v93 + 8) = 1041865114;
      ParallelExecution::add(v92, v93);
      v94 = ___Znwm(0x30u);
      *v94 = off_D70708;
      *(v94 + 8) = 0x3E19999A00000003LL;
      *(v94 + 16) = v69;
      *(v94 + 24) = 0x3F8000003F000000LL;
      *(v94 + 32) = 1;
      *(v94 + 36) = 0x400000005LL;
      *(v94 + 44) = 0;
      *(v69 + 8) = 0;
      ParallelExecution::add(v92, v94);
      v95 = ___Znwm(0x18u);
      if ( v89 )
      {
        v64 = v145;
        v65 = v145;
        v66 = "Emit_star_keys";
      }
      else
      {
        v64 = v144;
        v65 = v144;
        v66 = "Emit_drops";
      }
      String::String(v65, v66);
      SoundByName = LogicDataTables::getSoundByName(v64, 0);
      *(v95 + 16) = 257;
      *v95 = off_D460E8;
      *(v95 + 8) = SoundByName;
      ParallelExecution::add(v92, v95);
      String::~String(v64);
      SequencedExecution::add(v84, v92);
      ParallelExecution::add(v139, v84);
      LODWORD(v58) = *(a1 + 336);
      v57 = *(a1 + 344);
      ++v62;
      goto LABEL_68;
    }
    v74 = *(a1 + 512);
    v75 = v72 - v74;
    v76 = (v72 - v74) >> 3;
    if ( (v76 + 1) >> 61 )
      goto LABEL_136;
    v77 = v73 - v74;
    if ( (v77 >> 3) > 0xFFFFFFFFFFFFFFELL )
    {
      v79 = 0x1FFFFFFFFFFFFFFFLL;
    }
    else
    {
      v78 = v77 >> 2;
      if ( v78 >= v76 + 1 )
        v79 = v78;
      else
        v79 = v76 + 1;
      if ( !v79 )
      {
        v80 = 0;
        goto LABEL_88;
      }
      if ( v79 >> 61 )
LABEL_136:
        __abort();
    }
    v80 = ___Znwm(8 * v79);
LABEL_88:
    v81 = &v80[8 * v76];
    v82 = &v80[8 * v79];
    *v81 = v69;
    v83 = v81 + 1;
    if ( v75 >= 1 )
      __memcpy(v80, v74, v75);
    a1 = v138;
    v138[65] = v83;
    v138[66] = v82;
    v138[64] = v80;
    if ( v74 )
      ___ZdlPv(v74);
    goto LABEL_92;
  }
LABEL_105:
  if ( v134 <= 0 )
  {
    *(v133 + 8) = 0;
  }
  else
  {
    v96 = ___Znwm(0x30u);
    v97 = *(a1 + 392);
    *(v96 + 16) = 256;
    v98 = v96;
    *(v96 + 18) = 0;
    *(v96 + 28) = 3212836864LL;
    *(v96 + 20) = 0xFFFFFFFFLL;
    *(v96 + 36) = -1;
    *(v96 + 40) = 0;
    *v96 = off_D3E3C0;
    *(v96 + 8) = v97;
    String::String(v143, "bonus_drop_start");
    PlayAnimation::setStartFrame(v98, v143);
    String::~String(v143);
    String::String(v142, "bonus_drop_end");
    PlayAnimation::setEndFrame(v98, v142);
    String::~String(v142);
    SequencedExecution::add(v135, v98);
    v99 = MovieClip::getTextFieldByName(v136, "summary_items_bonus");
    DisplayObject::getBounds(v99, v136, v147, 0);
    v100 = Rect::getMidY(v147);
    v101 = Rect::getMidX(v147);
    v102 = ___Znwm(0x10u);
    ParallelExecution::ParallelExecution(v102);
    SequencedExecution::add(v135, v102);
    v103 = *(a1 + 344);
    v104 = *(a1 + 336);
    v105 = *(*v103 + 8 * v104);
    if ( *(v105 + 28) >= 1 )
    {
      v106 = 0;
      v107 = 0;
      while ( 1 )
      {
        if ( v104 >= *(v103 + 12) )
          goto LABEL_110;
        if ( !v105 )
          goto LABEL_110;
        if ( *(v105 + 8) == 100 )
          goto LABEL_110;
        v116 = *(*(v105 + 16) + 8 * v106);
        if ( *v116 > 8u || ((1 << *v116) & 0x10C) == 0 )
          goto LABEL_110;
        v117 = ___Znwm(0xE8u);
        GatchaDropOverviewItem::GatchaDropOverviewItem(v117, v116, 0);
        v118 = v101 + ((v134 * -0.5) * (*(*v117 + 88LL))(v117));
        v119 = (*(*v117 + 88LL))(v117);
        DisplayObject::setPixelSnappedXY(v117, v118 + (v119 * (v107 + 0.5)), v100);
        Sprite::addChild(v136, v117);
        v120 = *(a1 + 520);
        v121 = *(a1 + 528);
        if ( v120 == v121 )
          break;
        *v120 = v117;
        *(a1 + 520) = v120 + 8;
        v108 = a1;
LABEL_109:
        v109 = ___Znwm(0x18u);
        SequencedExecution::SequencedExecution(v109);
        v110 = ___Znwm(0x10u);
        *v110 = off_D49330;
        *(v110 + 8) = v60 * v106;
        SequencedExecution::add(v109, v110);
        v111 = ___Znwm(0x10u);
        ParallelExecution::ParallelExecution(v111);
        v117[8] = 0;
        v112 = ___Znwm(0x20u);
        *v112 = off_D53C90;
        *(v112 + 24) = 0;
        *(v112 + 16) = v117;
        *(v112 + 8) = 1041865114;
        ParallelExecution::add(v111, v112);
        v113 = ___Znwm(0x30u);
        *v113 = off_D70708;
        *(v113 + 8) = 0x3E19999A00000003LL;
        *(v113 + 16) = v117;
        *(v113 + 24) = 0x3F8000003F000000LL;
        *(v113 + 32) = 1;
        *(v113 + 36) = 0x400000005LL;
        *(v113 + 44) = 0;
        v117[8] = 0;
        ParallelExecution::add(v111, v113);
        SequencedExecution::add(v109, v111);
        v114 = ___Znwm(0x18u);
        String::String(v141, "Emit_drops");
        v115 = LogicDataTables::getSoundByName(v141, 0);
        *(v114 + 16) = 257;
        *v114 = off_D460E8;
        *(v114 + 8) = v115;
        ParallelExecution::add(v111, v114);
        String::~String(v141);
        ParallelExecution::add(v102, v109);
        LODWORD(v104) = *(v108 + 84);
        v103 = v108[43];
        ++v107;
        a1 = v108;
LABEL_110:
        ++v106;
        v105 = *(*v103 + 8LL * v104);
        if ( v106 >= *(v105 + 28) )
          goto LABEL_133;
      }
      v122 = *(a1 + 512);
      v123 = v120 - v122;
      v124 = (v120 - v122) >> 3;
      if ( (v124 + 1) >> 61 )
        goto LABEL_136;
      v125 = v121 - v122;
      if ( (v125 >> 3) > 0xFFFFFFFFFFFFFFELL )
      {
        v127 = 0x1FFFFFFFFFFFFFFFLL;
      }
      else
      {
        v126 = v125 >> 2;
        if ( v126 >= v124 + 1 )
          v127 = v126;
        else
          v127 = v124 + 1;
        if ( !v127 )
        {
          v128 = 0;
          goto LABEL_127;
        }
        if ( v127 >> 61 )
          goto LABEL_136;
      }
      v128 = ___Znwm(8 * v127);
LABEL_127:
      v129 = &v128[8 * v124];
      *v129 = v117;
      v130 = v129 + 8;
      if ( v123 >= 1 )
        __memcpy(v128, v122, v123);
      v108 = v138;
      v138[66] = &v128[8 * v127];
      v138[65] = v130;
      v138[64] = v128;
      if ( v122 )
        ___ZdlPv(v122);
      goto LABEL_109;
    }
  }
LABEL_133:
  v131 = *(a1 + 400);
  if ( v131 )
    (*(*v131 + 8LL))(v131);
  *(a1 + 400) = v135;
  return Rect::~Rect(v147);
}
// 68146C: conditional instruction was optimized away because x8.8!=0
// 681348: variable 'v4' is possibly undefined
// 68134C: variable 'v5' is possibly undefined
// 6814B4: variable 'v6' is possibly undefined
// 10: using guessed type __int16 PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17648;
// D3E3C0: using guessed type void (__fastcall *off_D3E3C0[2])(PlayAnimation *__hidden this);
// D460E8: using guessed type void (__fastcall *off_D460E8[2])(PlaySoundExecution *__hidden this);
// D49330: using guessed type void (__fastcall *off_D49330[2])(Wait *__hidden this);
// D53C90: using guessed type void (__fastcall *off_D53C90[2])(FadeIn *__hidden this);
// D70708: using guessed type void (__fastcall *off_D70708[2])(TweenClip *__hidden this);

//----- (00000000006A8478) ----------------------------------------------------
__int64 __fastcall DeliveryCardsPopup::getTotalDropCountInCtg(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  int v8; // w19
  __int64 *v9; // x11
  __int64 v10; // x8
  __int64 v11; // x9
  signed __int64 v12; // x10
  int v13; // w11
  signed __int64 v14; // x12
  __int64 result; // x0
  __int64 v16; // x15
  int v17; // w13
  int v18; // w14
  bool v19; // zf
  int v20; // w2
  int v21; // w7
  _BOOL4 v22; // w2
  int v23; // w20
  unsigned int v24; // w20
  unsigned int v25; // w6
  _BOOL4 v26; // w0
  _BOOL4 v27; // w5
  int v28; // w4
  int v29; // w4
  _BOOL4 v30; // w4
  int v31; // w5
  int v32; // w3
  int v33; // w4
  int v34; // w3
  int v35; // w5
  int v36; // w14
  __int64 v37; // x14
  int v38; // w14

  v9 = *(a1 + 344);
  v10 = *(a1 + 336);
  v11 = *v9;
  v12 = *(*(*v9 + 8 * v10) + 28LL);
  if ( v12 < 1 )
    return 0;
  v13 = *(v9 + 3);
  if ( v12 == 1 )
  {
    v14 = 0;
    LODWORD(result) = 0;
LABEL_57:
    if ( v10 < v13 )
      goto LABEL_64;
LABEL_58:
    v36 = 1;
    while ( 1 )
    {
      ++v14;
      result = v36 == a2 ? (result + 1) : result;
      if ( v14 >= v12 )
        return result;
      if ( v10 >= v13 )
        goto LABEL_58;
LABEL_64:
      v37 = *(v11 + 8 * v10);
      if ( !v37 || *(v37 + 8) == 100 )
        goto LABEL_58;
      v38 = **(*(v37 + 16) + 8 * v14);
      if ( (v38 & 0xFFFFFFFE) == 2 )
      {
        v36 = 2;
      }
      else if ( v38 == 8 )
      {
        v36 = 2;
      }
      else
      {
        v36 = 1;
      }
    }
  }
  v16 = 0;
  v17 = 0;
  v18 = 0;
  v14 = v12 & 0xFFFFFFFFFFFFFFFELL;
  if ( v10 >= v13 )
    goto LABEL_46;
LABEL_45:
  a1 = *(v11 + 8 * v10);
  while ( 1 )
  {
LABEL_46:
    if ( v10 < v13 )
    {
      a3 = *(v11 + 8 * v10);
      a7 = *(*(a1 + 16) + 8 * v16);
      a8 = *(*(a3 + 16) + 8 * v16 + 8);
    }
    v30 = v10 < v13;
    v31 = a3 != 0;
    v32 = v30 && a1 != 0;
    v33 = v30 & v31;
    if ( v32 == 1 )
      v31 = *(a1 + 8);
    if ( v33 )
      v8 = *(a3 + 8);
    v34 = (v31 != 100) & v32;
    v35 = (v8 != 100) & v33;
    if ( v34 == 1 )
      v33 = *a7;
    if ( v35 )
      LODWORD(a7) = *a8;
    v19 = a3 == 0;
    v20 = a7 & 0xFFFFFFFE;
    v21 = v19;
    v8 = v10 < v13;
    v19 = v20 == 2;
    v22 = v20 == 2;
    v23 = !v19;
    if ( (v35 & v23 & (a7 == 8)) != 0 )
      v24 = 2;
    else
      v24 = 1;
    if ( (v21 & v8) != 0 )
      a8 = 1;
    else
      a8 = v24;
    if ( (v22 & v35) != 0 )
      LODWORD(a3) = 2;
    else
      LODWORD(a3) = a8;
    v25 = v33 & 0xFFFFFFFE;
    if ( v10 >= v13 )
      a3 = 1;
    else
      a3 = a3;
    v26 = a1 == 0;
    v27 = v25 == 2;
    v19 = v33 == 8;
    v28 = v34 & (v25 != 2);
    a7 = v19;
    if ( (v28 & a7) != 0 )
      v29 = 2;
    else
      v29 = 1;
    if ( (v26 & v8) != 0 )
      LODWORD(a1) = 1;
    else
      LODWORD(a1) = v29;
    if ( (v27 & v34) != 0 )
      LODWORD(a1) = 2;
    if ( v10 >= v13 )
      a1 = 1;
    else
      a1 = a1;
    v16 += 2;
    if ( a1 == a2 )
      ++v17;
    if ( a3 == a2 )
      ++v18;
    if ( v14 == v16 )
      break;
    if ( v10 < v13 )
      goto LABEL_45;
  }
  result = (v18 + v17);
  if ( v14 != v12 )
    goto LABEL_57;
  return result;
}
// 6A8618: variable 'v8' is possibly undefined

//----- (00000000006EEB70) ----------------------------------------------------
void __fastcall DeliveryCardsPopup::setData(__int64 a1, __int64 a2)
{
  unsigned __int64 StatusReg; // x26
  __int64 v4; // x8
  __int64 v5; // x9
  __int64 v6; // x26
  __int64 v7; // x22
  __int64 v8; // x10
  int v9; // w27
  __int64 v10; // x28
  __int64 v11; // x9
  __int64 v12; // x8
  void *v13; // x23
  signed __int64 v14; // x24
  unsigned __int64 v15; // x20
  unsigned __int64 v16; // x10
  char v17; // w12
  __int64 v18; // x13
  unsigned __int64 v19; // x21
  char *v20; // x25
  char *v21; // x8
  char *v22; // x20
  char *v23; // x21
  __int64 v24; // x9
  int v25; // w11
  __int64 v26; // x0
  _QWORD *v27; // x9
  __int64 v28; // x8
  int v29; // w10
  __int64 v30; // x22
  __int64 v31; // x23
  __int64 v32; // x24
  __int64 v33; // x25
  __int64 v34; // x8
  __int64 v35; // x9
  __int64 v36; // x0
  __int64 v37; // x20
  int Rarity; // w21
  __int64 v40; // x8
  int v41; // w8
  int v42; // [xsp+0h] [xbp-90h]
  int v43; // [xsp+8h] [xbp-88h]
  __int64 v44; // [xsp+10h] [xbp-80h]
  _QWORD v45[2]; // [xsp+18h] [xbp-78h] BYREF
  _QWORD v46[3]; // [xsp+28h] [xbp-68h] BYREF

  StatusReg = _ReadStatusReg(TPIDR_EL0);
  v46[2] = *(StatusReg + 40);
  *(a1 + 344) = a2;
  LODWORD(v4) = *(a2 + 12);
  if ( v4 >= 1 )
  {
    v5 = 0;
    v43 = StatusReg;
    while ( 1 )
    {
      v44 = v5;
      v6 = *(*a2 + 8 * v5);
      String::format(v46, "Chest: %i, %i", v42, v43);
      String::~String(v46);
      if ( *(v6 + 28) >= 1 )
        break;
LABEL_3:
      a2 = *(a1 + 344);
      v4 = *(a2 + 12);
      v5 = v44 + 1;
      if ( v44 + 1 >= v4 )
        goto LABEL_34;
    }
    v7 = 0;
    while ( 1 )
    {
      v11 = *(*(v6 + 16) + 8 * v7);
      if ( *v11 == 6 )
      {
        v12 = *(a1 + 568);
        v13 = *(a1 + 560);
        v14 = v12 - v13;
        v15 = (v12 - v13) >> 4;
        if ( v15 < 1 )
          goto LABEL_6;
        v16 = 0;
        v17 = 0;
        v18 = *(a1 + 560);
        if ( !v15 )
          goto LABEL_58;
        while ( 1 )
        {
          if ( *(v18 + 8) == *(v11 + 8) )
          {
            *v18 += *(v11 + 4);
            v17 = 1;
          }
          ++v16;
          v18 += 16;
          if ( v16 >= (v14 >> 4) )
            break;
          if ( v15 <= v16 )
            goto LABEL_58;
        }
        if ( (v17 & 1) == 0 )
        {
LABEL_6:
          v8 = *(a1 + 576);
          v9 = *(v11 + 4);
          v10 = *(v11 + 8);
          if ( v8 == v12 )
          {
            if ( (v15 + 1) >> 60 )
              goto LABEL_58;
            if ( ((v8 - v13) >> 4) <= 0x7FFFFFFFFFFFFFELL )
            {
              if ( (v8 - v13) >> 3 >= v15 + 1 )
                v19 = (v8 - v13) >> 3;
              else
                v19 = v15 + 1;
              if ( v19 )
              {
                if ( v19 >> 60 )
LABEL_58:
                  __abort();
LABEL_28:
                v20 = ___Znwm(16 * v19);
              }
              else
              {
                v20 = 0;
              }
              v21 = &v20[16 * v15];
              v22 = &v20[16 * v19];
              v23 = v21 + 16;
              *v21 = v9;
              *(v21 + 1) = v10;
              if ( v14 >= 1 )
                __memcpy(v20, v13, v14);
              *(a1 + 568) = v23;
              *(a1 + 560) = v20;
              *(a1 + 576) = v22;
              if ( v13 )
                ___ZdlPv(v13);
              goto LABEL_8;
            }
            v19 = 0xFFFFFFFFFFFFFFFLL;
            goto LABEL_28;
          }
          *v12 = v9;
          *(v12 + 8) = v10;
          *(a1 + 568) = v12 + 16;
        }
      }
LABEL_8:
      String::format(v45, "Drop: index: %i, type: %i, count: %i", v42, v43, v44);
      String::~String(v45);
      if ( ++v7 >= *(v6 + 28) )
        goto LABEL_3;
    }
  }
LABEL_34:
  v24 = *(a1 + 336);
  v25 = *(*(*a2 + 8 * v24) + 8LL);
  if ( v25 == 20 )
    goto LABEL_52;
  if ( v25 == 100 )
  {
    if ( v24 >= v4 )
      v26 = 0;
    else
      v26 = *(*a2 + 8 * v24);
    if ( (DeliveryUnit::hasOnlySummaryItems(v26) & 1) != 0 )
    {
      v27 = *(a1 + 344);
      *(a1 + 364) = 1;
      v28 = *(a1 + 336);
      v29 = *(*(*v27 + 8 * v28) + 28LL);
      *(a1 + 340) = v29;
      if ( v29 >= 2 )
      {
        v30 = 0;
        v31 = 1;
        do
        {
          v32 = v30;
          v33 = v31;
          while ( 1 )
          {
            v34 = *(*(*v27 + 8LL * v28) + 16LL);
            v35 = *(v34 + 8 * v33--);
            v36 = *(v35 + 24);
            v37 = *(*(v34 + v32) + 24LL);
            if ( v36 && v37 != 0 )
            {
              Rarity = LogicEmoteData::getRarity(v36);
              if ( Rarity < LogicEmoteData::getRarity(v37) )
              {
                v40 = *(*(**(a1 + 344) + 8LL * *(a1 + 336)) + 16LL);
                *(v40 + v32) = vextq_s8(*(v40 + v32), *(v40 + v32), 8u);
              }
            }
            if ( v33 < 1 )
              break;
            LODWORD(v28) = *(a1 + 336);
            v27 = *(a1 + 344);
            v32 -= 8;
          }
          v27 = *(a1 + 344);
          v28 = *(a1 + 336);
          ++v31;
          v30 += 8;
        }
        while ( v31 < *(*(*v27 + 8 * v28) + 28LL) );
      }
    }
LABEL_52:
    if ( *(a1 + 356) > 2 )
      return;
    v41 = 3;
    goto LABEL_56;
  }
  if ( *(a1 + 356) > 0 )
    return;
  v41 = 1;
LABEL_56:
  *(a1 + 356) = v41;
  DeliveryCardsPopup::refresh(a1);
}
// 6EEBD0: variable 'v44' is possibly undefined
// 6EEBFC: variable 'v42' is possibly undefined
// 6EEBFC: variable 'v43' is possibly undefined

//----- (00000000006FA3A4) ----------------------------------------------------
__int64 __fastcall DeliveryCardsPopup::proceedToState(__int64 a1, int a2, char a3)
{
  int v3; // w9
  __int64 result; // x0

  v3 = *(a1 + 356);
  result = 0;
  if ( v3 < a2 && (a3 & 1) != 0 )
  {
    *(a1 + 356) = a2;
    DeliveryCardsPopup::refresh(a1);
    return 1;
  }
  return result;
}

//----- (00000000007015AC) ----------------------------------------------------
void __fastcall DeliveryCardsPopup::playDropSpecificSounds(__int64 a1, float a2)
{
  __int64 v3; // x9
  __int64 v4; // x8
  __int64 v5; // x8
  __int64 v6; // x9
  _DWORD *v8; // x8
  __int64 v9; // x9
  __int64 v10; // x8
  __int64 v11; // x8
  __int64 v12; // x9
  __int64 v13; // x19
  _BYTE *v14; // x20
  char *v15; // x1
  _BYTE *v16; // x0
  _QWORD *v17; // x0
  __int64 v18; // x19
  _QWORD *v19; // x0
  __int64 v20; // x20
  _QWORD *SoundByName; // x0
  __int64 v22; // x9
  __int64 v23; // x8
  __int64 v24; // x8
  __int64 v25; // x9
  __int64 v26; // x0
  __int64 v27; // x20
  _QWORD *v28; // x0
  __int64 v29; // x9
  __int64 v30; // x8
  __int64 v31; // x8
  __int64 v32; // x9
  __int64 v33; // x0
  __int64 v34; // x20
  _QWORD *v35; // x0
  __int64 v36; // x9
  __int64 v37; // x8
  __int64 v38; // x8
  __int64 v39; // x9
  __int64 v40; // x0
  __int64 v41; // x20
  _QWORD *v42; // x0
  __int64 v43; // x9
  __int64 v44; // x8
  __int64 v45; // x8
  __int64 v46; // x9
  __int64 v47; // x0
  __int64 v48; // x20
  _QWORD *v49; // x0
  __int64 v50; // x9
  __int64 v51; // x8
  __int64 v52; // x8
  __int64 v53; // x9
  __int64 v54; // x0
  __int64 v55; // x20
  _QWORD *v56; // x0
  __int64 v57; // x9
  __int64 v58; // x8
  __int64 v59; // x8
  __int64 v60; // x9
  __int64 v61; // x0
  __int64 v62; // x19
  _QWORD *v63; // x0
  __int64 v64; // x19
  _QWORD *v65; // x0
  int v66; // w8
  _BYTE v67[16]; // [xsp+8h] [xbp-178h] BYREF
  _BYTE v68[16]; // [xsp+18h] [xbp-168h] BYREF
  _BYTE v69[16]; // [xsp+28h] [xbp-158h] BYREF
  _BYTE v70[16]; // [xsp+38h] [xbp-148h] BYREF
  _BYTE v71[16]; // [xsp+48h] [xbp-138h] BYREF
  _BYTE v72[16]; // [xsp+58h] [xbp-128h] BYREF
  _BYTE v73[16]; // [xsp+68h] [xbp-118h] BYREF
  _BYTE v74[16]; // [xsp+78h] [xbp-108h] BYREF
  _BYTE v75[16]; // [xsp+88h] [xbp-F8h] BYREF
  _BYTE v76[16]; // [xsp+98h] [xbp-E8h] BYREF
  _BYTE v77[16]; // [xsp+A8h] [xbp-D8h] BYREF
  _BYTE v78[16]; // [xsp+B8h] [xbp-C8h] BYREF
  _BYTE v79[16]; // [xsp+C8h] [xbp-B8h] BYREF
  _BYTE v80[16]; // [xsp+D8h] [xbp-A8h] BYREF
  _BYTE v81[16]; // [xsp+E8h] [xbp-98h] BYREF
  _BYTE v82[16]; // [xsp+F8h] [xbp-88h] BYREF
  _BYTE v83[16]; // [xsp+108h] [xbp-78h] BYREF
  _BYTE v84[16]; // [xsp+118h] [xbp-68h] BYREF
  _BYTE v85[16]; // [xsp+128h] [xbp-58h] BYREF
  _BYTE v86[16]; // [xsp+138h] [xbp-48h] BYREF
  __int64 v87; // [xsp+148h] [xbp-38h]

  v87 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v3 = *(a1 + 344);
  v4 = *(a1 + 336);
  if ( v4 < *(v3 + 12)
    && (v5 = *(*v3 + 8 * v4)) != 0
    && (v6 = *(a1 + 340), v6 < *(v5 + 28))
    && (v8 = *(*(v5 + 16) + 8 * v6)) != 0 )
  {
    switch ( *v8 )
    {
      case 1:
      case 9:
        String::String(v85, "Reveal_common");
        v9 = *(a1 + 344);
        v10 = *(a1 + 336);
        if ( v10 < *(v9 + 12) && (v11 = *(*v9 + 8 * v10)) != 0 && (v12 = *(a1 + 340), v12 < *(v11 + 28)) )
        {
          if ( GatchaDrop::getRarity(*(*(v11 + 16) + 8 * v12)) )
            goto LABEL_18;
        }
        else if ( GatchaDrop::getRarity(0) )
        {
          goto LABEL_18;
        }
        v20 = SoundManager::sm_pInstance;
        SoundByName = LogicDataTables::getSoundByName(v85, 0);
        SoundManager::playSound(v20, SoundByName, -1, -1, a2, 0.0, 1.0);
LABEL_18:
        String::~String(v85);
        String::String(v84, "Reveal_rare");
        v22 = *(a1 + 344);
        v23 = *(a1 + 336);
        if ( v23 < *(v22 + 12) && (v24 = *(*v22 + 8 * v23)) != 0 && (v25 = *(a1 + 340), v25 < *(v24 + 28)) )
          v26 = *(*(v24 + 16) + 8 * v25);
        else
          v26 = 0;
        if ( GatchaDrop::getRarity(v26) == 1 )
        {
          v27 = SoundManager::sm_pInstance;
          v28 = LogicDataTables::getSoundByName(v84, 0);
          SoundManager::playSound(v27, v28, -1, -1, a2, 0.0, 1.0);
        }
        String::~String(v84);
        String::String(v83, "Reveal_rare");
        v29 = *(a1 + 344);
        v30 = *(a1 + 336);
        if ( v30 < *(v29 + 12) && (v31 = *(*v29 + 8 * v30)) != 0 && (v32 = *(a1 + 340), v32 < *(v31 + 28)) )
          v33 = *(*(v31 + 16) + 8 * v32);
        else
          v33 = 0;
        if ( GatchaDrop::getRarity(v33) == 2 )
        {
          v34 = SoundManager::sm_pInstance;
          v35 = LogicDataTables::getSoundByName(v83, 0);
          SoundManager::playSound(v34, v35, -1, -1, a2, 0.0, 1.0);
        }
        String::~String(v83);
        String::String(v82, "Reveal_epic");
        v36 = *(a1 + 344);
        v37 = *(a1 + 336);
        if ( v37 < *(v36 + 12) && (v38 = *(*v36 + 8 * v37)) != 0 && (v39 = *(a1 + 340), v39 < *(v38 + 28)) )
          v40 = *(*(v38 + 16) + 8 * v39);
        else
          v40 = 0;
        if ( GatchaDrop::getRarity(v40) == 3 )
        {
          v41 = SoundManager::sm_pInstance;
          v42 = LogicDataTables::getSoundByName(v82, 0);
          SoundManager::playSound(v41, v42, -1, -1, a2, 0.0, 1.0);
        }
        String::~String(v82);
        String::String(v81, "Reveal_epic");
        v43 = *(a1 + 344);
        v44 = *(a1 + 336);
        if ( v44 < *(v43 + 12) && (v45 = *(*v43 + 8 * v44)) != 0 && (v46 = *(a1 + 340), v46 < *(v45 + 28)) )
          v47 = *(*(v45 + 16) + 8 * v46);
        else
          v47 = 0;
        if ( GatchaDrop::getRarity(v47) == 4 )
        {
          v48 = SoundManager::sm_pInstance;
          v49 = LogicDataTables::getSoundByName(v81, 0);
          SoundManager::playSound(v48, v49, -1, -1, a2, 0.0, 1.0);
        }
        String::~String(v81);
        String::String(v80, "Reveal_legendary");
        v50 = *(a1 + 344);
        v51 = *(a1 + 336);
        if ( v51 < *(v50 + 12) && (v52 = *(*v50 + 8 * v51)) != 0 && (v53 = *(a1 + 340), v53 < *(v52 + 28)) )
          v54 = *(*(v52 + 16) + 8 * v53);
        else
          v54 = 0;
        if ( GatchaDrop::getRarity(v54) == 5 )
        {
          v55 = SoundManager::sm_pInstance;
          v56 = LogicDataTables::getSoundByName(v80, 0);
          SoundManager::playSound(v55, v56, -1, -1, a2, 0.0, 1.0);
        }
        String::~String(v80);
        String::String(v79, "Reveal_epic");
        v57 = *(a1 + 344);
        v58 = *(a1 + 336);
        if ( v58 < *(v57 + 12) && (v59 = *(*v57 + 8 * v58)) != 0 && (v60 = *(a1 + 340), v60 < *(v59 + 28)) )
          v61 = *(*(v59 + 16) + 8 * v60);
        else
          v61 = 0;
        if ( GatchaDrop::getRarity(v61) == 6 )
        {
          v13 = SoundManager::sm_pInstance;
          v14 = v79;
          goto LABEL_13;
        }
        v14 = v79;
        break;
      case 2:
        v62 = SoundManager::sm_pInstance;
        String::String(v74, "2x_gatcha");
        v63 = LogicDataTables::getSoundByName(v74, 0);
        SoundManager::playSound(v62, v63, -1, -1, a2, 0.0, 1.0);
        String::~String(v74);
        v13 = SoundManager::sm_pInstance;
        v14 = v73;
        v15 = "Safe_open_elixir";
        v16 = v73;
        goto LABEL_12;
      case 3:
        v64 = SoundManager::sm_pInstance;
        String::String(v72, "Ticket_gatcha");
        v65 = LogicDataTables::getSoundByName(v72, 0);
        SoundManager::playSound(v64, v65, -1, -1, a2, 0.0, 1.0);
        String::~String(v72);
        v13 = SoundManager::sm_pInstance;
        v14 = v71;
        v15 = "Safe_open_elixir";
        v16 = v71;
        goto LABEL_12;
      case 4:
        v13 = SoundManager::sm_pInstance;
        v14 = v86;
        v15 = "Gatcha_star_power";
        v16 = v86;
        goto LABEL_12;
      case 6:
        v66 = v8[1];
        if ( v66 > 9 )
        {
          v13 = SoundManager::sm_pInstance;
          if ( v66 > 24 )
          {
            v14 = v76;
            v15 = "Get_powerpoints_big";
            v16 = v76;
          }
          else
          {
            v14 = v77;
            v15 = "Get_powerpoints_medium";
            v16 = v77;
          }
        }
        else
        {
          v13 = SoundManager::sm_pInstance;
          v14 = v78;
          v15 = "Get_powerpoints_small";
          v16 = v78;
        }
        goto LABEL_12;
      case 7:
        v13 = SoundManager::sm_pInstance;
        v14 = v75;
        v15 = "Coins_gatcha";
        v16 = v75;
        goto LABEL_12;
      case 8:
      case 0xA:
        v18 = SoundManager::sm_pInstance;
        String::String(v70, "Gems_gatcha");
        v19 = LogicDataTables::getSoundByName(v70, 0);
        SoundManager::playSound(v18, v19, -1, -1, a2, 0.0, 1.0);
        String::~String(v70);
        v13 = SoundManager::sm_pInstance;
        v14 = v69;
        v15 = "Safe_open_elixir";
        v16 = v69;
        goto LABEL_12;
      default:
        v13 = SoundManager::sm_pInstance;
        v14 = v68;
        v15 = "Safe_open_elixir";
        v16 = v68;
        goto LABEL_12;
    }
  }
  else
  {
    v13 = SoundManager::sm_pInstance;
    v14 = v67;
    v15 = "Gatcha_end_screen";
    v16 = v67;
LABEL_12:
    String::String(v16, v15);
LABEL_13:
    v17 = LogicDataTables::getSoundByName(v14, 0);
    SoundManager::playSound(v13, v17, -1, -1, a2, 0.0, 1.0);
  }
  String::~String(v14);
}
// 11FD630: using guessed type __int64 SoundManager::sm_pInstance;

//----- (00000000007428F4) ----------------------------------------------------
void __fastcall DeliveryCardsPopup::prepareHeroPowerExecution(__int64 a1)
{
  __int64 MovieClip; // x0
  __int64 v3; // x0
  __int64 MovieClipByName; // x26
  __int64 v5; // x21
  __int64 v6; // x28
  __int64 v7; // x22
  __int64 v8; // x23
  __int64 ChildByName; // x0
  __int64 v10; // x9
  __int64 v11; // x8
  __int64 v12; // x27
  __int64 v13; // x8
  __int64 v14; // x9
  __int64 v15; // x0
  int Rarity; // w0
  __int64 TextFieldByName; // x22
  void *String; // x0
  __int64 v19; // x22
  void *TID; // x0
  void *v21; // x0
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x23
  _QWORD *v25; // x22
  _QWORD *v26; // x8
  __int64 IconSWF; // x24
  char *IconExportName; // x0
  __int64 v29; // x22
  __int64 v30; // x21
  __int64 PlayerAvatar; // x0
  __int64 v32; // x9
  __int64 v33; // x8
  __int64 v34; // x23
  __int64 v35; // x20
  __int64 v36; // x8
  __int64 v37; // x9
  __int64 v38; // x8
  __int64 v39; // x1
  __int64 v40; // x12
  __int64 v41; // x9
  __int64 v42; // x11
  __int64 v43; // x12
  int v44; // w22
  int HeroLevel; // w28
  int v46; // w20
  __int64 Instance; // x0
  __int64 GoalByIndex; // x22
  int v49; // w20
  int v50; // w24
  int Progress; // w27
  __int64 v52; // x23
  __int64 v53; // x23
  __int64 v54; // x23
  int TotalFrames; // w0
  int UnlockStatus; // w0
  __int64 v57; // x20
  char *v58; // x0
  void *v59; // x0
  __int64 v60; // x22
  int v61; // w21
  __int64 v62; // x0
  __int64 v63; // x24
  __int64 v64; // x20
  _QWORD *v65; // x21
  __int64 v66; // x22
  _QWORD *SoundByName; // x0
  __int64 v68; // x23
  _QWORD *v69; // x25
  __int64 v70; // x0
  __int64 v71; // x8
  __int64 v72; // x22
  _QWORD *v73; // x21
  __int64 v74; // x22
  _QWORD *v75; // x0
  __int64 v76; // x23
  _QWORD *v77; // x25
  __int64 v78; // x0
  int v79; // w10
  void *v80; // x22
  __int64 v81; // x0
  __int64 v82; // x8
  __int64 v83; // x22
  int v84; // w0
  __int64 v85; // x27
  __int64 v86; // x20
  char *v87; // x25
  __int64 v88; // x23
  __int64 v89; // x27
  __int64 v90; // x20
  __int64 v91; // x0
  __int64 v92; // x0
  _QWORD *v93; // x20
  __int64 v94; // x1
  __int64 v95; // x20
  __int64 v96; // x19
  __int64 v97; // x21
  int v98; // [xsp+0h] [xbp-250h]
  int v99; // [xsp+0h] [xbp-250h]
  int v100; // [xsp+0h] [xbp-250h]
  int v101; // [xsp+8h] [xbp-248h]
  int v102; // [xsp+8h] [xbp-248h]
  int v103; // [xsp+10h] [xbp-240h]
  int v104; // [xsp+18h] [xbp-238h]
  int v105; // [xsp+20h] [xbp-230h]
  int v106; // [xsp+28h] [xbp-228h]
  int v107; // [xsp+30h] [xbp-220h]
  int v108; // [xsp+60h] [xbp-1F0h]
  int v109; // [xsp+64h] [xbp-1ECh]
  int v110; // [xsp+68h] [xbp-1E8h]
  __int64 v111; // [xsp+70h] [xbp-1E0h]
  __int64 v112; // [xsp+80h] [xbp-1D0h]
  __int64 v113; // [xsp+80h] [xbp-1D0h]
  __int64 v114; // [xsp+88h] [xbp-1C8h]
  _BYTE v115[16]; // [xsp+90h] [xbp-1C0h] BYREF
  _BYTE v116[16]; // [xsp+A0h] [xbp-1B0h] BYREF
  _BYTE v117[16]; // [xsp+B0h] [xbp-1A0h] BYREF
  _BYTE v118[16]; // [xsp+C0h] [xbp-190h] BYREF
  _BYTE v119[16]; // [xsp+D0h] [xbp-180h] BYREF
  _BYTE v120[16]; // [xsp+E0h] [xbp-170h] BYREF
  _BYTE v121[16]; // [xsp+F0h] [xbp-160h] BYREF
  _QWORD v122[2]; // [xsp+100h] [xbp-150h] BYREF
  _BYTE v123[16]; // [xsp+110h] [xbp-140h] BYREF
  _BYTE v124[16]; // [xsp+120h] [xbp-130h] BYREF
  _BYTE v125[16]; // [xsp+130h] [xbp-120h] BYREF
  _BYTE v126[16]; // [xsp+140h] [xbp-110h] BYREF
  _BYTE v127[16]; // [xsp+150h] [xbp-100h] BYREF
  _BYTE v128[16]; // [xsp+160h] [xbp-F0h] BYREF
  _BYTE v129[16]; // [xsp+170h] [xbp-E0h] BYREF
  _QWORD v130[2]; // [xsp+180h] [xbp-D0h] BYREF
  _QWORD v131[2]; // [xsp+190h] [xbp-C0h] BYREF
  _BYTE v132[16]; // [xsp+1A0h] [xbp-B0h] BYREF
  _BYTE v133[16]; // [xsp+1B0h] [xbp-A0h] BYREF
  _QWORD v134[2]; // [xsp+1C0h] [xbp-90h] BYREF
  _QWORD v135[4]; // [xsp+1D0h] [xbp-80h] BYREF

  v135[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  MovieClip = ResourceManager::getMovieClip("sc/ui.sc", "gatcha_screen_upgrade_drop");
  *(a1 + 392) = MovieClip;
  MovieClip::gotoAndStopFrameIndex(MovieClip, 0);
  v3 = GUIContainer::getMovieClip(a1);
  Sprite::addChildAt(v3, *(a1 + 392), *(a1 + 584));
  MovieClipByName = MovieClip::getMovieClipByName(*(a1 + 392), "progress_bar");
  v5 = MovieClip::getMovieClipByName(*(a1 + 392), "char_icon");
  v6 = MovieClip::getMovieClipByName(*(a1 + 392), "power_count");
  v7 = MovieClip::getMovieClipByName(*(a1 + 392), "title");
  v8 = MovieClip::getMovieClipByName(*(a1 + 392), "rarity_bg");
  ChildByName = MovieClip::getChildByName(*(a1 + 392), "spawn_area");
  v10 = *(a1 + 344);
  v11 = *(a1 + 336);
  v12 = ChildByName;
  if ( v11 < *(v10 + 12) && (v13 = *(*v10 + 8 * v11)) != 0 && (v14 = *(a1 + 340), v14 < *(v13 + 28)) )
    v15 = *(*(v13 + 16) + 8 * v14);
  else
    v15 = 0;
  Rarity = GatchaDrop::getRarity(v15);
  MovieClip::gotoAndStopFrameIndex(v8, Rarity);
  TextFieldByName = MovieClip::getTextFieldByName(v7, "description_txt");
  String = StringTable::getString("TID_GATCHA_SCREEN_HERO_POWER_TITLE");
  TextField::setText(TextFieldByName, String);
  v19 = MovieClip::getTextFieldByName(v5, "brawler_name_txt");
  TID = LogicData::getTID(*(*(*(*(**(a1 + 344) + 8LL * *(a1 + 336)) + 16LL) + 8LL * *(a1 + 340)) + 8LL));
  v21 = StringTable::getString(TID);
  TextField::setText(v19, v21);
  v22 = MovieClip::getMovieClipByName(v5, "icon_animation");
  v23 = MovieClip::getMovieClipByName(v22, "icon");
  v24 = MovieClip::getMovieClipByName(v23, "placeholder");
  v25 = ___Znwm(0x80u);
  DataIcon::DataIcon(v25, 0);
  v26 = *(a1 + 344);
  *(a1 + 440) = v25;
  IconSWF = LogicData::getIconSWF(*(*(*(*(*v26 + 8LL * *(a1 + 336)) + 16LL) + 8LL * *(a1 + 340)) + 8LL));
  IconExportName = LogicData::getIconExportName(*(*(*(*(**(a1 + 344) + 8LL * *(a1 + 336)) + 16LL) + 8LL * *(a1 + 340))
                                                + 8LL));
  String::substring(IconExportName, 10, v133);
  operator+("hero_icon_", v133, v134);
  operator+(v134, "_small", v135);
  DataIcon::setIconClip(v25, IconSWF, v135);
  String::~String(v135);
  String::~String(v134);
  String::~String(v133);
  v29 = *(a1 + 440);
  String::String(v132, "icon");
  DataIcon::replaceInstanceWithIcon(v29, v24, v132, 2, 1);
  String::~String(v132);
  *(MovieClip::getMovieClipByName(v24, "icon") + 8) = 0;
  v30 = *(HomeMode::getInstance() + 48);
  PlayerAvatar = LogicHomeMode::getPlayerAvatar(v30);
  v32 = *(a1 + 344);
  v33 = *(a1 + 336);
  v34 = PlayerAvatar;
  v35 = 0;
  if ( v33 < *(v32 + 12) )
  {
    v36 = *(*v32 + 8 * v33);
    if ( v36 && (v37 = *(a1 + 340), v37 < *(v36 + 28)) )
      v35 = *(*(v36 + 16) + 8 * v37);
    else
      v35 = 0;
  }
  v38 = *(a1 + 560);
  v39 = *(v35 + 8);
  v111 = v6;
  v112 = v12;
  v40 = *(a1 + 568) - v38;
  v41 = v40 >> 4;
  if ( (v40 >> 4) < 1 )
  {
LABEL_16:
    v44 = 0;
  }
  else
  {
    v42 = 0;
    v43 = (v40 >> 4);
    while ( 1 )
    {
      if ( v41 == v42 )
        __abort();
      if ( *(v38 + 8) == v39 )
        break;
      ++v42;
      v38 += 16;
      if ( v42 >= v43 )
        goto LABEL_16;
    }
    v44 = -*v38;
    *v38 -= *(v35 + 4);
  }
  HeroLevel = LogicClientAvatar::getHeroLevel(PlayerAvatar, v39);
  v46 = LogicClientAvatar::getHeroPower(v34, *(v35 + 8)) + v44 + *(v35 + 4);
  Instance = HomeMode::getInstance();
  GoalByIndex = LogicGoals::getGoalByIndex(*(*(Instance + 48) + 88LL), 7, 0, HeroLevel);
  v49 = v46 - LogicMilestone::getProgressStart(GoalByIndex);
  v50 = v49 - *(*(*(*(**(a1 + 344) + 8LL * *(a1 + 336)) + 16LL) + 8LL * *(a1 + 340)) + 4LL);
  Progress = LogicMilestone::getProgress(GoalByIndex);
  v52 = MovieClip::getTextFieldByName(MovieClipByName, "value_txt");
  String::format(v131, "%i/%i", v98, v101);
  v114 = v52;
  TextField::setText(v52, v131);
  String::~String(v131);
  LogicMilestone::getIndex(GoalByIndex);
  LogicMilestone::getProgressStart(GoalByIndex);
  LogicMilestone::getProgress(GoalByIndex);
  v108 = Progress;
  String::format(
    v130,
    "heropower: %i,%i,%i, heroLevel: %i, nextLevel: %i, %i, %i",
    v99,
    v102,
    v103,
    v104,
    v105,
    v106,
    v107);
  String::~String(v130);
  v53 = MovieClip::getMovieClipByName(MovieClipByName, "levelup_txt_clip");
  MovieClip::stop(v53);
  v54 = MovieClip::getTextFieldByName(v53, "levelup_txt");
  LODWORD(GoalByIndex) = LogicMilestone::getProgressStart(GoalByIndex) + v50;
  TotalFrames = MovieClip::getTotalFrames(MovieClipByName);
  MovieClip::gotoAndStopFrameIndex(MovieClipByName, TotalFrames - 1);
  v109 = v50;
  v110 = v49;
  UnlockStatus = LogicLevelUpCommand::getUnlockStatus(v30, v50, v49, HeroLevel, GoalByIndex);
  if ( UnlockStatus == 1 )
  {
    v57 = v112;
    v58 = "TID_GATCHA_SCREEN_HERO_POWER_LEVEL_UP_AVAILABLE";
  }
  else
  {
    v57 = v112;
    if ( UnlockStatus != 2 )
      goto LABEL_23;
    MovieClip::gotoAndStopFrameIndex(MovieClipByName, 0);
    v58 = "TID_GATCHA_SCREEN_HERO_POWER_LEVEL_UP_UNLOCKED";
  }
  v59 = StringTable::getString(v58);
  TextField::setText(v54, v59);
LABEL_23:
  v60 = ___Znwm(0x160u);
  v61 = *(*(*(*(**(a1 + 344) + 8LL * *(a1 + 336)) + 16LL) + 8LL * *(a1 + 340)) + 4LL);
  v62 = MovieClip::getChildByName(MovieClipByName, "icon");
  DataGained::DataGained(v60, v57, 0, v61, 0, v62, 0);
  DataGained::setParticleSpawnDuration(v60, 0.5);
  DataGained::pauseToState(v60, 1);
  v63 = v60;
  *(a1 + 424) = v60;
  v64 = ___Znwm(0x18u);
  SequencedExecution::SequencedExecution(v64);
  v65 = ___Znwm(0x10u);
  ParallelExecution::ParallelExecution(v65);
  v113 = v64;
  SequencedExecution::add(v64, v65);
  v66 = ___Znwm(0x28u);
  String::String(v129, "Get_powerpoints_accent");
  SoundByName = LogicDataTables::getSoundByName(v129, 0);
  v68 = *(a1 + 392);
  v69 = SoundByName;
  String::String(v128, "points_appear");
  *(v66 + 16) = 1;
  *(v66 + 32) = -1;
  *v66 = off_D49B18;
  *(v66 + 8) = v69;
  *(v66 + 24) = v68;
  if ( v68 )
    *(v66 + 32) = MovieClip::getFrameIndex(v68, v128);
  String::~String(v128);
  String::~String(v129);
  ParallelExecution::add(v65, v66);
  v70 = ___Znwm(0x30u);
  v71 = *(a1 + 392);
  v72 = v70;
  *(v70 + 18) = 0;
  *(v70 + 36) = -1;
  *(v70 + 40) = 0;
  *(v70 + 16) = 256;
  *(v70 + 20) = 0xFFFFFFFFLL;
  *(v70 + 28) = 3212836864LL;
  *v70 = off_D3E3C0;
  *(v70 + 8) = v71;
  String::String(v127, "drop_count_anim");
  PlayAnimation::setEndFrame(v72, v127);
  String::~String(v127);
  ParallelExecution::add(v65, v72);
  v73 = ___Znwm(0x10u);
  ParallelExecution::ParallelExecution(v73);
  SequencedExecution::add(v64, v73);
  v74 = ___Znwm(0x28u);
  String::String(v126, "Get_powerpoints_accent_2");
  v75 = LogicDataTables::getSoundByName(v126, 0);
  v76 = *(a1 + 392);
  v77 = v75;
  String::String(v125, "resource_bar_appear");
  *(v74 + 16) = 1;
  *(v74 + 32) = -1;
  *v74 = off_D49B18;
  *(v74 + 8) = v77;
  *(v74 + 24) = v76;
  if ( v76 )
    *(v74 + 32) = MovieClip::getFrameIndex(v76, v125);
  String::~String(v125);
  String::~String(v126);
  ParallelExecution::add(v73, v74);
  v78 = ___Znwm(0x20u);
  v79 = *(v63 + 92);
  *v78 = off_D525A0;
  *(v78 + 8) = v63;
  *(v78 + 20) = 0;
  *(v78 + 24) = 5;
  *(v78 + 21) = 1;
  *(v78 + 16) = v79;
  ParallelExecution::add(v73, v78);
  v80 = StringTable::getString("TID_POWER_DROP_VALUE");
  String::String(v123, "<VALUE>");
  String::format(v122, "%i", v100);
  String::replace(v80, v123, v122, v124);
  MovieClip::setText(v111, "description_txt", v124);
  String::~String(v124);
  String::~String(v122);
  String::~String(v123);
  v81 = ___Znwm(0x30u);
  v82 = *(a1 + 392);
  *(v81 + 36) = -1;
  v83 = v81;
  *(v81 + 16) = 256;
  *(v81 + 18) = 0;
  *(v81 + 20) = 0xFFFFFFFFLL;
  *(v81 + 28) = 3212836864LL;
  *(v81 + 40) = 0;
  *v81 = off_D3E3C0;
  *(v81 + 8) = v82;
  String::String(v121, "drop_count_anim");
  PlayAnimation::setStartFrame(v83, v121);
  String::~String(v121);
  v84 = MovieClip::getTotalFrames(*(a1 + 392));
  PlayAnimation::setEndFrame(v83, v84 - 1);
  ParallelExecution::add(v73, v83);
  v85 = ___Znwm(0xA8u);
  v86 = MovieClip::getMovieClipByName(MovieClipByName, "progress_bar");
  String::String(v120, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3921);
  String::String(v119, "Count_powerpoints");
  if ( v109 >= v108 )
    v87 = &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3921;
  else
    v87 = "Upgrade_unlocked";
  if ( v109 >= v108 )
    v88 = 0;
  else
    v88 = MovieClipByName;
  String::String(v118, v87);
  DataGainListener::DataGainListener(
    v85,
    v63,
    1,
    v86,
    v114,
    v109,
    v110,
    v108,
    v120,
    v119,
    0,
    MovieClipByName,
    0,
    1,
    1,
    v88,
    v118);
  ParallelExecution::add(v73, v85);
  String::~String(v118);
  String::~String(v119);
  String::~String(v120);
  v89 = ___Znwm(0x98u);
  v90 = MovieClip::getMovieClipByName(MovieClipByName, "progress_bar");
  String::String(v117, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3921);
  String::String(v116, "Count_powerpoints");
  String::String(v115, v87);
  ProgressBarTween::ProgressBarTween(
    v89,
    v90,
    v114,
    v109,
    v110,
    v108,
    v117,
    v116,
    0.15,
    0,
    MovieClipByName,
    0,
    1,
    1,
    v88,
    v115);
  String::~String(v115);
  String::~String(v116);
  String::~String(v117);
  v91 = *(a1 + 400);
  if ( v91 )
    (*(*v91 + 8LL))(v91);
  v92 = *(a1 + 408);
  *(a1 + 400) = v113;
  if ( v92 )
    (*(*v92 + 8LL))(v92);
  *(a1 + 408) = 0;
  *(a1 + 416) = v89;
  v93 = ___Znwm(0x10u);
  ParallelExecution::ParallelExecution(v93);
  v94 = *(a1 + 416);
  *(a1 + 408) = v93;
  ParallelExecution::add(v93, v94);
  v95 = *(a1 + 424);
  if ( v95 )
  {
    v96 = *(a1 + 408);
    v97 = ___Znwm(0x20u);
    FadeOut::FadeOut(v97, v95, 0.2);
    ParallelExecution::add(v96, v97);
  }
}
// 742D70: variable 'v98' is possibly undefined
// 742D70: variable 'v101' is possibly undefined
// 742DD8: variable 'v99' is possibly undefined
// 742DD8: variable 'v102' is possibly undefined
// 742DD8: variable 'v103' is possibly undefined
// 742DD8: variable 'v104' is possibly undefined
// 742DD8: variable 'v105' is possibly undefined
// 742DD8: variable 'v106' is possibly undefined
// 742DD8: variable 'v107' is possibly undefined
// 743154: variable 'v100' is possibly undefined
// D3E3C0: using guessed type void (__fastcall *off_D3E3C0[2])(PlayAnimation *__hidden this);
// D49B18: using guessed type void (__fastcall *off_D49B18[2])(PlaySoundInFrameExecution *__hidden this);
// D525A0: using guessed type void (__fastcall *off_D525A0[2])(DataGainedExecution *__hidden this);

//----- (000000000075A960) ----------------------------------------------------
float __fastcall DeliveryCardsPopup::prepareHeroExecution(__int64 a1)
{
  __int64 MovieClip; // x0
  __int64 v3; // x9
  __int64 v4; // x8
  __int64 v5; // x8
  __int64 v6; // x9
  __int64 v7; // x20
  __int64 MovieClipByName; // x0
  __int64 v9; // x21
  int Rarity; // w0
  __int64 v11; // x0
  char *v12; // x1
  __int64 v13; // x21
  __int64 v14; // x0
  __int64 v15; // x9
  __int64 v16; // x8
  __int64 v17; // x22
  __int64 v18; // x8
  __int64 v19; // x9
  int v20; // w1
  __int64 v21; // x22
  __int64 PlayerAvatar; // x23
  int v23; // w0
  int v24; // w0
  __int64 v25; // x9
  __int64 v26; // x8
  int v27; // w23
  __int64 v28; // x0
  int HeroesYetToDrop; // w0
  __int64 v30; // x8
  int v31; // w25
  int v32; // w9
  __int64 v33; // x26
  int v34; // w0
  int v35; // w0
  __int64 UnlockCardFor; // x0
  __int64 v37; // x22
  __int64 TextFieldByName; // x23
  void *ShopTID; // x0
  void *String; // x0
  __int64 v41; // x23
  __int64 v42; // x0
  __int64 v43; // x23
  __int64 v44; // x23
  __int64 v45; // x25
  char *v46; // x0
  void *v47; // x0
  __int64 v48; // x0
  __int64 v49; // x21
  char *v50; // x0
  __int64 v51; // x24
  __int64 Target; // x0
  void *TID; // x0
  void *v54; // x0
  __int64 v55; // x24
  __int64 v56; // x0
  void *v57; // x0
  void *v58; // x0
  __int64 v59; // x0
  void *v60; // x0
  void *v61; // x0
  __int64 v62; // x0
  void *v63; // x0
  __int64 v64; // x1
  __int64 v65; // x0
  __int64 v66; // x0
  int FrameIndex; // w0
  __int64 v68; // x8
  float MSPerFrame; // s0
  int v70; // s1
  float result; // s0
  _BYTE v72[16]; // [xsp+8h] [xbp-B8h] BYREF
  _QWORD v73[2]; // [xsp+18h] [xbp-A8h] BYREF
  _QWORD v74[2]; // [xsp+28h] [xbp-98h] BYREF
  _BYTE v75[16]; // [xsp+38h] [xbp-88h] BYREF
  _BYTE v76[16]; // [xsp+48h] [xbp-78h] BYREF
  _BYTE v77[16]; // [xsp+58h] [xbp-68h] BYREF
  __int64 v78; // [xsp+68h] [xbp-58h]

  v78 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  *(a1 + 392) = ResourceManager::getMovieClip("sc/ui.sc", "gatcha_screen_hero_drop");
  MovieClip = GUIContainer::getMovieClip(a1);
  Sprite::addChildAt(MovieClip, *(a1 + 392), *(a1 + 584));
  v3 = *(a1 + 344);
  v4 = *(a1 + 336);
  if ( v4 < *(v3 + 12) && (v5 = *(*v3 + 8 * v4)) != 0 && (v6 = *(a1 + 340), v6 < *(v5 + 28)) )
    v7 = *(*(v5 + 16) + 8 * v6);
  else
    v7 = 0;
  MovieClipByName = MovieClip::getMovieClipByName(*(a1 + 392), "rarity_bg");
  if ( MovieClipByName )
  {
    v9 = MovieClipByName;
    Rarity = GatchaDrop::getRarity(v7);
    MovieClip::gotoAndStopFrameIndex(v9, Rarity);
  }
  v11 = MovieClip::getMovieClipByName(*(a1 + 392), "yoken_info");
  if ( *(v7 + 16) )
    v12 = "new_skin";
  else
    v12 = "new_brawler";
  v13 = v11;
  MovieClip::gotoAndStop(v11, v12);
  v14 = MovieClip::getMovieClipByName(v13, "rarity_bg");
  if ( v14 )
  {
    v15 = *(a1 + 344);
    v16 = *(a1 + 336);
    v17 = v14;
    if ( v16 < *(v15 + 12) && (v18 = *(*v15 + 8 * v16)) != 0 && (v19 = *(a1 + 340), v19 < *(v18 + 28)) )
    {
      if ( (GatchaDrop::getRarity(*(*(v18 + 16) + 8 * v19)) & 0x80000000) != 0 )
      {
LABEL_16:
        v20 = 0;
LABEL_19:
        MovieClip::gotoAndStopFrameIndex(v17, v20);
        goto LABEL_20;
      }
    }
    else if ( (GatchaDrop::getRarity(0) & 0x80000000) != 0 )
    {
      goto LABEL_16;
    }
    v20 = GatchaDrop::getRarity(v7);
    goto LABEL_19;
  }
LABEL_20:
  v21 = *(HomeMode::getInstance() + 48);
  GatchaDrop::getRarity(v7);
  HomeMode::getInstance();
  PlayerAvatar = HomeMode::getPlayerAvatar();
  v23 = GatchaDrop::getRarity(v7);
  LogicDataTables::getHeroCount(v21, PlayerAvatar, v23, 1);
  v24 = GatchaDrop::getRarity(v7);
  v25 = *(a1 + 344);
  v26 = *(a1 + 336);
  v27 = v24;
  if ( v26 >= *(v25 + 12) )
    v28 = 0;
  else
    v28 = *(*v25 + 8 * v26);
  HeroesYetToDrop = DeliveryUnit::getHeroesYetToDrop(v28, *(a1 + 340) + 1, v27);
  v30 = *(a1 + 344);
  v31 = HeroesYetToDrop;
  v32 = *(a1 + 336) + 1;
  if ( v32 < *(v30 + 12) )
  {
    v33 = v32;
    do
    {
      v34 = DeliveryUnit::getHeroesYetToDrop(*(*v30 + 8 * v33), 0, v27);
      v30 = *(a1 + 344);
      ++v33;
      v31 += v34;
    }
    while ( v33 < *(v30 + 12) );
  }
  v35 = GatchaDrop::getRarity(v7);
  LogicDataTables::getTotalHeroCountForAvatar(v21, v35, 1);
  UnlockCardFor = LogicDataTables::getUnlockCardFor(*(v7 + 8));
  v37 = *(v7 + 16);
  if ( v37 )
  {
    TextFieldByName = MovieClip::getTextFieldByName(v13, "skin_name_txt");
    ShopTID = LogicSkinData::getShopTID(v37);
    String = StringTable::getString(ShopTID);
    MovieClipHelper::setTextAndScaleIfNecessary(TextFieldByName, String, 1, 1);
    v41 = MovieClip::getMovieClipByName(v13, "skin_info_small");
    EntryInfo::setupSkinInfoIcon(v41, v37, 0);
    MovieClip::setChildVisible(v41, "timer_with_clock", 0);
    MovieClip::setChildVisible(v41, "timer_without_clock", 0);
    MovieClip::setChildVisible(v41, "bg_clock", 0);
    v42 = MovieClip::getTextFieldByName(v13, "campaign_info_txt");
    v43 = v42;
    if ( v42 && *(v37 + 200) )
    {
      *(v42 + 78) = 1;
      EntryInfo::getSkinInfoText(v37, 0, v72);
      TextField::setText(v43, v72);
      String::~String(v72);
      MovieClipHelper::scaleMultilineText(v43);
    }
    else if ( LogicSkinData::getCostInStarPoints(v37) >= 1 )
    {
      v47 = StringTable::getString("TID_SKIN_INFO_LEGENDARY");
      TextField::setText(v43, v47);
    }
    v48 = MovieClip::getTextFieldByName(v13, "new_skin_txt");
    if ( v48 )
    {
      v49 = v48;
      v50 = "TID_GACHA_HERO_DROP_NEW_SKIN";
LABEL_37:
      v63 = StringTable::getString(v50);
      TextField::setText(v49, v63);
      MovieClipHelper::scaleAndCenterText(v49);
    }
  }
  else
  {
    v44 = UnlockCardFor;
    v45 = MovieClip::getTextFieldByName(v13, "rarity_txt");
    String::String(v77, "TID_GATCHA_SCREEN_NEW_HERO");
    String::String(v76, "TID_RARITY_NAME_%i");
    v46 = String::String(v75, "TID_RARITY_COLOR_%i");
    DeliveryCardsPopup::setRarityTxt(v46, v45, v77, v76, v75);
    String::~String(v75);
    String::~String(v76);
    String::~String(v77);
    v51 = MovieClip::getTextFieldByName(v13, "hero_name_txt");
    Target = LogicCardData::getTarget(v44);
    TID = LogicData::getTID(Target);
    v54 = StringTable::getString(TID);
    MovieClipHelper::setTextAndScaleIfNecessary(v51, v54, 1, 1);
    v55 = MovieClip::getTextFieldByName(v13, "desc_txt");
    v56 = LogicCardData::getTarget(v44);
    v57 = LogicData::getTID(v56);
    operator+(v57, "_DESC", v74);
    v58 = StringTable::getString(v74);
    MovieClipHelper::setTextAndScaleIfNecessary(v55, v58, 0, 0);
    String::~String(v74);
    v59 = LogicCardData::getTarget(v44);
    v60 = LogicData::getTID(v59);
    operator+(v60, "_SHORT_DESC", v73);
    v61 = StringTable::getString(v73);
    MovieClip::setText(v13, "type_txt", v61);
    String::~String(v73);
    v62 = MovieClip::getTextFieldByName(v13, "new_brawler_txt");
    if ( v62 )
    {
      v49 = v62;
      v50 = "TID_GACHA_HERO_DROP_NEW_BRAWLER";
      goto LABEL_37;
    }
  }
  v64 = *(v7 + 8);
  if ( !v64 )
    v64 = *(*(v37 + 168) + 88LL);
  DeliveryCardsPopup::refreshHeroSprite(a1, v64, *(v7 + 16));
  v65 = MovieClip::getMovieClipByName(*(a1 + 392), "icon_animation");
  Sprite::addChild(v65, *(a1 + 432));
  v66 = *(a1 + 392);
  *(a1 + 500) = 0;
  FrameIndex = MovieClip::getFrameIndex(v66, "brawler_appear");
  v68 = *(a1 + 392);
  *(a1 + 504) = FrameIndex;
  MSPerFrame = MovieClip::getMSPerFrame(v68);
  v70 = *(a1 + 504);
  *(a1 + 492) = 1;
  result = MSPerFrame * v70;
  *(a1 + 496) = result;
  return result;
}

//----- (00000000007BBA5C) ----------------------------------------------------
void __fastcall DeliveryCardsPopup::proceedToNextChest(__int64 a1)
{
  __int64 v1; // x9
  __int64 v3; // x8
  __int64 v4; // x0
  __int64 v5; // x8
  __int64 v6; // x9
  __int64 v7; // x22
  __int64 Instance; // x0
  __int64 PopupByType; // x0
  int v10; // w8
  int v11; // w8
  __int64 v12; // x23
  __int64 v13; // x24
  __int64 v14; // x25
  __int64 v15; // x26
  __int64 v16; // x8
  __int64 v17; // x9
  __int64 v18; // x0
  __int64 v19; // x20
  bool v20; // zf
  int Rarity; // w21
  __int64 v22; // x8
  __int64 MovieClip; // x0

  v1 = *(a1 + 344);
  v3 = *(a1 + 336) + 1LL;
  *(a1 + 336) = v3;
  if ( v3 >= *(v1 + 12) )
  {
    Instance = GUI::getInstance();
    PopupByType = GUI::getPopupByType(Instance, 35);
    if ( PopupByType )
      EntryInfo::refreshSkins(PopupByType);
    (*(*a1 + 392LL))(a1);
  }
  else
  {
    *(a1 + 340) = 0;
    v4 = *(*v1 + 8 * v3);
    if ( *(v4 + 8) == 100 )
    {
      if ( (DeliveryUnit::hasOnlySummaryItems(v4) & 1) != 0 )
      {
        v5 = *(a1 + 344);
        *(a1 + 364) = 1;
        v6 = *(a1 + 336);
        v7 = v6 >= *(v5 + 12) ? 0LL : *(*v5 + 8 * v6);
        v11 = *(v7 + 28);
        *(a1 + 340) = v11;
        if ( v11 >= 2 )
        {
          v12 = 0;
          v13 = 1;
          do
          {
            v14 = v12;
            v15 = v13;
            do
            {
              v16 = *(v7 + 16);
              v17 = *(v16 + 8 * v15--);
              v18 = *(v17 + 24);
              v19 = *(*(v16 + v14) + 24LL);
              if ( v18 )
                v20 = v19 == 0;
              else
                v20 = 1;
              if ( !v20 )
              {
                Rarity = LogicEmoteData::getRarity(v18);
                if ( Rarity < LogicEmoteData::getRarity(v19) )
                {
                  v22 = *(*(**(a1 + 344) + 8LL * *(a1 + 336)) + 16LL);
                  *(v22 + v14) = vextq_s8(*(v22 + v14), *(v22 + v14), 8u);
                }
              }
              v14 -= 8;
            }
            while ( v15 > 0 );
            ++v13;
            v12 += 8;
          }
          while ( v13 < *(v7 + 28) );
        }
      }
      v10 = 3;
    }
    else
    {
      v10 = 1;
    }
    *(a1 + 356) = v10;
    DeliveryCardsPopup::clearContent(a1);
    *(a1 + 392) = ResourceManager::getMovieClip("sc/ui.sc", "gatcha_screen_lootbox_appear");
    MovieClip = GUIContainer::getMovieClip(a1);
    Sprite::addChildAt(MovieClip, *(a1 + 392), *(a1 + 584));
    DeliveryCardsPopup::refresh(a1);
  }
}

//----- (00000000007BD7F8) ----------------------------------------------------
void __fastcall DeliveryCardsPopup::prepareCoinDoublerExecution(__int64 a1)
{
  __int64 MovieClip; // x0
  __int64 MovieClipByName; // x20
  __int64 v4; // x0
  __int64 TextFieldByName; // x22
  void *String; // x0
  __int64 v7; // x0
  __int64 v8; // x22
  void *v9; // x0
  __int64 v10; // x20
  void *v11; // x21
  __int64 v12; // x9
  __int64 v13; // x8
  __int64 v14; // x8
  __int64 v15; // x0
  __int64 v16; // x20
  void *v17; // x0
  __int64 v18; // x0
  __int64 v19; // x20
  __int64 v20; // x0
  __int64 v21; // x8
  int v22; // [xsp+0h] [xbp-70h]
  _QWORD v23[2]; // [xsp+8h] [xbp-68h] BYREF
  _BYTE v24[16]; // [xsp+18h] [xbp-58h] BYREF
  _BYTE v25[16]; // [xsp+28h] [xbp-48h] BYREF
  __int64 v26; // [xsp+38h] [xbp-38h]

  v26 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  *(a1 + 392) = ResourceManager::getMovieClip("sc/ui.sc", "gatcha_screen_coindoubler");
  MovieClip = GUIContainer::getMovieClip(a1);
  Sprite::addChildAt(MovieClip, *(a1 + 392), *(a1 + 584));
  MovieClipByName = MovieClip::getMovieClipByName(*(a1 + 392), "doubler_animation");
  v4 = MovieClip::getMovieClipByName(*(a1 + 392), "description_txt");
  TextFieldByName = MovieClip::getTextFieldByName(v4, "txt");
  String = StringTable::getString("TID_GATCHA_SCREEN_COIN_DOUBLER_HEADER");
  MovieClipHelper::setTextAndScaleIfNecessary(TextFieldByName, String, 0, 0);
  v7 = MovieClip::getMovieClipByName(*(a1 + 392), "yoken_info");
  v8 = MovieClip::getTextFieldByName(v7, "desc_txt");
  v9 = StringTable::getString("TID_GATCHA_SCREEN_COIN_DOUBLER_DESC");
  TextField::setText(v8, v9);
  v10 = MovieClip::getTextFieldByName(MovieClipByName, "txt");
  v11 = StringTable::getString("TID_GATCHA_SCREEN_COIN_DOUBLER_VALUE");
  String::String(v24, "<AMOUNT>");
  String::format(v23, "%i", v22);
  String::replace(v11, v24, v23, v25);
  TextField::setText(v10, v25);
  String::~String(v25);
  String::~String(v23);
  String::~String(v24);
  v12 = *(a1 + 344);
  v13 = *(a1 + 336);
  if ( v13 < *(v12 + 12) )
  {
    v14 = *(*v12 + 8 * v13);
    if ( v14 )
    {
      if ( *(v14 + 8) != 100 )
      {
        v15 = MovieClip::getMovieClipByName(*(a1 + 392), "description_txt");
        v16 = MovieClip::getTextFieldByName(v15, "bonus_txt");
        v17 = StringTable::getString("TID_GATCHA_SCREEN_TICKET_DROP_BONUS");
        TextField::setText(v16, v17);
      }
    }
  }
  MovieClip::stop(*(a1 + 392));
  v18 = *(a1 + 400);
  if ( v18 )
    (*(*v18 + 8LL))(v18);
  *(a1 + 400) = 0;
  v19 = ___Znwm(0x18u);
  SequencedExecution::SequencedExecution(v19);
  *(a1 + 400) = v19;
  v20 = ___Znwm(0x30u);
  v21 = *(a1 + 392);
  *(v20 + 16) = 256;
  *(v20 + 20) = 0xFFFFFFFFLL;
  *(v20 + 36) = -1;
  *(v20 + 18) = 0;
  *(v20 + 40) = 0;
  *(v20 + 28) = 3212836864LL;
  *v20 = off_D3E3C0;
  *(v20 + 8) = v21;
  SequencedExecution::add(v19, v20);
}
// 7BD93C: variable 'v22' is possibly undefined
// D3E3C0: using guessed type void (__fastcall *off_D3E3C0[2])(PlayAnimation *__hidden this);

//----- (00000000007D045C) ----------------------------------------------------
// Alternative name is '_ZN18DeliveryCardsPopupC1Ev'
__int64 __fastcall DeliveryCardsPopup::DeliveryCardsPopup(__int64 a1)
{
  _DWORD *Instance; // x0
  __int64 MovieClip; // x0
  int v4; // w8
  __int64 v5; // x0
  __int64 v6; // x20
  _QWORD *SoundByName; // x0
  int *v8; // x8
  int v9; // w9
  __int64 v10; // x0
  __int64 result; // x0
  _BYTE v12[16]; // [xsp+8h] [xbp-88h] BYREF
  _DWORD v13[4]; // [xsp+18h] [xbp-78h] BYREF
  _BYTE v14[16]; // [xsp+28h] [xbp-68h] BYREF
  _BYTE v15[16]; // [xsp+38h] [xbp-58h] BYREF
  _BYTE v16[16]; // [xsp+48h] [xbp-48h] BYREF
  _BYTE v17[16]; // [xsp+58h] [xbp-38h] BYREF
  __int64 v18; // [xsp+68h] [xbp-28h]

  v18 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v17, "sc/ui.sc");
  String::String(v16, "gatcha_screen_hud_noBox");
  String::String(v15, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3921);
  String::String(v14, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3921);
  String::String(v13, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3921);
  PopupBase::PopupBase(a1, v17, v16, 1, 0, v15, v14, v13);
  String::~String(v13);
  String::~String(v14);
  String::~String(v15);
  String::~String(v16);
  String::~String(v17);
  *a1 = off_D4C6D0;
  *(a1 + 96) = &off_D4C930;
  *(a1 + 592) = 0;
  *(a1 + 608) = 0;
  *(a1 + 600) = 0;
  *(a1 + 356) = 0;
  *(a1 + 336) = 0;
  *(a1 + 344) = 0;
  *(a1 + 368) = 0;
  *(a1 + 376) = 0;
  *(a1 + 432) = 0;
  *(a1 + 576) = 0;
  *(a1 + 400) = 0u;
  *(a1 + 416) = 0u;
  *(a1 + 512) = 0u;
  *(a1 + 528) = 0u;
  *(a1 + 544) = 0u;
  *(a1 + 560) = 0u;
  *(a1 + 384) = -1;
  *(a1 + 472) = 0;
  *(a1 + 440) = 0u;
  *(a1 + 456) = 0u;
  *(a1 + 504) = -1;
  *(a1 + 480) = -1;
  *(a1 + 392) = 0;
  *(a1 + 488) = 0;
  *(a1 + 496) = 0;
  *(a1 + 500) = 0;
  *(a1 + 508) = 1;
  *(a1 + 360) = 1036831949;
  *(a1 + 520) = 0;
  *(a1 + 492) = 0;
  *(a1 + 584) = 0;
  *(a1 + 600) = 0;
  *(a1 + 544) = 0;
  *(a1 + 568) = 0;
  *(a1 + 364) = 0;
  if ( GUI::getInstance() )
  {
    Instance = GUI::getInstance();
    GUI::removeAllDataGained(Instance);
  }
  MovieClip = ResourceManager::getMovieClip("sc/ui.sc", "gatcha_screen_lootbox_appear");
  v4 = *(a1 + 228);
  *(a1 + 392) = MovieClip;
  if ( v4 )
    *(a1 + 584) = 1;
  v5 = GUIContainer::getMovieClip(a1);
  Sprite::addChildAt(v5, *(a1 + 392), *(a1 + 584));
  DeliveryCardsPopup::refresh(a1);
  MovieClip::setInteractiveRecursive(*(a1 + 392), 1);
  SoundManager::fadeMusic(SoundManager::sm_pInstance, 1.0, 0.4, 2.0);
  v6 = SoundManager::sm_pInstance;
  String::String(v12, "Chest_loop");
  SoundByName = LogicDataTables::getSoundByName(v12, 0);
  *(a1 + 368) = SoundManager::playSound(v6, SoundByName, 0, -1, 0.0, 0.0, 1.0);
  String::~String(v12);
  v8 = *(a1 + 368);
  if ( v8 )
  {
    v9 = *v8;
    *(v8 + 2) = 0x3F0000003F800000LL;
    *(a1 + 384) = v9;
  }
  v10 = GUIContainer::getMovieClip(a1);
  result = MovieClip::getMovieClipByName(v10, "bigbox_counter");
  *(result + 8) = 0;
  return result;
}
// D4C6D0: using guessed type void (__fastcall *off_D4C6D0[2])(DeliveryCardsPopup *__hidden this);
// D4C930: using guessed type __int64 (__fastcall *off_D4C930)(GUIContainer *__hidden this);
// 11FD630: using guessed type __int64 SoundManager::sm_pInstance;

//----- (00000000007DA194) ----------------------------------------------------
__int64 __fastcall DeliveryCardsPopup::getChest(__int64 a1)
{
  __int64 v1; // x9
  __int64 v2; // x8

  v1 = *(a1 + 344);
  v2 = *(a1 + 336);
  if ( v2 >= *(v1 + 12) )
    return 0;
  else
    return *(*v1 + 8 * v2);
}

//----- (000000000085AFC4) ----------------------------------------------------
__int64 __fastcall DeliveryCardsPopup::refreshHeroSprite(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // x0
  __int64 HeroSprite; // x0
  long double v8; // q0
  __int64 MovieClipByName; // x0
  __int64 TextFieldByName; // x0
  __int64 v11; // x19
  __int64 v12; // x20
  float v13; // s0
  float v14; // s8
  float v15; // s0
  float v16; // s1

  v4 = *(a1 + 432);
  if ( v4 )
    (*(*v4 + 8LL))(v4);
  *(a1 + 432) = 0;
  HeroSprite = createHeroSprite(3, a2, a3, 0, 450.0, 450.0);
  LODWORD(v8) = 0;
  *(a1 + 432) = HeroSprite;
  SceneRenderer::setDefaultAnimation(HeroSprite, 1, v8);
  MovieClipByName = MovieClip::getMovieClipByName(*(a1 + 392), "icon_animation");
  TextFieldByName = MovieClip::getTextFieldByName(MovieClipByName, "hero_image_ph");
  v11 = *(a1 + 432);
  v12 = TextFieldByName;
  v13 = DisplayObject::getX(TextFieldByName);
  v14 = v13 + ((*(*v12 + 88LL))(v12) * 0.5);
  v15 = DisplayObject::getY(v12);
  v16 = v15 + ((*(*v12 + 96LL))(v12) * 0.5);
  return DisplayObject::setXY(v11, v14, v16);
}
// 85B02C: variable 'v8' is possibly undefined

//----- (000000000088BD00) ----------------------------------------------------
__int64 __fastcall DeliveryCardsPopup::touchReleased(__int64 a1, __int64 a2)
{
  int v4; // w8
  float *v5; // x0
  __int64 v6; // x21
  int TotalFrames; // w0
  __int64 v8; // x0
  __int64 v9; // x8
  __int64 v10; // x8

  if ( ((*(*a1 + 400LL))(a1) & 1) == 0 && ((*(*a1 + 408LL))(a1) & 1) == 0 )
  {
    v4 = *(a1 + 356);
    if ( v4 == 1 )
    {
      v5 = *(a1 + 464);
      *(a1 + 356) = 2;
      if ( v5 )
      {
        Sprite3D::setFrame(v5, 200.0);
        v6 = *(a1 + 464);
        TotalFrames = Sprite3D::getTotalFrames(v6);
        Sprite3D::setFrameRange(v6, 260.0, TotalFrames);
        MovieClip::playOnce(*(a1 + 472));
        *(*(a1 + 472) + 8LL) = 1;
        MovieClip::setChildVisible(*(a1 + 392), "taptap_container", 0);
      }
    }
    else
    {
      v8 = *(a1 + 464);
      if ( v4 == 3 )
      {
        if ( v8 )
          DisplayObject::removeFromParent(v8);
        if ( *(a1 + 488) > *(a1 + 360) && (!*(a1 + 492) || (v9 = *(a1 + 392)) == 0 || *(v9 + 69) == 2) )
          DeliveryCardsPopup::proceedToNextDrop(a1, 0);
      }
      else
      {
        if ( v8 )
          DisplayObject::removeFromParent(v8);
        v10 = *(a1 + 472);
        if ( v10 )
          *(v10 + 8) = 0;
        if ( *(a1 + 356) == 2 )
        {
          *(a1 + 356) = 3;
          DeliveryCardsPopup::refresh(a1);
        }
      }
    }
  }
  return PopupBase::touchReleased(a1, a2);
}

//----- (0000000000943D1C) ----------------------------------------------------
__int64 __fastcall DeliveryCardsPopup::getDropCtg(__int64 a1, _DWORD *a2)
{
  __int64 v2; // x9
  __int64 v3; // x8
  __int64 v4; // x8

  v2 = *(a1 + 344);
  v3 = *(a1 + 336);
  if ( v3 >= *(v2 + 12) )
    return 1;
  v4 = *(*v2 + 8 * v3);
  if ( !v4 || *(v4 + 8) == 100 )
    return 1;
  if ( (*a2 & 0xFFFFFFFE) == 2 )
    return 2;
  if ( *a2 == 8 )
    return 2;
  return 1;
}

//----- (0000000000976838) ----------------------------------------------------
__int64 __fastcall DeliveryCardsPopup::getScaleBounce(float a1, float a2, float a3, __int64 a4, __int64 a5)
{
  __int64 v9; // x20
  float ScaleX; // s11
  __int64 v11; // x0

  v9 = ___Znwm(0x18u);
  SequencedExecution::SequencedExecution(v9);
  ScaleX = DisplayObject::getScaleX(a5);
  v11 = ___Znwm(0x30u);
  *v11 = off_D70708;
  *(v11 + 8) = 3;
  *(v11 + 16) = a5;
  *(v11 + 44) = 0;
  *(v11 + 24) = ScaleX * a2;
  *(v11 + 28) = ScaleX * a3;
  *(v11 + 32) = 1;
  *(v11 + 36) = 0x300000003LL;
  *(v11 + 12) = a1 * 0.5;
  *(a5 + 8) = 0;
  SequencedExecution::add(v9, v11);
  return v9;
}
// D70708: using guessed type void (__fastcall *off_D70708[2])(TweenClip *__hidden this);

//----- (000000000099A910) ----------------------------------------------------
__int64 DeliveryCardsPopup::showTopHUD()
{
  return 0;
}

//----- (00000000009B4B48) ----------------------------------------------------
__int64 DeliveryCardsPopup::showResourceHUD()
{
  return 0;
}

//----- (0000000000A26960) ----------------------------------------------------
__int64 DeliveryCardsPopup::getPopupType()
{
  return 15;
}
