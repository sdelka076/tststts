//
// Group: Modal
// Total functions: 9
//

//----- (00000000001A955C) ----------------------------------------------------
double __fastcall Modal::~Modal(__int64 a1)
{
  void *v1; // x20

  v1 = *(a1 + 104);
  *a1 = off_D5F418;
  if ( v1 )
  {
    MovieClip::~MovieClip(v1);
    ___ZdlPv(v1);
  }
  *(a1 + 96) = 0;
  *(a1 + 104) = 0;
  *(a1 + 119) = 0;
  *(a1 + 112) = 0;
  return Sprite::~Sprite(a1);
}
// D5F418: using guessed type void (__fastcall *off_D5F418[2])(Modal *__hidden this);

//----- (00000000001B2AD8) ----------------------------------------------------
__int64 __fastcall Modal::setOwnerTextBox(__int64 result, __int64 a2)
{
  *(result + 96) = a2;
  return result;
}

//----- (0000000000246940) ----------------------------------------------------
float __fastcall Modal::updateCoordinate(__int64 a1)
{
  int v1; // w9
  float v3; // s3
  int v4; // w8
  float32x4_t *v5; // x0
  float v6; // s8
  float v7; // s9

  v1 = *(Stage::sm_pInstance + 484);
  v3 = *(Stage::sm_pInstance + 324);
  v4 = *(Stage::sm_pInstance + 488);
  v5 = *(a1 + 104);
  if ( v3 == 0.0 )
    v3 = 0.1;
  v6 = (v1 - ((*(Stage::sm_pInstance + 64) + *(Stage::sm_pInstance + 60)) / v3));
  v7 = (v4 - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v3));
  DisplayObject::setSize(v5, v1 + 26.0, v4 + 26.0);
  return DisplayObject::setPixelSnappedXY(a1, v6 * 0.5, v7 * 0.5);
}
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (00000000003E4EDC) ----------------------------------------------------
__int64 __fastcall Modal::touchReleased(__int64 a1, __int64 a2)
{
  bool isTouchIn; // w21
  __int64 v5; // x0
  __int64 Instance; // x0
  __int64 result; // x0
  __int64 v8; // x0
  __int64 TopPopup; // x0
  __int64 v10; // x20
  __int64 v11; // x19
  __int64 CloseButtonSound; // x0

  isTouchIn = Sprite::isTouchIn(a1, *(a2 + 80));
  Sprite::touchReleased(a1, a2);
  if ( !isTouchIn || !*(a1 + 121) || *(a1 + 112) < 0.0 || !*(a1 + 8) )
    return 0;
  if ( !*(a1 + 122) )
  {
    Instance = GUI::getInstance();
    result = GUI::getTopPopup(Instance);
    if ( !result )
      return result;
    (*(*result + 552LL))(result);
    return 0;
  }
  v5 = *(a1 + 96);
  if ( v5 )
  {
    (*(*v5 + 488LL))(v5);
  }
  else
  {
    v8 = GUI::getInstance();
    TopPopup = GUI::getTopPopup(v8);
    if ( TopPopup )
    {
      v10 = SoundManager::sm_pInstance;
      v11 = TopPopup;
      CloseButtonSound = LogicDataTables::getCloseButtonSound();
      SoundManager::playSound(v10, CloseButtonSound, -1, -1, 1.0, 0.0, 1.0);
      (*(*v11 + 392LL))(v11);
    }
  }
  return 1;
}
// 11FD630: using guessed type __int64 SoundManager::sm_pInstance;

//----- (0000000000619984) ----------------------------------------------------
void __fastcall Modal::~Modal(char *a1)
{
  void *v1; // x20

  v1 = *(a1 + 13);
  *a1 = off_D5F418;
  if ( v1 )
  {
    MovieClip::~MovieClip(v1);
    ___ZdlPv(v1);
  }
  *(a1 + 12) = 0;
  *(a1 + 13) = 0;
  *(a1 + 119) = 0;
  *(a1 + 14) = 0;
  Sprite::~Sprite(a1);
  ___ZdlPv(a1);
}
// D5F418: using guessed type void (__fastcall *off_D5F418[2])(Modal *__hidden this);

//----- (00000000006E590C) ----------------------------------------------------
__int64 __fastcall Modal::setForcedHidden(__int64 result, char a2)
{
  *(result + 120) = a2 & 1;
  if ( (a2 & 1) != 0 )
    *(result + 8) = 0;
  return result;
}

//----- (00000000006FD780) ----------------------------------------------------
__int64 __fastcall Modal::update(__int64 result, char a2, char a3, float a4)
{
  __int64 v4; // x19
  char v6; // w20
  int v7; // w9
  float32x4_t *v8; // x0
  float v9; // s3
  int v10; // w8
  float v11; // s9
  float v12; // s10
  float v13; // s0
  float v14; // s1
  float v15; // s0
  float v16; // s0
  __int64 v17; // x8

  v4 = result;
  if ( *(result + 120) )
  {
    *(result + 8) = 0;
  }
  else
  {
    v6 = a2 & 1;
    *(result + 122) = a3 & 1;
    if ( (a2 & 1) != 0 )
    {
      if ( !*(result + 121) )
      {
        v7 = *(Stage::sm_pInstance + 484);
        v8 = *(result + 104);
        v9 = *(Stage::sm_pInstance + 324);
        v10 = *(Stage::sm_pInstance + 488);
        if ( v9 == 0.0 )
          v9 = 0.1;
        v11 = (v7 - ((*(Stage::sm_pInstance + 64) + *(Stage::sm_pInstance + 60)) / v9));
        v12 = (v10 - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v9));
        DisplayObject::setSize(v8, v7 + 26.0, v10 + 26.0);
        DisplayObject::setPixelSnappedXY(v4, v11 * 0.5, v12 * 0.5);
      }
      v13 = *(v4 + 112);
      v14 = *(v4 + 116);
      *(v4 + 121) = 1;
      *(v4 + 64) = 1;
      *(v4 + 116) = v14 + a4;
      v15 = fminf(v13 + a4, 0.0);
    }
    else
    {
      v16 = *(result + 112);
      *(result + 116) = 0;
      *(result + 121) = 0;
      v15 = fmaxf(v16 - a4, 0.0);
      *(result + 64) = 0;
    }
    v17 = *v4;
    *(v4 + 112) = v15;
    *(v4 + 8) = v6;
    return (*(v17 + 80))(v4, 1.0);
  }
  return result;
}
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (000000000075BC74) ----------------------------------------------------
__int64 __fastcall Modal::setAllowClosingByTapping(__int64 result, char a2)
{
  *(result + 122) = a2 & 1;
  return result;
}

//----- (00000000007BB94C) ----------------------------------------------------
// Alternative name is '_ZN5ModalC1EP9PopupBase'
void __fastcall Modal::Modal(__int64 a1, __int64 a2)
{
  __int64 MovieClip; // x0
  int v5; // w9
  float v6; // s3
  int v7; // w8
  float v8; // s8
  float v9; // s9
  __int64 v10; // x8

  Sprite::Sprite(a1, 1);
  *(a1 + 104) = 0;
  *(a1 + 112) = 0;
  *(a1 + 96) = a2;
  *a1 = off_D5F418;
  *(a1 + 119) = 0;
  MovieClip = ResourceManager::getMovieClip("sc/ui.sc", "display_darken");
  *(a1 + 104) = MovieClip;
  Sprite::addChild(a1, MovieClip);
  v5 = *(Stage::sm_pInstance + 484);
  v6 = *(Stage::sm_pInstance + 324);
  v7 = *(Stage::sm_pInstance + 488);
  if ( v6 == 0.0 )
    v6 = 0.1;
  v8 = (v5 - ((*(Stage::sm_pInstance + 64) + *(Stage::sm_pInstance + 60)) / v6));
  v9 = (v7 - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v6));
  DisplayObject::setSize(*(a1 + 104), v5 + 26.0, v7 + 26.0);
  DisplayObject::setPixelSnappedXY(a1, v8 * 0.5, v9 * 0.5);
  v10 = *(a1 + 104);
  *(a1 + 8) = 0;
  *(a1 + 64) = 0;
  *(v10 + 64) = 1;
}
// D5F418: using guessed type void (__fastcall *off_D5F418[2])(Modal *__hidden this);
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;
