//
// Group: GUI
// Total functions: 98
//

//----- (00000000001A0DBC) ----------------------------------------------------
__int64 __fastcall GUI::getTotalInInitialStateDataGained(__int64 a1, int a2, int a3, int a4)
{
  int v4; // w17
  int v5; // w21
  __int64 v6; // x9
  __int64 v7; // x8
  __int64 result; // x0
  __int64 v9; // x10
  __int64 v10; // x10
  int v11; // w11
  int v12; // w12
  __int64 v13; // x14
  unsigned __int64 v14; // x15
  bool v15; // zf
  int v17; // w16
  _DWORD *v18; // x3
  __int64 v19; // x4
  int v20; // w0
  int v21; // w16
  int v22; // w5
  int v23; // w6
  int v24; // w11
  int v25; // w12
  __int64 v26; // x14
  unsigned __int64 v27; // x15
  _BOOL4 v28; // w7
  int v29; // w3
  int v30; // w5
  int v31; // w0
  char v32; // w4
  _BOOL4 v33; // w17
  int v34; // w6
  int v35; // w17
  int v36; // w16
  int v37; // w16
  _DWORD *v38; // x6
  _DWORD *v39; // x19
  int v40; // w16
  int v41; // w17
  int v42; // w7
  int v43; // w4
  bool v44; // w5
  int v45; // w20
  __int64 v46; // x8
  _DWORD *v47; // x9
  __int64 v48; // x8
  _DWORD *v49; // x9

  v6 = *(a1 + 316);
  if ( v6 < 1 )
    return 0;
  v7 = *(a1 + 304);
  if ( a3 != 7 )
  {
    if ( v6 == 1 )
    {
      result = 0;
      v10 = v6;
    }
    else
    {
      v24 = 0;
      v25 = 0;
      v10 = v6 - (v6 & 0xFFFFFFFFFFFFFFFELL);
      v26 = v7 + 8 * v6 - 8;
      v27 = v6 & 0xFFFFFFFFFFFFFFFELL;
      do
      {
        v38 = *(v26 - 8);
        v39 = *v26;
        v40 = *(*v26 + 92LL);
        v41 = v38[23];
        if ( v40 == a2 )
          LODWORD(a1) = v39[31];
        if ( v41 == a2 )
          a4 = v38[31];
        v42 = a1 != 0;
        v43 = (v40 == a2) & v42;
        v44 = v41 == a2 && a4 != 0;
        if ( v43 == 1 )
          v42 = v39[24];
        if ( v41 == a2 && a4 != 0 )
          v5 = v38[24];
        v45 = v43 ^ 1;
        if ( !((v42 != a3) | (v43 ^ 1) & 1) )
          v45 = v39[49];
        if ( v5 == a3 && v44 )
          LODWORD(v39) = v38[49];
        v28 = v42 != a3;
        v15 = a4 == 0;
        v29 = v44 && v5 != a3;
        v30 = v15;
        v15 = a1 == 0;
        v31 = v43 & v28;
        v32 = v15;
        v15 = v41 == a2;
        v33 = v41 != a2;
        v34 = v15;
        LODWORD(a1) = v32 & (v40 == a2) | v31;
        a4 = v30 & v34 | v29;
        v35 = a4 | v33;
        if ( a1 | (v40 != a2) )
          v36 = 0;
        else
          v36 = v45;
        v24 += v36;
        if ( v35 )
          v37 = 0;
        else
          v37 = v39;
        v27 -= 2LL;
        v25 += v37;
        v26 -= 16;
      }
      while ( v27 );
      result = (v25 + v24);
      if ( (v6 & 0xFFFFFFFFFFFFFFFELL) == v6 )
        return result;
    }
    v48 = v7 - 8;
    do
    {
      v49 = *(v48 + 8 * v10--);
      if ( v49[23] == a2 && v49[31] && v49[24] == a3 )
        result = (v49[49] + result);
    }
    while ( v10 > 0 );
    return result;
  }
  if ( v6 == 1 )
  {
    result = 0;
    v9 = v6;
LABEL_61:
    v46 = v7 - 8;
    do
    {
      v47 = *(v46 + 8 * v9--);
      if ( v47[23] == a2 )
      {
        if ( v47[31] )
          result = (v47[49] + result);
      }
    }
    while ( v9 > 0 );
    return result;
  }
  v11 = 0;
  v12 = 0;
  v9 = v6 - (v6 & 0xFFFFFFFFFFFFFFFELL);
  v13 = v7 + 8 * v6 - 8;
  v14 = v6 & 0xFFFFFFFFFFFFFFFELL;
  do
  {
    v18 = *(v13 - 8);
    v19 = *v13;
    v20 = *(*v13 + 92LL);
    v21 = v18[23];
    if ( v20 == a2 )
      v4 = *(v19 + 124);
    if ( v21 == a2 )
      a3 = v18[31];
    v22 = v21 == a2;
    v23 = v22 & (a3 != 0);
    if ( v20 == a2 && v4 )
      v22 = *(v19 + 196);
    if ( v23 )
      LODWORD(v19) = v18[49];
    v15 = v20 != a2 || v4 == 0;
    if ( v15 )
      v4 = 0;
    else
      v4 = v22;
    if ( v21 != a2 || a3 == 0 )
      v17 = 0;
    else
      v17 = v19;
    v14 -= 2LL;
    v11 += v4;
    v12 += v17;
    v13 -= 16;
  }
  while ( v14 );
  result = (v12 + v11);
  if ( (v6 & 0xFFFFFFFFFFFFFFFELL) != v6 )
    goto LABEL_61;
  return result;
}
// 1A0E34: variable 'v4' is possibly undefined
// 1A0ED4: variable 'v5' is possibly undefined

//----- (00000000001BA19C) ----------------------------------------------------
__int64 __fastcall GUI::showFullScreenFloaterText(__int64 a1, __int64 a2)
{
  __int64 MovieClipByName; // x0
  __int64 TextFieldByName; // x21

  MovieClipByName = MovieClip::getMovieClipByName(*(a1 + 280), "FloaterContent");
  TextFieldByName = MovieClip::getTextFieldByName(MovieClipByName, "Text");
  TextField::setMultiLine(TextFieldByName, 1);
  TextField::setText(TextFieldByName, a2);
  *(TextFieldByName + 73) = 0;
  MovieClipHelper::scaleMultilineTextForLongestWord(TextFieldByName, 1);
  return MovieClip::playOnce(*(a1 + 280));
}

//----- (00000000001BCD00) ----------------------------------------------------
float32x4_t *__fastcall GUI::addDataGained(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        char a5,
        __int64 a6,
        float a7,
        float a8,
        float a9)
{
  int TypeForData; // w0

  TypeForData = DataGained::getTypeForData(a3);
  return GUI::addDataGained(a1, a2, TypeForData, a4, a5 & 1, a6, a3, a7, a8, a9);
}

//----- (0000000000213AC4) ----------------------------------------------------
__int64 __fastcall GUI::getRankPopUp(__int64 a1)
{
  __int64 v1; // x21
  __int64 v3; // x22
  __int64 v4; // x20

  v1 = *(a1 + 156);
  if ( v1 < 1 )
    return 0;
  v3 = 0;
  while ( 1 )
  {
    v4 = *(*(a1 + 144) + 8 * v3);
    if ( ((*(*v4 + 400LL))(v4) & 1) == 0 && ((*(*v4 + 408LL))(v4) & 1) == 0 && (*(*v4 + 376LL))(v4) == 31 )
      break;
    if ( v1 == ++v3 )
      return 0;
  }
  return v4;
}

//----- (000000000022D940) ----------------------------------------------------
__int64 __fastcall GUI::showBadConnection(__int64 result)
{
  __int64 v1; // x8

  v1 = *(result + 352);
  if ( v1 )
  {
    *(v1 + 8) = 1;
    *(result + 360) = 1077936128;
  }
  return result;
}

//----- (000000000022ECF4) ----------------------------------------------------
__int64 __fastcall GUI::scaleToScreenWidth(__int64 a1, char a2, char a3)
{
  float v5; // s1
  int v6; // w22
  unsigned int SafeMarginLeft; // w21
  unsigned int SafeMarginRight; // w0
  unsigned int v9; // w8
  float v10; // s8
  long double Width; // q0
  float v12; // s0

  v5 = 0.1;
  if ( *(Stage::sm_pInstance + 324) != 0.0 )
    v5 = *(Stage::sm_pInstance + 324);
  v6 = *(Stage::sm_pInstance + 484) - ((*(Stage::sm_pInstance + 64) + *(Stage::sm_pInstance + 60)) / v5);
  if ( (a3 & 1) != 0 )
  {
    SafeMarginLeft = Screen::getSafeMarginLeft();
    SafeMarginRight = Screen::getSafeMarginRight();
    if ( SafeMarginLeft <= SafeMarginRight )
      v9 = SafeMarginRight;
    else
      v9 = SafeMarginLeft;
    v6 += 2 * v9;
  }
  v10 = DisplayObject::getScaleX(a1) * v6;
  Width = DisplayObject::getWidth(a1);
  v12 = v10 / *&Width;
  if ( (a2 & 1) != 0 )
    return DisplayObject::setScaleX(a1, v12);
  else
    return DisplayObject::setScale(a1, v12);
}
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (000000000022EDB0) ----------------------------------------------------
void __fastcall GUI::showHint(__int64 *a1, __int64 a2, char a3, int *a4, char a5)
{
  void *v7; // x21
  __int64 v10; // x21
  char *v11; // x1
  void *v12; // x21
  __int64 MovieClip; // x23
  void *String; // x0
  __int64 v15; // x22
  float MidX; // s8
  float MidY; // s0
  float v18; // s1
  float v19; // s0
  float v20; // s2
  __int64 v21; // x0
  __int64 v22; // x8
  __int64 v23; // x23
  float v24; // s8
  float v25; // s0
  __int64 MovieClipByName; // x0
  int v27; // w8
  __int64 v28; // x23
  __int64 v29; // x24
  float v30; // s2
  float v31; // s0
  float v32; // s2
  float v33; // s0
  void *v34; // x0
  _QWORD v35[2]; // [xsp+0h] [xbp-60h] BYREF

  v35[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( (a3 & 1) != 0 )
  {
    if ( a2 && a2 != a1[47] )
    {
      v7 = a1[46];
      if ( v7 )
      {
        MovieClip::~MovieClip(a1[46]);
        ___ZdlPv(v7);
      }
      a1[46] = 0;
      v10 = ___Znwm(0x10u);
      Rect::Rect(v10);
      DisplayObject::getGlobalBounds(a2, v10, 0);
      v35[0] = 0;
      if ( (a5 & 1) == 0 )
      {
        MovieClip = ResourceManager::getMovieClip("sc/ui.sc", "text_buble_small");
        a1[46] = MovieClip;
        String = StringTable::getString(a4);
        MovieClip::setText(MovieClip, "txt", String);
        Sprite::addChild(a1[17], a1[46]);
        v15 = *(a1[46] + 48);
        MidX = Rect::getMidX(v10);
        MidY = Rect::getMidY(v10);
        DisplayObject::globalToLocal(v15, v35 + 1, v35, MidX, MidY);
        DisplayObject::setXY(a1[46], *(v35 + 1), *v35);
LABEL_34:
        Rect::~Rect(v10);
        ___ZdlPv(v10);
        goto LABEL_35;
      }
      if ( Rect::getMidX(v10) >= 75.0 )
      {
        v18 = 0.1;
        if ( *(Stage::sm_pInstance + 324) != 0.0 )
          v18 = *(Stage::sm_pInstance + 324);
        if ( *(v10 + 4) <= ((*(Stage::sm_pInstance + 488)
                           - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v18))
                          * 0.3) )
        {
          v11 = "finger_tap_up";
        }
        else
        {
          v19 = Rect::getMidX(v10);
          v20 = 0.1;
          if ( *(Stage::sm_pInstance + 324) != 0.0 )
            v20 = *(Stage::sm_pInstance + 324);
          if ( v19 <= ((*(Stage::sm_pInstance + 484)
                      - ((*(Stage::sm_pInstance + 64) + *(Stage::sm_pInstance + 60)) / v20))
                     * 0.5) )
            v11 = "finger_tap_down_left";
          else
            v11 = "finger_tap_down_right";
        }
      }
      else
      {
        v11 = "finger_tap_left";
      }
      v21 = ResourceManager::getMovieClip("sc/ui.sc", v11);
      v22 = a1[17];
      a1[46] = v21;
      Sprite::addChild(v22, v21);
      v23 = *(a1[46] + 48);
      v24 = Rect::getMidX(v10);
      v25 = Rect::getMidY(v10);
      DisplayObject::globalToLocal(v23, v35 + 1, v35, v24, v25);
      DisplayObject::setXY(a1[46], *(v35 + 1), *v35);
      MovieClipByName = MovieClip::getMovieClipByName(a1[46], "text_buble");
      v27 = *a4;
      v28 = MovieClipByName;
      if ( !*a4 )
      {
LABEL_33:
        *(v28 + 8) = v27;
        goto LABEL_34;
      }
      v29 = ___Znwm(0x10u);
      Rect::Rect(v29);
      DisplayObject::getGlobalBounds(v28, v29, 0);
      v30 = 0.1;
      if ( *(Stage::sm_pInstance + 324) != 0.0 )
        v30 = *(Stage::sm_pInstance + 324);
      if ( *(v29 + 8) <= (*(Stage::sm_pInstance + 484)
                        - ((*(Stage::sm_pInstance + 64) + *(Stage::sm_pInstance + 60)) / v30)) )
      {
        if ( *v29 >= 0.0 )
        {
LABEL_32:
          Rect::~Rect(v29);
          ___ZdlPv(v29);
          v34 = StringTable::getString(a4);
          MovieClip::setText(v28, "txt", v34);
          LOBYTE(v27) = *a4 != 0;
          goto LABEL_33;
        }
        v33 = DisplayObject::getX(v28) - *v29;
      }
      else
      {
        v31 = DisplayObject::getX(v28) - *(v29 + 8);
        v32 = 0.1;
        if ( *(Stage::sm_pInstance + 324) != 0.0 )
          v32 = *(Stage::sm_pInstance + 324);
        v33 = v31 + (*(Stage::sm_pInstance + 484) - ((*(Stage::sm_pInstance + 64) + *(Stage::sm_pInstance + 60)) / v32));
      }
      DisplayObject::setX(v28, v33);
      goto LABEL_32;
    }
  }
  else
  {
    v12 = a1[46];
    if ( v12 )
    {
      MovieClip::~MovieClip(a1[46]);
      ___ZdlPv(v12);
    }
    a1[46] = 0;
  }
LABEL_35:
  a1[47] = a2;
}
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (0000000000236B80) ----------------------------------------------------
bool __fastcall GUI::hasPendingDataGained(__int64 a1)
{
  return *(a1 + 316) > 0;
}

//----- (000000000024651C) ----------------------------------------------------
__int64 __fastcall GUI::hasDataGained(__int64 a1, __int64 a2)
{
  __int64 v2; // x8

  v2 = *(a1 + 316);
  while ( v2 >= 1 )
  {
    if ( *(*(a1 + 304) + 8 * v2-- - 8) == a2 )
      return 1;
  }
  return 0;
}

//----- (0000000000247F9C) ----------------------------------------------------
__int64 __fastcall GUI::scaleXToScreenWidth(__int64 a1, __int64 a2, char a3)
{
  __int64 MovieClipByName; // x19
  float v5; // s1
  int v6; // w21
  unsigned int SafeMarginLeft; // w20
  unsigned int SafeMarginRight; // w0
  unsigned int v9; // w8
  float v10; // s8
  long double Width; // q0

  MovieClipByName = MovieClip::getMovieClipByName(a1, a2);
  v5 = 0.1;
  if ( *(Stage::sm_pInstance + 324) != 0.0 )
    v5 = *(Stage::sm_pInstance + 324);
  v6 = *(Stage::sm_pInstance + 484) - ((*(Stage::sm_pInstance + 64) + *(Stage::sm_pInstance + 60)) / v5);
  if ( (a3 & 1) != 0 )
  {
    SafeMarginLeft = Screen::getSafeMarginLeft();
    SafeMarginRight = Screen::getSafeMarginRight();
    if ( SafeMarginLeft <= SafeMarginRight )
      v9 = SafeMarginRight;
    else
      v9 = SafeMarginLeft;
    v6 += 2 * v9;
  }
  v10 = DisplayObject::getScaleX(MovieClipByName) * v6;
  Width = DisplayObject::getWidth(MovieClipByName);
  return DisplayObject::setScaleX(MovieClipByName, v10 / *&Width);
}
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (0000000000265934) ----------------------------------------------------
__int64 __fastcall GUI::getSocialPopup(__int64 a1)
{
  __int64 v1; // x21
  __int64 v3; // x22
  __int64 v4; // x20

  v1 = *(a1 + 156);
  if ( v1 < 1 )
    return 0;
  v3 = 0;
  while ( 1 )
  {
    v4 = *(*(a1 + 144) + 8 * v3);
    if ( ((*(*v4 + 400LL))(v4) & 1) == 0 && ((*(*v4 + 408LL))(v4) & 1) == 0 && (*(*v4 + 376LL))(v4) == 57 )
      break;
    if ( v1 == ++v3 )
      return 0;
  }
  return v4;
}

//----- (0000000000276C3C) ----------------------------------------------------
__int64 __fastcall GUI::removeElement(__int64 a1, __int64 a2)
{
  __int64 result; // x0
  __int64 v4; // x9
  __int64 v5; // x8
  __int64 v6; // x10

  result = *(a2 + 48);
  v4 = 0;
  v5 = a1 + 136;
  while ( v4 != -48 )
  {
    v6 = *(v5 + v4);
    v4 -= 8;
    if ( result == v6 )
      return Sprite::removeChild(result, a2);
  }
  return result;
}

//----- (0000000000280A9C) ----------------------------------------------------
__int64 __fastcall GUI::getPopupByType(__int64 a1, int a2)
{
  __int64 v2; // x22
  __int64 v5; // x23
  __int64 v6; // x21

  v2 = *(a1 + 156);
  if ( v2 < 1 )
    return 0;
  v5 = 0;
  while ( 1 )
  {
    v6 = *(*(a1 + 144) + 8 * v5);
    if ( ((*(*v6 + 400LL))(v6) & 1) == 0 && ((*(*v6 + 408LL))(v6) & 1) == 0 && (*(*v6 + 376LL))(v6) == a2 )
      break;
    if ( v2 == ++v5 )
      return 0;
  }
  return v6;
}

//----- (0000000000281174) ----------------------------------------------------
__int64 __fastcall GUI::getClanPopup(__int64 a1)
{
  __int64 v1; // x21
  __int64 v3; // x22
  __int64 v4; // x20

  v1 = *(a1 + 156);
  if ( v1 < 1 )
    return 0;
  v3 = 0;
  while ( 1 )
  {
    v4 = *(*(a1 + 144) + 8 * v3);
    if ( ((*(*v4 + 400LL))(v4) & 1) == 0 && ((*(*v4 + 408LL))(v4) & 1) == 0 && (*(*v4 + 376LL))(v4) == 88 )
      break;
    if ( v1 == ++v3 )
      return 0;
  }
  return v4;
}

//----- (00000000002891CC) ----------------------------------------------------
__int64 __fastcall GUI::getEsportTournamentsPopup(__int64 a1)
{
  __int64 v1; // x21
  __int64 v3; // x22
  __int64 v4; // x20

  v1 = *(a1 + 156);
  if ( v1 < 1 )
    return 0;
  v3 = 0;
  while ( 1 )
  {
    v4 = *(*(a1 + 144) + 8 * v3);
    if ( ((*(*v4 + 400LL))(v4) & 1) == 0 && ((*(*v4 + 408LL))(v4) & 1) == 0 && (*(*v4 + 376LL))(v4) == 111 )
      break;
    if ( v1 == ++v3 )
      return 0;
  }
  return v4;
}

//----- (00000000002A204C) ----------------------------------------------------
float __fastcall GUI::moveToScreenLeft(__int64 a1)
{
  float v2; // s1
  float v3; // s8
  float v4; // s8
  float v5; // s0
  float result; // s0

  if ( a1 )
  {
    v2 = 0.1;
    if ( *(Stage::sm_pInstance + 324) != 0.0 )
      v2 = *(Stage::sm_pInstance + 324);
    v3 = (*(Stage::sm_pInstance + 484) - ((*(Stage::sm_pInstance + 64) + *(Stage::sm_pInstance + 60)) / v2));
    v4 = (DisplayObject::getX(a1) + 512.0) + (v3 * -0.5);
    v5 = DisplayObject::getY(a1);
    return DisplayObject::setPixelSnappedXY(a1, v4, v5);
  }
  return result;
}
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (00000000002C2724) ----------------------------------------------------
__int64 __fastcall GUI::removeClipFromBlur(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  float v8; // [xsp+8h] [xbp-38h] BYREF
  float v9; // [xsp+Ch] [xbp-34h] BYREF
  float v10; // [xsp+10h] [xbp-30h] BYREF
  float v11; // [xsp+14h] [xbp-2Ch] BYREF
  __int64 v12; // [xsp+18h] [xbp-28h]

  v12 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  GUI::popupClosed(a1, 0);
  DisplayObject::localToGlobal(a2, &v11, &v10, 1, 0.0, 0.0);
  if ( a4 == -1 )
    Sprite::addChild(a3, a2);
  else
    Sprite::addChildAt(a3, a2, a4);
  DisplayObject::globalToLocal(a3, &v9, &v8, v11, v10);
  return DisplayObject::setXY(a2, v9, v8);
}

//----- (00000000002E70F8) ----------------------------------------------------
__int64 __fastcall GUI::getNewsPage(__int64 a1)
{
  __int64 v1; // x21
  __int64 v3; // x22
  __int64 v4; // x20

  v1 = *(a1 + 156);
  if ( v1 < 1 )
    return 0;
  v3 = 0;
  while ( 1 )
  {
    v4 = *(*(a1 + 144) + 8 * v3);
    if ( ((*(*v4 + 400LL))(v4) & 1) == 0 && ((*(*v4 + 408LL))(v4) & 1) == 0 && (*(*v4 + 376LL))(v4) == 42 )
      break;
    if ( v1 == ++v3 )
      return 0;
  }
  return v4;
}

//----- (0000000000321094) ----------------------------------------------------
void __fastcall GUI::update(__int64 a1, long double a2)
{
  __int64 v2; // x23
  char v5; // w8
  int v6; // w22
  char v7; // w20
  _BYTE *v8; // x21
  __int64 v9; // x8
  __int64 v10; // x8
  __int64 v11; // x11
  int v12; // w10
  __int64 v13; // x13
  __int64 v14; // x9
  unsigned int v15; // w12
  int v16; // w14
  unsigned __int64 v17; // x15
  __int64 v18; // x13
  __int64 v19; // x11
  unsigned __int64 v20; // x10
  int v21; // w12
  __int64 v22; // x10
  _OWORD *v23; // x8
  __int128 v24; // q1
  _QWORD *v25; // x8
  float *v26; // x0
  int v27; // w8
  bool v28; // vf
  int v29; // w8
  __int64 v30; // x0
  __int64 Instance; // x0
  __int64 v32; // x8
  float v33; // s0
  __int64 v34; // x20
  int v35; // w22
  int v36; // w21
  __int64 v37; // x23
  int v38; // w24
  int v39; // w25
  __int64 v40; // x0
  __int64 v41; // x10
  int v42; // w13
  __int64 *v43; // x9
  __int64 v44; // x0
  int v45; // w8
  unsigned __int64 v46; // x11
  __int64 v47; // x13
  _OWORD *v48; // x10
  __int128 v49; // q1
  _QWORD *v50; // x9

  v2 = *(a1 + 156);
  if ( v2 < 1 )
  {
    LOBYTE(v6) = 0;
    v7 = 1;
  }
  else
  {
    v5 = 0;
    v6 = 0;
    v7 = 1;
    do
    {
      --v2;
      v8 = *(*(a1 + 144) + 8 * v2);
      v8[280] = 1;
      if ( (v5 & 1) == 0 )
        v7 = (*(*v8 + 472LL))(v8);
      v6 |= (*(*v8 + 480LL))(v8);
      (*(*v8 + 360LL))(v8, a2);
      v9 = *v8;
      v8[280] = 0;
      if ( ((*(v9 + 408))(v8) & 1) != 0 )
      {
        v10 = *(a1 + 156);
        if ( v10 >= 1 )
        {
          v11 = *(a1 + 144);
          v12 = 0;
          v13 = 0;
          v14 = 0;
          v15 = v10 - 2;
          while ( *(v11 + 8 * v14) != v8 )
          {
            ++v14;
            v13 += 0x100000000LL;
            --v15;
            ++v12;
            if ( v10 == v14 )
              goto LABEL_3;
          }
          if ( v14 != -1 )
          {
            *(a1 + 156) = v10 - 1;
            if ( v10 - 1 > v14 )
            {
              v16 = v10 - 1 - v14;
              if ( v16 >= 1 )
              {
                v17 = (v10 - v14 - 2) + 1LL;
                v18 = v11 + (v13 >> 29);
                if ( v17 <= 3 )
                  goto LABEL_19;
                v19 = v11 + 8LL * v12;
                v20 = (v15 + 1) >> 2;
                v21 = ~(4 * v20);
                v18 += 8 * (v17 & 0x1FFFFFFFCLL);
                v22 = 4 * v20;
                v16 = v21 + v10 - v14;
                v23 = (v19 + 16);
                do
                {
                  v24 = *(v23 + 8);
                  v22 -= 4;
                  *(v23 - 1) = *(v23 - 8);
                  *v23 = v24;
                  v23 += 2;
                }
                while ( v22 );
                if ( v17 != (v17 & 0x1FFFFFFFCLL) )
                {
LABEL_19:
                  v25 = (v18 + 8);
                  do
                  {
                    --v16;
                    *(v25 - 1) = *v25;
                    ++v25;
                  }
                  while ( v16 > 0 );
                }
              }
            }
            if ( v8 )
              (*(*v8 + 8LL))(v8);
          }
        }
      }
LABEL_3:
      v5 = 1;
    }
    while ( v2 > 0 );
  }
  v26 = *(a1 + 296);
  if ( v26 )
  {
    if ( v26[40] >= 0.0 )
    {
      (*(*v26 + 288LL))(v26, a2);
    }
    else
    {
      (*(*v26 + 8LL))(v26);
      v27 = *(a1 + 156);
      *(a1 + 296) = 0;
      v28 = __OFSUB__(v27, 1);
      v29 = v27 - 1;
      if ( v29 < 0 == v28 )
      {
        v30 = *(*(a1 + 144) + 8LL * v29);
        if ( v30 )
          (*(*v30 + 536LL))(v30);
      }
      Instance = HomeMode::getInstance();
      HomeMode::closeCustomPopovers(Instance, 0);
    }
  }
  Modal::update(*(a1 + 288), v6 & 1, v7 & 1, *&a2);
  GUI::updateFloaterTexts(a1, *&a2);
  v32 = *(a1 + 352);
  if ( v32 )
  {
    v33 = fmaxf(*(a1 + 360) - *&a2, 0.0);
    *(a1 + 360) = v33;
    *(v32 + 8) = v33 > 0.0;
  }
  v34 = *(a1 + 316);
  if ( v34 >= 1 )
  {
    v35 = ~v34;
    v36 = 0;
    v37 = v34 + 1;
    v38 = ~v34;
    do
    {
      v39 = v34--;
      v40 = *(*(a1 + 304) + 8 * v34);
      if ( *(v40 + 8) && (DataGained::update(v40, *&a2) & 1) == 0 )
      {
        v41 = *(a1 + 304);
        v42 = *(a1 + 316);
        v43 = (v41 + 8 * v34);
        v44 = *v43;
        *(a1 + 316) = v42 - 1;
        if ( v42 > v39 )
        {
          v45 = v42 - 1 - v34;
          if ( v45 >= 1 )
          {
            v46 = (v42 + v36 + v35) + 1LL;
            if ( v46 < 4 )
              goto LABEL_44;
            v45 -= v46 & 0xFFFFFFFC;
            v43 += v46 & 0x1FFFFFFFCLL;
            v47 = ((v42 + v38) + 1LL) & 0x1FFFFFFFCLL;
            v48 = (v41 + 8 * v37);
            do
            {
              v49 = *(v48 + 8);
              v47 -= 4;
              *(v48 - 1) = *(v48 - 8);
              *v48 = v49;
              v48 += 2;
            }
            while ( v47 );
            if ( v46 != (v46 & 0x1FFFFFFFCLL) )
            {
LABEL_44:
              v50 = v43 + 1;
              do
              {
                --v45;
                *(v50 - 1) = *v50;
                ++v50;
              }
              while ( v45 > 0 );
            }
          }
        }
        if ( v44 )
          (*(*v44 + 8LL))(v44);
      }
      ++v36;
      ++v38;
      --v37;
    }
    while ( v34 > 0 );
  }
}

//----- (000000000039CB34) ----------------------------------------------------
__int64 __fastcall GUI::getLocationPopup(__int64 a1)
{
  __int64 v1; // x21
  __int64 v3; // x22
  __int64 v4; // x20

  v1 = *(a1 + 156);
  if ( v1 < 1 )
    return 0;
  v3 = 0;
  while ( 1 )
  {
    v4 = *(*(a1 + 144) + 8 * v3);
    if ( ((*(*v4 + 400LL))(v4) & 1) == 0 && ((*(*v4 + 408LL))(v4) & 1) == 0 && (*(*v4 + 376LL))(v4) == 34 )
      break;
    if ( v1 == ++v3 )
      return 0;
  }
  return v4;
}

//----- (00000000003B27EC) ----------------------------------------------------
void __fastcall GUI::updateFloaterTexts(__int64 a1, float a2)
{
  __int64 v2; // x20
  float v5; // s0
  float v6; // s0
  __int64 v7; // x20
  __int64 v8; // x0
  __int64 v9; // x8
  __int64 v10; // x10
  int v11; // w8
  float v12; // s0
  float v13; // s0
  __int64 v14; // x20
  __int64 v15; // x0
  __int64 v16; // x8
  __int64 v17; // x10
  int v18; // w8
  float v19; // s0
  float v20; // s0
  __int64 v21; // x20
  __int64 v22; // x0
  __int64 v23; // x8
  __int64 v24; // x10
  int v25; // w8
  float v26; // s0
  float v27; // s0
  __int64 v28; // x20
  __int64 v29; // x0
  __int64 v30; // x8
  __int64 v31; // x10
  int v32; // w8
  float v33; // s0
  float v34; // s0
  __int64 v35; // x20
  __int64 v36; // x0
  __int64 v37; // x8
  __int64 v38; // x10
  int v39; // w8
  float v40; // s0
  float v41; // s0
  __int64 v42; // x0
  __int64 v43; // x8
  __int64 v44; // x10
  int v45; // w8

  v2 = *(a1 + 176);
  if ( v2 )
  {
    v5 = *(a1 + 184);
    if ( v5 <= 0.0 )
    {
      if ( *(v2 + 69) >= 2u )
      {
        v8 = *(v2 + 48);
        v9 = 0;
        while ( v9 != -48 )
        {
          v10 = *(a1 + 136 + v9);
          v9 -= 8;
          if ( v8 == v10 )
          {
            Sprite::removeChild(v8, v2);
            v2 = *(a1 + 176);
            break;
          }
        }
        if ( v2 )
        {
          MovieClip::~MovieClip(v2);
          ___ZdlPv(v2);
        }
        v11 = *(a1 + 272);
        *(a1 + 176) = 0;
        *(a1 + 272) = v11 - 1;
      }
    }
    else
    {
      v6 = v5 - a2;
      *(a1 + 184) = v6;
      if ( v6 <= 0.0 )
      {
        MovieClip::playOnce(v2);
        *(*(a1 + 176) + 8LL) = 1;
        v7 = *(a1 + 192);
        if ( !v7 )
          goto LABEL_27;
        goto LABEL_15;
      }
    }
  }
  v7 = *(a1 + 192);
  if ( !v7 )
    goto LABEL_27;
LABEL_15:
  v12 = *(a1 + 200);
  if ( v12 <= 0.0 )
  {
    if ( *(v7 + 69) >= 2u )
    {
      v15 = *(v7 + 48);
      v16 = 0;
      while ( v16 != -48 )
      {
        v17 = *(a1 + 136 + v16);
        v16 -= 8;
        if ( v15 == v17 )
        {
          Sprite::removeChild(v15, v7);
          v7 = *(a1 + 192);
          break;
        }
      }
      if ( v7 )
      {
        MovieClip::~MovieClip(v7);
        ___ZdlPv(v7);
      }
      v18 = *(a1 + 272);
      *(a1 + 192) = 0;
      *(a1 + 272) = v18 - 1;
    }
  }
  else
  {
    v13 = v12 - a2;
    *(a1 + 200) = v13;
    if ( v13 <= 0.0 )
    {
      MovieClip::playOnce(v7);
      *(*(a1 + 192) + 8LL) = 1;
      v14 = *(a1 + 208);
      if ( !v14 )
        goto LABEL_40;
      goto LABEL_28;
    }
  }
LABEL_27:
  v14 = *(a1 + 208);
  if ( !v14 )
    goto LABEL_40;
LABEL_28:
  v19 = *(a1 + 216);
  if ( v19 <= 0.0 )
  {
    if ( *(v14 + 69) >= 2u )
    {
      v22 = *(v14 + 48);
      v23 = 0;
      while ( v23 != -48 )
      {
        v24 = *(a1 + 136 + v23);
        v23 -= 8;
        if ( v22 == v24 )
        {
          Sprite::removeChild(v22, v14);
          v14 = *(a1 + 208);
          break;
        }
      }
      if ( v14 )
      {
        MovieClip::~MovieClip(v14);
        ___ZdlPv(v14);
      }
      v25 = *(a1 + 272);
      *(a1 + 208) = 0;
      *(a1 + 272) = v25 - 1;
    }
  }
  else
  {
    v20 = v19 - a2;
    *(a1 + 216) = v20;
    if ( v20 <= 0.0 )
    {
      MovieClip::playOnce(v14);
      *(*(a1 + 208) + 8LL) = 1;
      v21 = *(a1 + 224);
      if ( !v21 )
        goto LABEL_53;
      goto LABEL_41;
    }
  }
LABEL_40:
  v21 = *(a1 + 224);
  if ( !v21 )
    goto LABEL_53;
LABEL_41:
  v26 = *(a1 + 232);
  if ( v26 <= 0.0 )
  {
    if ( *(v21 + 69) >= 2u )
    {
      v29 = *(v21 + 48);
      v30 = 0;
      while ( v30 != -48 )
      {
        v31 = *(a1 + 136 + v30);
        v30 -= 8;
        if ( v29 == v31 )
        {
          Sprite::removeChild(v29, v21);
          v21 = *(a1 + 224);
          break;
        }
      }
      if ( v21 )
      {
        MovieClip::~MovieClip(v21);
        ___ZdlPv(v21);
      }
      v32 = *(a1 + 272);
      *(a1 + 224) = 0;
      *(a1 + 272) = v32 - 1;
    }
  }
  else
  {
    v27 = v26 - a2;
    *(a1 + 232) = v27;
    if ( v27 <= 0.0 )
    {
      MovieClip::playOnce(v21);
      *(*(a1 + 224) + 8LL) = 1;
      v28 = *(a1 + 240);
      if ( !v28 )
        goto LABEL_66;
      goto LABEL_54;
    }
  }
LABEL_53:
  v28 = *(a1 + 240);
  if ( !v28 )
    goto LABEL_66;
LABEL_54:
  v33 = *(a1 + 248);
  if ( v33 <= 0.0 )
  {
    if ( *(v28 + 69) >= 2u )
    {
      v36 = *(v28 + 48);
      v37 = 0;
      while ( v37 != -48 )
      {
        v38 = *(a1 + 136 + v37);
        v37 -= 8;
        if ( v36 == v38 )
        {
          Sprite::removeChild(v36, v28);
          v28 = *(a1 + 240);
          break;
        }
      }
      if ( v28 )
      {
        MovieClip::~MovieClip(v28);
        ___ZdlPv(v28);
      }
      v39 = *(a1 + 272);
      *(a1 + 240) = 0;
      *(a1 + 272) = v39 - 1;
    }
  }
  else
  {
    v34 = v33 - a2;
    *(a1 + 248) = v34;
    if ( v34 <= 0.0 )
    {
      MovieClip::playOnce(v28);
      *(*(a1 + 240) + 8LL) = 1;
      v35 = *(a1 + 256);
      if ( !v35 )
        return;
      goto LABEL_67;
    }
  }
LABEL_66:
  v35 = *(a1 + 256);
  if ( !v35 )
    return;
LABEL_67:
  v40 = *(a1 + 264);
  if ( v40 <= 0.0 )
  {
    if ( *(v35 + 69) >= 2u )
    {
      v42 = *(v35 + 48);
      v43 = 0;
      while ( v43 != -48 )
      {
        v44 = *(a1 + 136 + v43);
        v43 -= 8;
        if ( v42 == v44 )
        {
          Sprite::removeChild(v42, v35);
          v35 = *(a1 + 256);
          break;
        }
      }
      if ( v35 )
      {
        MovieClip::~MovieClip(v35);
        ___ZdlPv(v35);
      }
      v45 = *(a1 + 272);
      *(a1 + 256) = 0;
      *(a1 + 272) = v45 - 1;
    }
  }
  else
  {
    v41 = v40 - a2;
    *(a1 + 264) = v41;
    if ( v41 <= 0.0 )
    {
      MovieClip::playOnce(v35);
      *(*(a1 + 256) + 8LL) = 1;
    }
  }
}

//----- (00000000003B6AE4) ----------------------------------------------------
// Alternative name is '_ZN3GUIC1Ev'
__int64 __fastcall GUI::GUI(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x20
  __int64 v4; // x20
  __int64 v5; // x20
  __int64 v6; // x20
  __int64 v7; // x20
  __int64 v8; // x20
  __int64 v9; // x0
  __int64 MovieClip; // x0
  __int64 v11; // x8
  __int64 v12; // x0
  float v13; // s1
  const String *v14; // x2
  float v15; // s2
  __int64 v16; // x19
  int TotalFrames; // w0
  String v19; // [xsp+8h] [xbp-58h] BYREF
  _BYTE v20[16]; // [xsp+18h] [xbp-48h] BYREF
  __int64 v21; // [xsp+28h] [xbp-38h]

  v21 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Sprite::Sprite(a1, 6);
  *a1 = off_D45030;
  *(a1 + 144) = 0u;
  *(a1 + 160) = 0u;
  *(a1 + 288) = 0u;
  *(a1 + 304) = 0u;
  *(a1 + 328) = 1050253722;
  *(a1 + 256) = 0;
  *(a1 + 240) = 0;
  *(a1 + 224) = 0;
  *(a1 + 208) = 0;
  *(a1 + 192) = 0;
  *(a1 + 272) = 0;
  *(a1 + 176) = 0;
  *(a1 + 352) = 0;
  *(a1 + 360) = 0;
  *(a1 + 280) = 0;
  *(a1 + 320) = vdup_n_s32(0x3E4CCCCDu);
  *(a1 + 340) = 0;
  *(a1 + 332) = 0;
  *(a1 + 368) = 0;
  *(a1 + 376) = 0;
  *(a1 + 64) = 1;
  v2 = ___Znwm(0x60u);
  Sprite::Sprite(v2, 8);
  *(a1 + 96) = v2;
  *(v2 + 64) = 1;
  Sprite::addChild(a1, v2);
  v3 = ___Znwm(0x60u);
  Sprite::Sprite(v3, 8);
  *(a1 + 104) = v3;
  *(v3 + 64) = 1;
  Sprite::addChild(a1, v3);
  v4 = ___Znwm(0x60u);
  Sprite::Sprite(v4, 8);
  *(a1 + 112) = v4;
  *(v4 + 64) = 1;
  Sprite::addChild(a1, v4);
  v5 = ___Znwm(0x60u);
  Sprite::Sprite(v5, 8);
  *(a1 + 120) = v5;
  *(v5 + 64) = 1;
  Sprite::addChild(a1, v5);
  v6 = ___Znwm(0x60u);
  Sprite::Sprite(v6, 8);
  *(a1 + 128) = v6;
  *(v6 + 64) = 1;
  Sprite::addChild(a1, v6);
  v7 = ___Znwm(0x60u);
  Sprite::Sprite(v7, 8);
  *(a1 + 136) = v7;
  *(v7 + 64) = 1;
  Sprite::addChild(a1, v7);
  *(*(a1 + 104) + 64LL) = 0;
  v8 = ___Znwm(0x80u);
  Modal::Modal(v8, 0);
  v9 = *(a1 + 112);
  *(a1 + 288) = v8;
  Sprite::addChild(v9, v8);
  MovieClip = ResourceManager::getMovieClip("sc/ui.sc", "bad_conection_icon");
  v11 = *(a1 + 136);
  *(a1 + 352) = MovieClip;
  Sprite::addChild(v11, MovieClip);
  v12 = *(a1 + 352);
  *(v12 + 8) = 0;
  v13 = *(Stage::sm_pInstance + 324);
  if ( v13 == 0.0 )
    v13 = 0.1;
  DisplayObject::setXY(
    v12,
    (*(Stage::sm_pInstance + 484) - ((*(Stage::sm_pInstance + 64) + *(Stage::sm_pInstance + 60)) / v13)) * 0.5,
    ((*(Stage::sm_pInstance + 488) - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v13)) * 0.5)
  + -155.0);
  *(a1 + 360) = 0;
  String::String(v20, "sc/ui.sc");
  String::String(&v19, "ranked_floating_text_center");
  *(a1 + 280) = MovieClipHelper::getUIMovieClip(v20, &v19, v14);
  String::~String(&v19);
  String::~String(v20);
  v15 = *(Stage::sm_pInstance + 324);
  if ( v15 == 0.0 )
    v15 = 0.1;
  DisplayObject::setXY(
    *(a1 + 280),
    (*(Stage::sm_pInstance + 484) - ((*(Stage::sm_pInstance + 64) + *(Stage::sm_pInstance + 60)) / v15)) * 0.5,
    (*(Stage::sm_pInstance + 488) - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v15)) * 0.5);
  Sprite::addChild(*(a1 + 128), *(a1 + 280));
  v16 = *(a1 + 280);
  TotalFrames = MovieClip::getTotalFrames(v16);
  return MovieClip::gotoAndStopFrameIndex(v16, TotalFrames - 1);
}
// 3B6D74: variable 'v14' is possibly undefined
// 7DEC0C: using guessed type _QWORD MovieClipHelper::getUIMovieClip(MovieClipHelper *__hidden this, const String *, const String *);
// D45030: using guessed type void (__fastcall *off_D45030[2])(GUI *__hidden this);
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (00000000003E68F0) ----------------------------------------------------
__int64 __fastcall GUI::replaceElement(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  __int64 v4; // x22
  __int64 *v5; // x22
  __int64 v6; // t1
  __int64 result; // x0
  __int64 v10; // x21
  __int64 v11; // x0

  v4 = a1 + 8LL * a2;
  v6 = *(v4 + 96);
  v5 = (v4 + 96);
  result = Sprite::getNumChildren(v6);
  if ( result >= 1 )
  {
    v10 = 0;
    do
    {
      v11 = *v5;
      if ( *(*(*v5 + 72) + 8 * v10) == a4 )
      {
        Sprite::addChildAt(v11, a3, v10);
        Sprite::removeChild(*v5, a4);
        v11 = *v5;
      }
      ++v10;
      result = Sprite::getNumChildren(v11);
    }
    while ( v10 < result );
  }
  return result;
}

//----- (00000000003EE6F0) ----------------------------------------------------
__int64 __fastcall GUI::destroyPopups(__int64 a1)
{
  int v1; // w9
  __int64 v2; // x21
  int v3; // w22
  int v5; // w20
  __int64 v6; // x23
  int i; // w24
  __int64 v8; // x12
  int v9; // w11
  __int64 *v10; // x10
  __int64 v11; // x0
  int v12; // w8
  unsigned __int64 v13; // x11
  __int64 v14; // x9
  _OWORD *v15; // x12
  __int128 v16; // q1
  _QWORD *v17; // x9
  __int64 Instance; // x0

  v1 = *(a1 + 156);
  if ( v1 >= 1 )
  {
    v2 = v1;
    v3 = ~v1;
    v5 = 0;
    v6 = v1 + 1LL;
    for ( i = ~v1; ; ++i )
    {
      v8 = *(a1 + 144);
      v9 = v2--;
      v10 = (v8 + 8 * v2);
      v11 = *v10;
      *(a1 + 156) = v1 - 1;
      if ( v1 > v9 )
      {
        v12 = v1 - 1 - v2;
        if ( v12 >= 1 )
        {
          v13 = (v1 + v5 + v3) + 1LL;
          if ( v13 < 4 )
            goto LABEL_9;
          v12 -= v13 & 0xFFFFFFFC;
          v10 += v13 & 0x1FFFFFFFCLL;
          v14 = ((v1 + i) + 1LL) & 0x1FFFFFFFCLL;
          v15 = (v8 + 8 * v6);
          do
          {
            v16 = *(v15 + 8);
            v14 -= 4;
            *(v15 - 1) = *(v15 - 8);
            *v15 = v16;
            v15 += 2;
          }
          while ( v14 );
          if ( v13 != (v13 & 0x1FFFFFFFCLL) )
          {
LABEL_9:
            v17 = v10 + 1;
            do
            {
              --v12;
              *(v17 - 1) = *v17;
              ++v17;
            }
            while ( v12 > 0 );
          }
        }
      }
      if ( v11 )
        (*(*v11 + 8LL))(v11);
      if ( v2 < 1 )
        break;
      v1 = *(a1 + 156);
      ++v5;
      --v6;
    }
  }
  *(*(GameMain::getInstance() + 152) + 8LL) = 1;
  Instance = GameMain::getInstance();
  return GameMain::disableBlur(Instance);
}

//----- (00000000003F4050) ----------------------------------------------------
__int64 __fastcall GUI::getTotalPendingDataGained(__int64 a1, int a2, int a3)
{
  __int64 v3; // x23
  unsigned int v7; // w21
  __int64 v8; // x0
  _DWORD *v9; // x0

  v3 = *(a1 + 316);
  if ( v3 < 1 )
  {
    return 0;
  }
  else if ( a3 == 7 )
  {
    v7 = 0;
    do
    {
      v8 = *(*(a1 + 304) + 8 * v3-- - 8);
      if ( *(v8 + 92) == a2 && *(v8 + 124) != 5 )
        v7 += DataGained::getValue(v8);
    }
    while ( v3 > 0 );
  }
  else
  {
    v7 = 0;
    do
    {
      v9 = *(*(a1 + 304) + 8 * v3-- - 8);
      if ( v9[23] == a2 && v9[31] != 5 && v9[24] == a3 )
        v7 += DataGained::getValue(v9);
    }
    while ( v3 > 0 );
  }
  return v7;
}

//----- (0000000000406730) ----------------------------------------------------
__int64 __fastcall GUI::getSettingsWindow(__int64 a1)
{
  __int64 v1; // x21
  __int64 v3; // x22
  __int64 v4; // x20

  v1 = *(a1 + 156);
  if ( v1 < 1 )
    return 0;
  v3 = 0;
  while ( 1 )
  {
    v4 = *(*(a1 + 144) + 8 * v3);
    if ( ((*(*v4 + 400LL))(v4) & 1) == 0 && ((*(*v4 + 408LL))(v4) & 1) == 0 && (*(*v4 + 376LL))(v4) == 9 )
      break;
    if ( v1 == ++v3 )
      return 0;
  }
  return v4;
}

//----- (000000000041173C) ----------------------------------------------------
__int64 __fastcall GUI::getNameChangeWindow(__int64 a1)
{
  __int64 v1; // x21
  __int64 v3; // x22
  __int64 v4; // x20

  v1 = *(a1 + 156);
  if ( v1 < 1 )
    return 0;
  v3 = 0;
  while ( 1 )
  {
    v4 = *(*(a1 + 144) + 8 * v3);
    if ( ((*(*v4 + 400LL))(v4) & 1) == 0 && ((*(*v4 + 408LL))(v4) & 1) == 0 && (*(*v4 + 376LL))(v4) == 21 )
      break;
    if ( v1 == ++v3 )
      return 0;
  }
  return v4;
}

//----- (000000000041FA98) ----------------------------------------------------
__int64 GUI::getInstance()
{
  return GUI::sm_pInstance;
}
// 11F09C0: using guessed type __int64 GUI::sm_pInstance;

//----- (000000000042B4AC) ----------------------------------------------------
__int64 __fastcall GUI::scaleToPageWidth(__int64 a1, char a2)
{
  float v4; // s1
  float v5; // s8
  float v6; // s8
  long double Width; // q0
  float v8; // s0

  v4 = 0.1;
  if ( *(Stage::sm_pInstance + 324) != 0.0 )
    v4 = *(Stage::sm_pInstance + 324);
  v5 = (*(Stage::sm_pInstance + 484) - ((*(Stage::sm_pInstance + 64) + *(Stage::sm_pInstance + 60)) / v4));
  v6 = DisplayObject::getScaleX(a1) * v5;
  Width = DisplayObject::getWidth(a1);
  v8 = v6 / *&Width;
  if ( (a2 & 1) != 0 )
    return DisplayObject::setScaleX(a1, v8);
  else
    return DisplayObject::setScale(a1, v8);
}
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (000000000044BF08) ----------------------------------------------------
void __fastcall GUI::setValueWithIcon(__int64 a1, __int64 a2, __int64 a3)
{
  _BYTE v6[16]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v7; // [xsp+18h] [xbp-28h]

  v7 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v6, "99");
  GUI::setValueWithIcon(a1, a2, a3, v6);
  String::~String(v6);
}

//----- (0000000000459070) ----------------------------------------------------
__int64 __fastcall GUI::fadeOutPopover(__int64 a1)
{
  __int64 result; // x0
  int v3; // w8
  bool v4; // vf
  int v5; // w8

  result = *(a1 + 296);
  if ( result )
    result = Popover::fadeOut(result);
  v3 = *(a1 + 156);
  v4 = __OFSUB__(v3, 1);
  v5 = v3 - 1;
  if ( v5 < 0 == v4 )
  {
    result = *(*(a1 + 144) + 8LL * v5);
    if ( result )
      return (*(*result + 536LL))(result);
  }
  return result;
}

//----- (000000000045A8FC) ----------------------------------------------------
__int64 __fastcall GUI::getShopPopup(__int64 a1)
{
  __int64 v1; // x21
  __int64 v3; // x22
  __int64 v4; // x20

  v1 = *(a1 + 156);
  if ( v1 < 1 )
    return 0;
  v3 = 0;
  while ( 1 )
  {
    v4 = *(*(a1 + 144) + 8 * v3);
    if ( ((*(*v4 + 400LL))(v4) & 1) == 0 && ((*(*v4 + 408LL))(v4) & 1) == 0 && (*(*v4 + 376LL))(v4) == 7 )
      break;
    if ( v1 == ++v3 )
      return 0;
  }
  return v4;
}

//----- (000000000045D4E8) ----------------------------------------------------
void __fastcall GUI::showPopup(__int64 a1, __int64 a2, char a3, char a4, char a5)
{
  int v10; // w0
  __int64 v11; // x26
  int v12; // w24
  __int64 v13; // x27
  __int64 v14; // x25
  __int64 Instance; // x0
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x22
  unsigned __int64 *v20; // x23
  __int64 j; // x24
  long double v22; // q0
  __int64 v23; // x0
  int v24; // w24
  int v25; // w25
  __int64 v26; // x0
  unsigned __int64 v27; // x0
  long double *v28; // x8
  __int64 v29; // x9
  unsigned __int64 v30; // x22
  __int64 v31; // x11
  int v32; // w9
  _QWORD *v33; // x10
  __int64 v34; // x0
  __int64 v35; // x23
  __int64 i; // x24
  __int64 v37; // x22
  __int64 v38; // x0
  __int64 v39; // x9
  bool v40; // cc
  __int64 v41; // x10
  long double *v42; // x14
  long double *v43; // x13
  long double *v44; // x8
  __int64 v45; // x15
  long double v46; // q1
  __int64 v47; // t1
  __int64 v48; // x8
  float v49; // s1
  int v50; // w0
  __int64 v51; // x8
  bool v52; // w21
  __int64 v53; // x21
  __int64 v54; // x9
  __int64 v55; // x8
  __int64 v56; // x9
  unsigned __int64 v57; // x11
  __int64 v58; // x10
  __int64 *v59; // x12
  __int64 v60; // x13
  __int64 v61; // x14
  __int64 v62; // x15
  __int64 v63; // x11
  __int64 v64; // x0
  __int64 v65; // x0
  __int64 HomeScreen; // x0

  v10 = (*(*a2 + 376LL))(a2);
  v11 = *(a1 + 156);
  if ( v11 < 1 )
    goto LABEL_8;
  v12 = v10;
  v13 = 0;
  while ( 1 )
  {
    v14 = *(*(a1 + 144) + 8 * v13);
    if ( ((*(*v14 + 400LL))(v14) & 1) == 0 && ((*(*v14 + 408LL))(v14) & 1) == 0 && (*(*v14 + 376LL))(v14) == v12 )
      break;
    if ( v11 == ++v13 )
      goto LABEL_8;
  }
  if ( (a4 & 1) != 0 )
  {
LABEL_8:
    if ( AllianceStream::getInstance() )
    {
      Instance = AllianceStream::getInstance();
      AllianceStream::closeInput(Instance);
    }
    if ( TeamStream::getInstance() )
    {
      v16 = TeamStream::getInstance();
      TeamStream::closeInput(v16);
    }
    v17 = GameMain::getInstance();
    if ( !GameMain::isBlurActive(v17) || !*(a2 + 228) )
    {
      if ( (a5 & 1) != 0 && !*(a2 + 228) )
      {
        LogicDataTables::getClientGlobals();
        v34 = GameMain::getInstance();
        GameMain::enableBlur(
          v34,
          0.0,
          *(a1 + 332),
          *(a1 + 336),
          *(a1 + 340),
          *(a1 + 320),
          *(a1 + 324),
          *(a1 + 328),
          *(a1 + 344));
        v35 = *(a1 + 156);
        if ( v35 <= 0 )
        {
          v20 = (a1 + 144);
          if ( !HomeMode::getInstance() )
            goto LABEL_22;
          goto LABEL_21;
        }
        for ( i = 0; i != v35; ++i )
        {
          v37 = *(*(a1 + 144) + 8 * i);
          v38 = GameMain::getInstance();
          Sprite::addChild(*(v38 + 152), v37);
        }
      }
      else
      {
        v18 = GameMain::getInstance();
        GameMain::disableBlur(v18);
      }
    }
    v19 = *(a1 + 156);
    v20 = (a1 + 144);
    if ( v19 >= 1 )
    {
      for ( j = 0; j != v19; ++j )
        (*(**(*v20 + 8 * j) + 560LL))(*(*v20 + 8 * j));
    }
    if ( !HomeMode::getInstance() )
    {
LABEL_22:
      v24 = *(a1 + 156);
      if ( v24 != *(a1 + 152) )
        goto LABEL_47;
      v25 = 2 * v24 ? 2 * v24 : 5;
      if ( v24 >= v25 )
        goto LABEL_47;
      if ( v25 >> 61 )
        v26 = -1;
      else
        v26 = 8LL * v25;
      v27 = ___Znam(v26);
      v28 = *(a1 + 144);
      v29 = (v24 - 1);
      v30 = v27;
      if ( v24 < 1 )
      {
LABEL_44:
        if ( v28 )
        {
          ___ZdaPv(v28);
          v24 = *(a1 + 156);
        }
        *v20 = v30;
        *(a1 + 152) = v25;
LABEL_47:
        v48 = *(a1 + 144);
        *(a1 + 156) = v24 + 1;
        *(v48 + 8LL * v24) = a2;
        if ( (a3 & 1) != 0 )
        {
          v49 = *(Stage::sm_pInstance + 324);
          if ( v49 == 0.0 )
            v49 = 0.1;
          *&v22 = DisplayObject::setPixelSnappedXY(
                    a2,
                    (*(Stage::sm_pInstance + 484) - ((*(Stage::sm_pInstance + 64) + *(Stage::sm_pInstance + 60)) / v49))
                  * 0.5,
                    (*(Stage::sm_pInstance + 488) - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v49))
                  * 0.5);
        }
        v50 = (*(*a2 + 376LL))(a2, v22);
        v51 = 112;
        if ( v50 == 2 )
          v51 = 120;
        Sprite::addChild(*(a1 + v51), a2);
        if ( *(a2 + 228) )
        {
          v52 = 0;
        }
        else
        {
          v53 = *(a2 + 48);
          v52 = v53 != *(GameMain::getInstance() + 152);
        }
        *(*(GameMain::getInstance() + 152) + 8LL) = v52;
        if ( !*(a2 + 228) )
          goto LABEL_67;
        v54 = *(a1 + 156);
        if ( v54 < 2 )
          goto LABEL_67;
        v55 = *(a1 + 144);
        v56 = v54 - 1;
        if ( v56 <= 1 )
          v57 = 1;
        else
          v57 = v56;
        if ( v57 >= 2 )
        {
          v58 = v57 & 0x7FFFFFFFFFFFFFFELL;
          v59 = (v55 + 8);
          v60 = v57 & 0x7FFFFFFFFFFFFFFELL;
          do
          {
            v61 = *(v59 - 1);
            v62 = *v59;
            v60 -= 2;
            v59 += 2;
            *(v61 + 8) = 0;
            *(v62 + 8) = 0;
          }
          while ( v60 );
          if ( v57 == v58 )
          {
LABEL_67:
            if ( ((*(*a2 + 496LL))(a2) & 1) != 0 && ((*(*a2 + 528LL))(a2) & 1) == 0 && HomeMode::getInstance() )
            {
              v64 = HomeMode::getInstance();
              if ( HomeMode::getHomeScreen(v64) )
              {
                v65 = HomeMode::getInstance();
                HomeScreen = HomeMode::getHomeScreen(v65);
                HomeScreen::setTopHudToPopup(HomeScreen, 1);
              }
            }
            return;
          }
        }
        else
        {
          v58 = 0;
        }
        do
        {
          v63 = *(v55 + 8 * v58++);
          *(v63 + 8) = 0;
        }
        while ( v58 < v56 );
        goto LABEL_67;
      }
      v31 = v29 + 1;
      if ( (v29 + 1) >= 4 )
      {
        v39 = 8 * v29 + 8;
        if ( v27 >= v28 + v39 || (v40 = v27 + v39 > v28, v32 = v24, v33 = v27, !v40) )
        {
          v41 = 8 * (v31 & 0x1FFFFFFFCLL);
          v42 = (v27 + 16);
          v32 = v24 - (v31 & 0xFFFFFFFC);
          v43 = (v28 + v41);
          v33 = (v27 + v41);
          v44 = v28 + 1;
          v45 = v31 & 0x1FFFFFFFCLL;
          do
          {
            v22 = *(v44 - 1);
            v46 = *v44;
            v45 -= 4;
            v44 += 2;
            *(v42 - 1) = v22;
            *v42 = v46;
            v42 += 2;
          }
          while ( v45 );
          v28 = v43;
          if ( v31 == (v31 & 0x1FFFFFFFCLL) )
            goto LABEL_43;
        }
      }
      else
      {
        v32 = v24;
        v33 = v27;
      }
      do
      {
        v47 = *v28;
        v28 = (v28 + 8);
        --v32;
        *v33++ = v47;
      }
      while ( v32 > 0 );
LABEL_43:
      v28 = *(a1 + 144);
      goto LABEL_44;
    }
LABEL_21:
    v23 = HomeMode::getInstance();
    HomeMode::closeCustomPopovers(v23, 1);
    goto LABEL_22;
  }
  if ( a2 )
    (*(*a2 + 8LL))(a2);
}
// 45D818: variable 'v22' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (0000000000464EF4) ----------------------------------------------------
// Alternative name is '_ZN3GUID1Ev'
double __fastcall GUI::~GUI(__int64 a1)
{
  void *v1; // x20
  __int64 v3; // x0
  __int64 v4; // x0
  void *v5; // x20
  __int64 v6; // x8
  _QWORD *v7; // x21
  __int64 v8; // x20
  __int64 v9; // x0
  int v10; // w9
  __int64 v11; // x22
  int v12; // w23
  int v13; // w20
  __int64 v14; // x24
  int i; // w25
  __int64 v16; // x12
  int v17; // w11
  __int64 *v18; // x10
  __int64 v19; // x0
  int v20; // w8
  unsigned __int64 v21; // x11
  __int64 v22; // x9
  _OWORD *v23; // x12
  __int128 v24; // q1
  _QWORD *v25; // x9
  __int64 Instance; // x0
  void *v27; // x20
  void *v28; // x20
  void *v29; // x20
  void *v30; // x20
  void *v31; // x20
  void *v32; // x20
  void *v33; // x20
  __int64 v34; // x0
  __int64 v35; // x0
  __int64 v36; // x0
  __int64 v37; // x0
  __int64 v38; // x0
  __int64 v39; // x0
  void *v40; // x0
  void *v41; // x0
  void *v42; // x0

  v1 = *(a1 + 352);
  *a1 = off_D45030;
  if ( v1 )
  {
    MovieClip::~MovieClip(v1);
    ___ZdlPv(v1);
  }
  v3 = *(a1 + 296);
  *(a1 + 352) = 0;
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  v4 = *(a1 + 288);
  *(a1 + 296) = 0;
  if ( v4 )
    (*(*v4 + 8LL))(v4);
  v5 = *(a1 + 368);
  *(a1 + 288) = 0;
  if ( v5 )
  {
    MovieClip::~MovieClip(v5);
    ___ZdlPv(v5);
  }
  v6 = *(a1 + 316);
  v7 = (a1 + 304);
  *(a1 + 368) = 0;
  if ( v6 >= 1 )
  {
    do
    {
      v8 = v6 - 1;
      v9 = *(*v7 + 8 * v6 - 8);
      if ( v9 )
        (*(*v9 + 8LL))(v9);
      v6 = v8;
    }
    while ( v8 > 0 );
  }
  v10 = *(a1 + 156);
  *(a1 + 316) = 0;
  if ( v10 >= 1 )
  {
    v11 = v10;
    v12 = ~v10;
    v13 = 0;
    v14 = v10 + 1LL;
    for ( i = ~v10; ; ++i )
    {
      v16 = *(a1 + 144);
      v17 = v11--;
      v18 = (v16 + 8 * v11);
      v19 = *v18;
      *(a1 + 156) = v10 - 1;
      if ( v10 > v17 )
      {
        v20 = v10 - 1 - v11;
        if ( v20 >= 1 )
        {
          v21 = (v10 + v13 + v12) + 1LL;
          if ( v21 < 4 )
            goto LABEL_22;
          v20 -= v21 & 0xFFFFFFFC;
          v18 += v21 & 0x1FFFFFFFCLL;
          v22 = ((v10 + i) + 1LL) & 0x1FFFFFFFCLL;
          v23 = (v16 + 8 * v14);
          do
          {
            v24 = *(v23 + 8);
            v22 -= 4;
            *(v23 - 1) = *(v23 - 8);
            *v23 = v24;
            v23 += 2;
          }
          while ( v22 );
          if ( v21 != (v21 & 0x1FFFFFFFCLL) )
          {
LABEL_22:
            v25 = v18 + 1;
            do
            {
              --v20;
              *(v25 - 1) = *v25;
              ++v25;
            }
            while ( v20 > 0 );
          }
        }
      }
      if ( v19 )
        (*(*v19 + 8LL))(v19);
      if ( v11 < 1 )
        break;
      v10 = *(a1 + 156);
      ++v13;
      --v14;
    }
  }
  *(*(GameMain::getInstance() + 152) + 8LL) = 1;
  Instance = GameMain::getInstance();
  GameMain::disableBlur(Instance);
  v27 = *(a1 + 176);
  if ( v27 )
  {
    MovieClip::~MovieClip(*(a1 + 176));
    ___ZdlPv(v27);
  }
  v28 = *(a1 + 192);
  *(a1 + 176) = 0;
  if ( v28 )
  {
    MovieClip::~MovieClip(v28);
    ___ZdlPv(v28);
  }
  v29 = *(a1 + 208);
  *(a1 + 192) = 0;
  if ( v29 )
  {
    MovieClip::~MovieClip(v29);
    ___ZdlPv(v29);
  }
  v30 = *(a1 + 224);
  *(a1 + 208) = 0;
  if ( v30 )
  {
    MovieClip::~MovieClip(v30);
    ___ZdlPv(v30);
  }
  v31 = *(a1 + 240);
  *(a1 + 224) = 0;
  if ( v31 )
  {
    MovieClip::~MovieClip(v31);
    ___ZdlPv(v31);
  }
  v32 = *(a1 + 256);
  *(a1 + 240) = 0;
  if ( v32 )
  {
    MovieClip::~MovieClip(v32);
    ___ZdlPv(v32);
  }
  v33 = *(a1 + 280);
  *(a1 + 256) = 0;
  if ( v33 )
  {
    MovieClip::~MovieClip(v33);
    ___ZdlPv(v33);
  }
  v34 = *(a1 + 96);
  *(a1 + 280) = 0;
  if ( v34 )
    (*(*v34 + 8LL))(v34);
  v35 = *(a1 + 104);
  *(a1 + 96) = 0;
  if ( v35 )
    (*(*v35 + 8LL))(v35);
  v36 = *(a1 + 112);
  *(a1 + 104) = 0;
  if ( v36 )
    (*(*v36 + 8LL))(v36);
  v37 = *(a1 + 120);
  *(a1 + 112) = 0;
  if ( v37 )
    (*(*v37 + 8LL))(v37);
  v38 = *(a1 + 128);
  *(a1 + 120) = 0;
  if ( v38 )
    (*(*v38 + 8LL))(v38);
  v39 = *(a1 + 136);
  *(a1 + 128) = 0;
  if ( v39 )
    (*(*v39 + 8LL))(v39);
  *(a1 + 136) = 0;
  *(a1 + 256) = 0;
  *(a1 + 240) = 0;
  *(a1 + 224) = 0;
  *(a1 + 208) = 0;
  *(a1 + 192) = 0;
  *(a1 + 176) = 0;
  *(a1 + 272) = 0;
  *(a1 + 156) = 0;
  *(a1 + 316) = 0;
  *(a1 + 288) = 0;
  *(a1 + 296) = 0;
  *(a1 + 328) = 1050253722;
  *(a1 + 352) = 0;
  *(a1 + 360) = 0;
  *(a1 + 280) = 0;
  *(a1 + 320) = vdup_n_s32(0x3E4CCCCDu);
  *(a1 + 340) = 0;
  *(a1 + 332) = 0;
  *(a1 + 368) = 0;
  *(a1 + 376) = 0;
  v40 = *(a1 + 304);
  if ( v40 )
    ___ZdaPv(v40);
  *v7 = 0;
  *(a1 + 312) = 0;
  v41 = *(a1 + 160);
  if ( v41 )
    ___ZdaPv(v41);
  *(a1 + 160) = 0;
  *(a1 + 168) = 0;
  v42 = *(a1 + 144);
  if ( v42 )
    ___ZdaPv(v42);
  *(a1 + 144) = 0;
  *(a1 + 152) = 0;
  return Sprite::~Sprite(a1);
}
// D45030: using guessed type void (__fastcall *off_D45030[2])(GUI *__hidden this);

//----- (0000000000466198) ----------------------------------------------------
__int64 __fastcall GUI::getTotalPendingDataGainedByTarget(__int64 a1, int a2)
{
  __int64 v2; // x22
  unsigned int v5; // w20
  __int64 v6; // x0
  __int64 v7; // x0

  v2 = *(a1 + 316);
  if ( v2 < 1 )
  {
    return 0;
  }
  else if ( a2 == 7 )
  {
    v5 = 0;
    do
    {
      v6 = *(*(a1 + 304) + 8 * v2-- - 8);
      if ( *(v6 + 124) != 5 )
        v5 += DataGained::getValue(v6);
    }
    while ( v2 > 0 );
  }
  else
  {
    v5 = 0;
    do
    {
      v7 = *(*(a1 + 304) + 8 * v2-- - 8);
      if ( *(v7 + 124) != 5 && *(v7 + 96) == a2 )
        v5 += DataGained::getValue(v7);
    }
    while ( v2 > 0 );
  }
  return v5;
}

//----- (000000000046904C) ----------------------------------------------------
int *__fastcall GUI::removeDataGainedByTarget(int *result, int a2)
{
  __int64 v2; // x21
  int v3; // w23
  int *v4; // x19
  int v6; // w22
  __int64 v7; // x24
  int v8; // w25
  __int64 v9; // x10
  int v10; // w8
  __int64 v11; // x9
  int v12; // w13
  int v13; // w11
  int v14; // w8
  unsigned __int64 v15; // x11
  __int64 v16; // x13
  _OWORD *v17; // x10
  __int128 v18; // q1
  _QWORD *v19; // x9

  v2 = result[79];
  if ( v2 >= 1 )
  {
    v3 = ~v2;
    v4 = result;
    v6 = 0;
    v7 = v2 + 1;
    v8 = ~v2;
    do
    {
      v9 = *(v4 + 38);
      v10 = v2--;
      v11 = v9 + 8 * v2;
      result = *v11;
      if ( *(*v11 + 96LL) == a2 )
      {
        v12 = v4[79];
        v13 = v12 - 1;
        v4[79] = v12 - 1;
        if ( v12 > v10 )
        {
          v14 = v13 - v2;
          if ( v13 - v2 >= 1 )
          {
            v15 = (v12 + v6 + v3) + 1LL;
            if ( v15 < 4 )
              goto LABEL_11;
            v14 -= v15 & 0xFFFFFFFC;
            v11 += 8 * (v15 & 0x1FFFFFFFCLL);
            v16 = ((v12 + v8) + 1LL) & 0x1FFFFFFFCLL;
            v17 = (v9 + 8 * v7);
            do
            {
              v18 = *(v17 + 8);
              v16 -= 4;
              *(v17 - 1) = *(v17 - 8);
              *v17 = v18;
              v17 += 2;
            }
            while ( v16 );
            if ( v15 != (v15 & 0x1FFFFFFFCLL) )
            {
LABEL_11:
              v19 = (v11 + 8);
              do
              {
                --v14;
                *(v19 - 1) = *v19;
                ++v19;
              }
              while ( v14 > 0 );
            }
          }
        }
        if ( result )
          result = (*(*result + 8LL))(result);
      }
      ++v6;
      ++v8;
      --v7;
    }
    while ( v2 > 0 );
  }
  return result;
}

//----- (0000000000469A7C) ----------------------------------------------------
__int64 __fastcall GUI::getOnlinePopup(__int64 a1)
{
  __int64 v1; // x21
  __int64 v3; // x22
  __int64 v4; // x20

  v1 = *(a1 + 156);
  if ( v1 < 1 )
    return 0;
  v3 = 0;
  while ( 1 )
  {
    v4 = *(*(a1 + 144) + 8 * v3);
    if ( ((*(*v4 + 400LL))(v4) & 1) == 0 && ((*(*v4 + 408LL))(v4) & 1) == 0 && (*(*v4 + 376LL))(v4) == 58 )
      break;
    if ( v1 == ++v3 )
      return 0;
  }
  return v4;
}

//----- (0000000000478C84) ----------------------------------------------------
float __fastcall GUI::moveToScreenBottom(__int64 a1)
{
  float v2; // s1
  float v3; // s9
  float v4; // s8
  float v5; // s0
  float result; // s0

  if ( a1 )
  {
    v2 = 0.1;
    if ( *(Stage::sm_pInstance + 324) != 0.0 )
      v2 = *(Stage::sm_pInstance + 324);
    v3 = (*(Stage::sm_pInstance + 488) - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v2));
    v4 = DisplayObject::getX(a1);
    v5 = DisplayObject::getY(a1);
    return DisplayObject::setPixelSnappedXY(a1, v4, v5 + (v3 + -576.0));
  }
  return result;
}
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (000000000047AA10) ----------------------------------------------------
__int64 __fastcall GUI::getPopoverById(__int64 a1, int a2)
{
  __int64 v2; // x8

  v2 = *(a1 + 296);
  if ( !v2 )
    return 0;
  if ( *(v2 + 176) == a2 )
    return *(a1 + 296);
  return 0;
}

//----- (0000000000480740) ----------------------------------------------------
__int64 __fastcall GUI::popupClosed(__int64 a1, _BYTE *a2)
{
  __int64 Instance; // x0
  __int64 v5; // x26
  char v6; // w25
  _BYTE *v7; // x19
  int v8; // w24
  int v9; // w23
  _BYTE *v10; // x22
  __int64 v11; // x8
  char v12; // w0
  __int64 v13; // x0
  __int64 v14; // x0
  __int64 HomeScreen; // x0
  __int64 result; // x0
  __int64 v17; // x0

  if ( HomeMode::getInstance() )
  {
    Instance = HomeMode::getInstance();
    HomeMode::closeCustomPopovers(Instance, 1);
  }
  v5 = *(a1 + 156);
  v6 = 1;
  if ( v5 < 1 )
  {
    v9 = 0;
    v7 = 0;
  }
  else
  {
    v7 = 0;
    v8 = 0;
    v9 = 0;
    do
    {
      v10 = *(*(a1 + 144) + 8 * v5-- - 8);
      v11 = *v10;
      v10[8] = 1;
      v12 = (*(v11 + 416))(v10);
      if ( v10 != a2 && (v12 & 1) != 0 )
      {
        ++v9;
        if ( v8 >= 1 )
          v10[8] = 0;
        if ( !v7 )
          v7 = v10;
        v8 += v10[228];
      }
    }
    while ( v5 > 0 );
    if ( v7 )
    {
      Sprite::addChild(*(a1 + 112), v7);
      if ( ((*(*v7 + 496LL))(v7) & 1) != 0 && ((*(*v7 + 528LL))(v7) & 1) == 0 )
      {
        if ( HomeMode::getInstance() )
        {
          v13 = HomeMode::getInstance();
          if ( HomeMode::getHomeScreen(v13) )
          {
            v14 = HomeMode::getInstance();
            HomeScreen = HomeMode::getHomeScreen(v14);
            HomeScreen::setTopHudToPopup(HomeScreen, 1);
          }
        }
      }
    }
    if ( v8 )
      v6 = v7[228] ^ 1;
    else
      v6 = 1;
  }
  result = GameMain::getInstance();
  *(*(result + 152) + 8LL) = v6;
  if ( !v9 || v7[228] )
  {
    v17 = GameMain::getInstance();
    return GameMain::disableBlur(v17);
  }
  return result;
}

//----- (0000000000495FC8) ----------------------------------------------------
__int64 __fastcall GUI::getTopPopupType(__int64 a1)
{
  int v1; // w8
  bool v2; // vf
  int v3; // w8
  __int64 v4; // x0

  v1 = *(a1 + 156);
  v2 = __OFSUB__(v1, 1);
  v3 = v1 - 1;
  if ( v3 < 0 != v2 )
    return 0xFFFFFFFFLL;
  v4 = *(*(a1 + 144) + 8LL * v3);
  return (*(*v4 + 376LL))(v4);
}

//----- (0000000000505734) ----------------------------------------------------
__int64 __fastcall GUI::closeAllPopups(__int64 result)
{
  __int64 v1; // x21
  __int64 v2; // x19
  __int64 i; // x22
  __int64 v4; // x20

  v1 = *(result + 156);
  if ( v1 >= 1 )
  {
    v2 = result;
    for ( i = 0; i != v1; ++i )
    {
      v4 = *(*(v2 + 144) + 8 * i);
      result = (*(*v4 + 400LL))(v4);
      if ( (result & 1) == 0 )
      {
        result = (*(*v4 + 408LL))(v4);
        if ( (result & 1) == 0 )
          result = (*(*v4 + 392LL))(v4);
      }
    }
  }
  return result;
}

//----- (0000000000508540) ----------------------------------------------------
void __fastcall GUI::~GUI(void *a1)
{
  GUI::~GUI(a1);
  ___ZdlPv(a1);
}

//----- (00000000005135B8) ----------------------------------------------------
__int64 __fastcall GUI::removePopup(__int64 result, _BYTE *a2)
{
  __int64 v3; // x19
  __int64 v4; // x8
  __int64 v5; // x11
  int v6; // w12
  __int64 v7; // x9
  unsigned int v8; // w13
  __int64 v9; // x10
  int v10; // w11
  unsigned __int64 v11; // x14
  __int64 v12; // x8
  __int64 v13; // x16
  _OWORD *v14; // x13
  unsigned __int64 v15; // x15
  int v16; // w11
  __int64 v17; // x9
  __int128 v18; // q1
  _QWORD *v19; // x8

  if ( a2 )
  {
    v3 = result;
    result = GUI::popupClosed(result, a2);
    v4 = *(v3 + 156);
    if ( v4 >= 1 )
    {
      v5 = *(v3 + 144);
      v6 = v4 - 2;
      v7 = 0;
      v8 = v4 - 2;
      v9 = -v5;
      while ( *(v5 + 8 * v7) != a2 )
      {
        ++v7;
        --v8;
        v9 -= 8;
        if ( v7 >= v4 )
          return result;
      }
      *(v3 + 156) = v4 - 1;
      if ( v4 - 1 > v7 )
      {
        v10 = v4 - 1 - v7;
        if ( v10 >= 1 )
        {
          v11 = (v4 - v7 - 2) + 1LL;
          if ( v11 <= 3 )
          {
            v12 = -v9;
LABEL_14:
            v19 = (v12 + 8);
            do
            {
              --v10;
              *(v19 - 1) = *v19;
              ++v19;
            }
            while ( v10 > 0 );
            return result;
          }
          v13 = v8;
          v14 = (16 - v9);
          v15 = (v13 + 1) >> 2;
          v16 = ~(4 * v15) + v4;
          v12 = 32 * v15 - v9;
          v10 = v16 - v7;
          v17 = ((v6 - v7) + 1LL) & 0x1FFFFFFFCLL;
          do
          {
            v18 = *(v14 + 8);
            v17 -= 4;
            *(v14 - 1) = *(v14 - 8);
            *v14 = v18;
            v14 += 2;
          }
          while ( v17 );
          if ( v11 != (v11 & 0x1FFFFFFFCLL) )
            goto LABEL_14;
        }
      }
    }
  }
  return result;
}

//----- (000000000051CD64) ----------------------------------------------------
__int64 __fastcall GUI::getNamePopup(__int64 a1)
{
  __int64 v1; // x21
  __int64 v3; // x22
  __int64 v4; // x20

  v1 = *(a1 + 156);
  if ( v1 < 1 )
    return 0;
  v3 = 0;
  while ( 1 )
  {
    v4 = *(*(a1 + 144) + 8 * v3);
    if ( ((*(*v4 + 400LL))(v4) & 1) == 0 && ((*(*v4 + 408LL))(v4) & 1) == 0 && (*(*v4 + 376LL))(v4) == 20 )
      break;
    if ( v1 == ++v3 )
      return 0;
  }
  return v4;
}

//----- (000000000053E744) ----------------------------------------------------
float __fastcall GUI::moveToScreenRight(__int64 a1)
{
  float v2; // s1
  float v3; // s8
  float v4; // s8
  float v5; // s0
  float result; // s0

  if ( a1 )
  {
    v2 = 0.1;
    if ( *(Stage::sm_pInstance + 324) != 0.0 )
      v2 = *(Stage::sm_pInstance + 324);
    v3 = (*(Stage::sm_pInstance + 484) - ((*(Stage::sm_pInstance + 64) + *(Stage::sm_pInstance + 60)) / v2));
    v4 = (DisplayObject::getX(a1) + -512.0) + (v3 * 0.5);
    v5 = DisplayObject::getY(a1);
    return DisplayObject::setPixelSnappedXY(a1, v4, v5);
  }
  return result;
}
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (000000000055CB60) ----------------------------------------------------
__int64 __fastcall GUI::getLayer(__int64 a1, unsigned int a2)
{
  return *(a1 + 8LL * a2 + 96);
}

//----- (00000000005611F8) ----------------------------------------------------
__int64 __fastcall GUI::getTopPopup(__int64 a1)
{
  int v1; // w8
  bool v2; // vf
  int v3; // w8

  v1 = *(a1 + 156);
  v2 = __OFSUB__(v1, 1);
  v3 = v1 - 1;
  if ( v3 < 0 != v2 )
    return 0;
  else
    return *(*(a1 + 144) + 8LL * v3);
}

//----- (000000000056AB84) ----------------------------------------------------
__int64 __fastcall GUI::isFullScreenPopupOpen(__int64 a1, char a2)
{
  int v2; // w8
  __int64 v4; // x20
  _BYTE *v5; // x0
  __int64 v6; // x9

  v2 = *(a1 + 156);
  if ( v2 < 1 )
    return 0;
  if ( (a2 & 1) != 0 )
  {
    v4 = 0;
    while ( 1 )
    {
      v5 = *(*(a1 + 144) + 8 * v4);
      if ( v5[228] )
      {
        if ( ((*(*v5 + 416LL))(v5) & 1) != 0 )
          return 1;
        v2 = *(a1 + 156);
      }
      if ( ++v4 >= v2 )
        return 0;
    }
  }
  v6 = 0;
  while ( !*(*(*(a1 + 144) + 8 * v6) + 228LL) )
  {
    if ( ++v6 >= v2 )
      return 0;
  }
  return 1;
}

//----- (000000000057232C) ----------------------------------------------------
__int64 __fastcall GUI::getNameChangeHandler(__int64 a1)
{
  __int64 v1; // x21
  __int64 i; // x22
  __int64 v4; // x20
  __int64 v5; // x21
  __int64 v6; // x22
  __int64 v7; // x20
  __int64 v8; // x21
  __int64 v9; // x22
  __int64 v10; // x20
  __int64 v11; // x21
  __int64 v12; // x22
  __int64 v13; // x20

  v1 = *(a1 + 156);
  if ( v1 < 1 )
    return 0;
  for ( i = 0; i != v1; ++i )
  {
    v4 = *(*(a1 + 144) + 8 * i);
    if ( ((*(*v4 + 400LL))(v4) & 1) == 0 && ((*(*v4 + 408LL))(v4) & 1) == 0 && (*(*v4 + 376LL))(v4) == 20 )
    {
      v5 = *(a1 + 156);
      if ( v5 < 1 )
      {
LABEL_28:
        v7 = 0;
      }
      else
      {
        v6 = 0;
        while ( 1 )
        {
          v7 = *(*(a1 + 144) + 8 * v6);
          if ( ((*(*v7 + 400LL))(v7) & 1) == 0 && ((*(*v7 + 408LL))(v7) & 1) == 0 && (*(*v7 + 376LL))(v7) == 20 )
            break;
          if ( v5 == ++v6 )
            goto LABEL_28;
        }
      }
      if ( v7 )
        return v7 + 336;
      else
        return 0;
    }
  }
  v8 = *(a1 + 156);
  if ( v8 < 1 )
    return 0;
  v9 = 0;
  while ( 1 )
  {
    v10 = *(*(a1 + 144) + 8 * v9);
    if ( ((*(*v10 + 400LL))(v10) & 1) == 0 && ((*(*v10 + 408LL))(v10) & 1) == 0 && (*(*v10 + 376LL))(v10) == 21 )
      break;
    if ( v8 == ++v9 )
      return 0;
  }
  v11 = *(a1 + 156);
  if ( v11 < 1 )
  {
LABEL_32:
    v13 = 0;
  }
  else
  {
    v12 = 0;
    while ( 1 )
    {
      v13 = *(*(a1 + 144) + 8 * v12);
      if ( ((*(*v13 + 400LL))(v13) & 1) == 0 && ((*(*v13 + 408LL))(v13) & 1) == 0 && (*(*v13 + 376LL))(v13) == 21 )
        break;
      if ( v11 == ++v12 )
        goto LABEL_32;
    }
  }
  return NameChangeWindow::getNameChangeHandlerScreen(v13);
}

//----- (0000000000587210) ----------------------------------------------------
bool __fastcall GUI::isBadConnectionVisible(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 352);
  return v1 && *(v1 + 8) != 0;
}

//----- (000000000058E960) ----------------------------------------------------
__int64 GUI::destructInstance()
{
  __int64 result; // x0

  result = GUI::sm_pInstance;
  if ( GUI::sm_pInstance )
    result = (*(*GUI::sm_pInstance + 8LL))(GUI::sm_pInstance);
  GUI::sm_pInstance = 0;
  return result;
}
// 11F09C0: using guessed type __int64 GUI::sm_pInstance;

//----- (00000000005974FC) ----------------------------------------------------
void __fastcall GUI::hudPrintTID(__int64 a1, __int64 a2)
{
  void *String; // x0
  int32x2_t v4; // d0
  float32x2_t v5; // d2
  unsigned __int64 v6; // [xsp+8h] [xbp-8h] BYREF

  String = StringTable::getString(a2);
  v4.n64_u32[0] = 1036831949;
  if ( *(Stage::sm_pInstance + 324) != 0.0 )
    v4.n64_u32[0] = *(Stage::sm_pInstance + 324);
  v5.n64_u32[1] = *(Stage::sm_pInstance + 72);
  v5.n64_u32[0] = *(Stage::sm_pInstance + 60);
  v6 = vmul_f32(
         vcvt_f32_s32(
           vsub_s32(
             *(Stage::sm_pInstance + 484),
             vcvt_s32_f32(vdiv_f32(vadd_f32(*(Stage::sm_pInstance + 64), v5), vdup_lane_s32(v4, 0))))),
         0x3F0000003F000000LL).n64_u64[0];
  GUI::showFloaterTextAt(a1, &v6, String, -1, 0.0);
}
// 59754C: variable 'v4' is possibly undefined
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (000000000059C478) ----------------------------------------------------
void __fastcall GUI::showFloaterTextAtDefaultPos(__int64 a1, __int64 a2, int a3, float a4)
{
  float v8; // s1
  float v9[2]; // [xsp+8h] [xbp-28h] BYREF

  v9[0] = GUI::getDefaultFloaterPos();
  v9[1] = v8;
  GUI::showFloaterTextAt(a1, v9, a2, a3, a4);
}
// 59C4A4: variable 'v8' is possibly undefined

//----- (00000000005C5C6C) ----------------------------------------------------
void __fastcall GUI::showPopover(__int64 a1, __int64 a2, int a3, float a4, float a5)
{
  __int64 v6; // x0
  int v11; // w8
  bool v12; // vf
  int v13; // w8
  __int64 v14; // x0
  __int64 Instance; // x0

  v6 = *(a1 + 296);
  if ( v6 )
    (*(*v6 + 8LL))(v6);
  v11 = *(a1 + 156);
  *(a1 + 296) = 0;
  v12 = __OFSUB__(v11, 1);
  v13 = v11 - 1;
  if ( v13 < 0 == v12 )
  {
    v14 = *(*(a1 + 144) + 8LL * v13);
    if ( v14 )
      (*(*v14 + 536LL))(v14);
  }
  Instance = HomeMode::getInstance();
  HomeMode::closeCustomPopovers(Instance, 0);
  *(a1 + 296) = a2;
  Popover::setPosition(a2, a4, a5);
  Popover::setAlignment(*(a1 + 296), a3);
  Sprite::addChild(*(a1 + 136), *(a1 + 296));
}

//----- (00000000005D73A4) ----------------------------------------------------
int *__fastcall GUI::removeDataGained(int *result, int a2)
{
  __int64 v2; // x21
  int v3; // w23
  int *v4; // x19
  int v6; // w22
  __int64 v7; // x24
  int v8; // w25
  __int64 v9; // x10
  int v10; // w8
  __int64 v11; // x9
  int v12; // w13
  int v13; // w11
  int v14; // w8
  unsigned __int64 v15; // x11
  __int64 v16; // x13
  _OWORD *v17; // x10
  __int128 v18; // q1
  _QWORD *v19; // x9

  v2 = result[79];
  if ( v2 >= 1 )
  {
    v3 = ~v2;
    v4 = result;
    v6 = 0;
    v7 = v2 + 1;
    v8 = ~v2;
    do
    {
      v9 = *(v4 + 38);
      v10 = v2--;
      v11 = v9 + 8 * v2;
      result = *v11;
      if ( *(*v11 + 92LL) == a2 )
      {
        v12 = v4[79];
        v13 = v12 - 1;
        v4[79] = v12 - 1;
        if ( v12 > v10 )
        {
          v14 = v13 - v2;
          if ( v13 - v2 >= 1 )
          {
            v15 = (v12 + v6 + v3) + 1LL;
            if ( v15 < 4 )
              goto LABEL_11;
            v14 -= v15 & 0xFFFFFFFC;
            v11 += 8 * (v15 & 0x1FFFFFFFCLL);
            v16 = ((v12 + v8) + 1LL) & 0x1FFFFFFFCLL;
            v17 = (v9 + 8 * v7);
            do
            {
              v18 = *(v17 + 8);
              v16 -= 4;
              *(v17 - 1) = *(v17 - 8);
              *v17 = v18;
              v17 += 2;
            }
            while ( v16 );
            if ( v15 != (v15 & 0x1FFFFFFFCLL) )
            {
LABEL_11:
              v19 = (v11 + 8);
              do
              {
                --v14;
                *(v19 - 1) = *v19;
                ++v19;
              }
              while ( v14 > 0 );
            }
          }
        }
        if ( result )
          result = (*(*result + 8LL))(result);
      }
      ++v6;
      ++v8;
      --v7;
    }
    while ( v2 > 0 );
  }
  return result;
}

//----- (00000000005E7044) ----------------------------------------------------
void __fastcall GUI::showPopover(__int64 a1, __int64 a2)
{
  __int64 v3; // x0
  int v5; // w8
  bool v6; // vf
  int v7; // w8
  __int64 v8; // x0
  __int64 Instance; // x0

  v3 = *(a1 + 296);
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  v5 = *(a1 + 156);
  *(a1 + 296) = 0;
  v6 = __OFSUB__(v5, 1);
  v7 = v5 - 1;
  if ( v7 < 0 == v6 )
  {
    v8 = *(*(a1 + 144) + 8LL * v7);
    if ( v8 )
      (*(*v8 + 536LL))(v8);
  }
  Instance = HomeMode::getInstance();
  HomeMode::closeCustomPopovers(Instance, 0);
  *(a1 + 296) = a2;
  Sprite::addChild(*(a1 + 136), a2);
}

//----- (00000000005F5D18) ----------------------------------------------------
__int64 __fastcall GUI::getVisiblePopOver(__int64 a1)
{
  __int64 result; // x0

  result = *(a1 + 296);
  if ( result )
  {
    if ( (Popover::isFadingOut(result) & 1) != 0 )
      return 0;
    else
      return *(a1 + 296);
  }
  return result;
}

//----- (00000000006171D4) ----------------------------------------------------
void __fastcall GUI::showFloaterTextAt(__int64 a1, float *a2, __int64 a3, int a4, float a5)
{
  __int64 *FreeFloaterTextSlot; // x0
  __int64 *v11; // x19
  __int64 v12; // x0
  const String *v13; // x2
  __int64 MovieClipByName; // x0
  __int64 TextFieldByName; // x24
  __int64 v16; // x20
  int TotalFrames; // w0
  int v18; // w8
  __int64 v19; // x0
  String v20; // [xsp+8h] [xbp-68h] BYREF
  _BYTE v21[16]; // [xsp+18h] [xbp-58h] BYREF
  __int64 v22; // [xsp+28h] [xbp-48h]

  v22 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *(a1 + 272) <= 5 )
  {
    FreeFloaterTextSlot = GUI::getFreeFloaterTextSlot(a1, a3);
    if ( FreeFloaterTextSlot )
    {
      v11 = FreeFloaterTextSlot;
      v12 = *FreeFloaterTextSlot;
      *(v11 + 2) = a5;
      if ( !v12 )
      {
        String::String(v21, "sc/ui.sc");
        String::String(&v20, "floater_text");
        *v11 = MovieClipHelper::getUIMovieClip(v21, &v20, v13);
        String::~String(&v20);
        String::~String(v21);
        ++*(a1 + 272);
        v12 = *v11;
      }
      MovieClipByName = MovieClip::getMovieClipByName(v12, "FloaterContent");
      TextFieldByName = MovieClip::getTextFieldByName(MovieClipByName, "Text");
      TextField::setMultiLine(TextFieldByName, 1);
      TextField::setText(TextFieldByName, a3);
      *(TextFieldByName + 64) = a4;
      *(TextFieldByName + 73) = 0;
      MovieClipHelper::scaleMultilineTextForLongestWord(TextFieldByName, 1);
      DisplayObject::setXY(*v11, *a2, a2[1]);
      Sprite::addChild(*(a1 + 128), *v11);
      v16 = *v11;
      TotalFrames = MovieClip::getTotalFrames(*v11);
      v18 = TotalFrames - 1;
      if ( TotalFrames - 1 < 0 )
        v18 = TotalFrames;
      MovieClip::gotoAndStopFrameIndex(v16, v18 >> 1);
      v19 = *v11;
      if ( a5 <= 0.0 )
      {
        MovieClip::playOnce(v19);
      }
      else
      {
        MovieClip::stop(v19);
        *(*v11 + 8) = 0;
      }
    }
    else
    {
      Debugger::error("not able to find free floater text slot");
    }
  }
}
// 617264: variable 'v13' is possibly undefined
// 7DEC0C: using guessed type _QWORD MovieClipHelper::getUIMovieClip(MovieClipHelper *__hidden this, const String *, const String *);

//----- (0000000000619900) ----------------------------------------------------
void __fastcall GUI::showCenteredFloaterText(__int64 a1, __int64 a2, int a3, float a4, int32x2_t a5)
{
  float32x2_t v5; // d3
  unsigned __int64 v6; // [xsp+8h] [xbp-8h] BYREF

  a5.n64_u32[0] = 1036831949;
  if ( *(Stage::sm_pInstance + 324) != 0.0 )
    a5.n64_u32[0] = *(Stage::sm_pInstance + 324);
  v5.n64_u32[1] = *(Stage::sm_pInstance + 72);
  v5.n64_u32[0] = *(Stage::sm_pInstance + 60);
  v6 = vmul_f32(
         vcvt_f32_s32(
           vsub_s32(
             *(Stage::sm_pInstance + 484),
             vcvt_s32_f32(vdiv_f32(vadd_f32(*(Stage::sm_pInstance + 64), v5), vdup_lane_s32(a5, 0))))),
         0x3F0000003F000000LL).n64_u64[0];
  GUI::showFloaterTextAt(a1, &v6, a2, a3, a4);
}
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (000000000061FBA0) ----------------------------------------------------
__int64 __fastcall GUI::hideBadConnection(__int64 result)
{
  __int64 v1; // x8

  v1 = *(result + 352);
  if ( v1 )
  {
    *(v1 + 8) = 0;
    *(result + 360) = 0;
  }
  return result;
}

//----- (000000000062A3B8) ----------------------------------------------------
void __usercall GUI::formatPlayerName(_DWORD *a1@<X0>, unsigned int a2@<W1>, __int64 a3@<X8>)
{
  bool v6; // w0
  void *String; // x0
  int v8; // [xsp+0h] [xbp-40h]
  _QWORD v9[3]; // [xsp+8h] [xbp-38h] BYREF

  v9[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v6 = String::equals(a1, &str_15_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2098);
  if ( a2 > 2 )
  {
    if ( v6 )
    {
      String::String(a3, "?");
      return;
    }
  }
  else if ( v6 )
  {
    String::format(v9, "TID_RANKED_ENEMY_P%i", v8);
    String = StringTable::getString(v9);
    String::String(a3, String);
    String::~String(v9);
    return;
  }
  StringTable::stripUnsupportedText(a1, a3);
}
// 62A40C: variable 'v8' is possibly undefined

//----- (000000000062A5C0) ----------------------------------------------------
void __fastcall GUI::hudPrint(__int64 a1, __int64 a2, int32x2_t a3)
{
  float32x2_t v3; // d2
  unsigned __int64 v4; // [xsp+8h] [xbp-8h] BYREF

  a3.n64_u32[0] = 1036831949;
  if ( *(Stage::sm_pInstance + 324) != 0.0 )
    a3.n64_u32[0] = *(Stage::sm_pInstance + 324);
  v3.n64_u32[1] = *(Stage::sm_pInstance + 72);
  v3.n64_u32[0] = *(Stage::sm_pInstance + 60);
  v4 = vmul_f32(
         vcvt_f32_s32(
           vsub_s32(
             *(Stage::sm_pInstance + 484),
             vcvt_s32_f32(vdiv_f32(vadd_f32(*(Stage::sm_pInstance + 64), v3), vdup_lane_s32(a3, 0))))),
         0x3F0000003F000000LL).n64_u64[0];
  GUI::showFloaterTextAt(a1, &v4, a2, -1, 0.0);
}
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (0000000000654E88) ----------------------------------------------------
__int64 __fastcall GUI::addClipToBlur(__int64 a1, __int64 a2)
{
  __int64 Instance; // x0
  __int64 v5; // x23
  __int64 i; // x24
  __int64 v7; // x21
  __int64 v8; // x0
  float v10; // [xsp+8h] [xbp-58h] BYREF
  float v11; // [xsp+Ch] [xbp-54h] BYREF
  float v12; // [xsp+10h] [xbp-50h] BYREF
  float v13; // [xsp+14h] [xbp-4Ch] BYREF
  __int64 v14; // [xsp+18h] [xbp-48h]

  v14 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  LogicDataTables::getClientGlobals();
  Instance = GameMain::getInstance();
  GameMain::enableBlur(
    Instance,
    0.0,
    *(a1 + 332),
    *(a1 + 336),
    *(a1 + 340),
    *(a1 + 320),
    *(a1 + 324),
    *(a1 + 328),
    *(a1 + 344));
  v5 = *(a1 + 156);
  if ( v5 >= 1 )
  {
    for ( i = 0; i != v5; ++i )
    {
      v7 = *(*(a1 + 144) + 8 * i);
      v8 = GameMain::getInstance();
      Sprite::addChild(*(v8 + 152), v7);
      *(*(GameMain::getInstance() + 152) + 8LL) = 1;
    }
  }
  DisplayObject::localToGlobal(a2, &v13, &v12, 1, 0.0, 0.0);
  Sprite::addChild(*(a1 + 112), a2);
  DisplayObject::globalToLocal(*(a1 + 112), &v11, &v10, v13, v12);
  return DisplayObject::setXY(a2, v11, v10);
}

//----- (0000000000659480) ----------------------------------------------------
__int64 __fastcall GUI::needToHideTutorialPopup(__int64 a1)
{
  __int64 v1; // x21
  __int64 v3; // x22
  __int64 v4; // x20

  v1 = *(a1 + 156);
  if ( v1 < 1 )
    return 0;
  v3 = 0;
  while ( 1 )
  {
    v4 = *(*(a1 + 144) + 8 * v3);
    if ( (*(*v4 + 376LL))(v4) != 1 && (*(*v4 + 376LL))(v4) != 2 )
      break;
    if ( v1 == ++v3 )
      return 0;
  }
  return 1;
}

//----- (00000000006604C0) ----------------------------------------------------
float GUI::getDefaultFloaterPos()
{
  __int64 v0; // x19
  float v1; // s1
  float v2; // s0

  v0 = Stage::sm_pInstance;
  if ( BattleMode::getInstance() )
  {
    if ( *(BattleMode::getInstance() + 48) && *(*(BattleMode::getInstance() + 48) + 268LL) == 5 )
    {
      v1 = *(v0 + 64) + *(v0 + 60);
      if ( *(v0 + 324) == 0.0 )
        v2 = 0.1;
      else
        v2 = *(v0 + 324);
    }
    else
    {
      v1 = *(v0 + 64) + *(v0 + 60);
      if ( *(v0 + 324) == 0.0 )
        v2 = 0.1;
      else
        v2 = *(v0 + 324);
    }
  }
  else
  {
    v1 = *(v0 + 64) + *(v0 + 60);
    if ( *(v0 + 324) == 0.0 )
      v2 = 0.1;
    else
      v2 = *(v0 + 324);
  }
  return floorf((*(v0 + 484) - (v1 / v2)) * 0.5);
}
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (0000000000673F44) ----------------------------------------------------
void __fastcall GUI::showPopover(__int64 a1, __int64 a2, float a3, float a4)
{
  GUI::showPopover(a1, a2, 0, a3, a4);
}

//----- (000000000069D1EC) ----------------------------------------------------
__int64 __fastcall GUI::showPendingDataGained(__int64 result)
{
  __int64 v1; // x9
  __int64 v2; // x10
  __int64 v3; // x8
  __int64 *v4; // x12
  unsigned __int64 v5; // x14
  __int64 v6; // x15
  __int64 v7; // x16
  __int64 v8; // x11

  v1 = *(result + 316);
  if ( v1 >= 1 )
  {
    v2 = *(result + 304);
    v3 = *(result + 316);
    if ( v1 == 1 )
      goto LABEL_9;
    v3 = v1 - (v1 & 0xFFFFFFFFFFFFFFFELL);
    v4 = (v2 + 8 * v1 - 8);
    v5 = v1 & 0xFFFFFFFFFFFFFFFELL;
    do
    {
      v7 = *(v4 - 1);
      v6 = *v4;
      v5 -= 2LL;
      v4 -= 2;
      *(v6 + 8) = 1;
      *(v7 + 8) = 1;
    }
    while ( v5 );
    if ( (v1 & 0xFFFFFFFFFFFFFFFELL) != v1 )
    {
LABEL_9:
      do
      {
        v8 = *(v2 - 8 + 8 * v3--);
        *(v8 + 8) = 1;
      }
      while ( v3 > 0 );
    }
  }
  return result;
}

//----- (00000000006BE54C) ----------------------------------------------------
__int64 __fastcall GUI::getTotalStartedDataGained(__int64 a1, int a2, int a3)
{
  __int64 v3; // x23
  unsigned int v7; // w21
  __int64 v8; // x0
  _DWORD *v9; // x0

  v3 = *(a1 + 316);
  if ( v3 < 1 )
  {
    return 0;
  }
  else if ( a3 == 7 )
  {
    v7 = 0;
    do
    {
      v8 = *(*(a1 + 304) + 8 * v3-- - 8);
      if ( *(v8 + 92) == a2 && *(v8 + 124) )
        v7 += DataGained::getValue(v8);
    }
    while ( v3 > 0 );
  }
  else
  {
    v7 = 0;
    do
    {
      v9 = *(*(a1 + 304) + 8 * v3-- - 8);
      if ( v9[23] == a2 && v9[31] && v9[24] == a3 )
        v7 += DataGained::getValue(v9);
    }
    while ( v3 > 0 );
  }
  return v7;
}

//----- (00000000006C38E4) ----------------------------------------------------
__int64 __fastcall GUI::closeAllPopupsExcept(__int64 result, __int64 a2)
{
  __int64 v2; // x22
  __int64 v3; // x19
  __int64 i; // x23
  __int64 v6; // x21
  __int64 v7; // x8

  v2 = *(result + 156);
  if ( v2 >= 1 )
  {
    v3 = result;
    for ( i = 0; i != v2; ++i )
    {
      v6 = *(*(v3 + 144) + 8 * i);
      result = (*(*v6 + 400LL))(v6);
      if ( (result & 1) == 0 )
      {
        result = (*(*v6 + 408LL))(v6);
        if ( (result & 1) == 0 )
        {
          result = (*(*v6 + 376LL))(v6);
          v7 = *(a2 + 12);
          while ( v7 >= 1 )
          {
            if ( *(*a2 + 4 * v7-- - 4) == result )
              goto LABEL_4;
          }
          result = (*(*v6 + 392LL))(v6);
        }
      }
LABEL_4:
      ;
    }
  }
  return result;
}

//----- (00000000006CDB4C) ----------------------------------------------------
void __fastcall GUI::addElement(__int64 a1, unsigned int a2, __int64 a3)
{
  Sprite::addChild(*(a1 + 8LL * a2 + 96), a3);
}

//----- (00000000006D6904) ----------------------------------------------------
__int64 __fastcall GUI::getPopover(__int64 a1)
{
  return *(a1 + 296);
}

//----- (00000000006DB6CC) ----------------------------------------------------
float32x4_t __fastcall GUI::resizeToScreenHeight(float32x4_t *a1)
{
  float v2; // s1
  float v3; // s8
  float v4; // s0
  float32x4_t result; // q0

  if ( a1 )
  {
    v2 = 0.1;
    if ( *(Stage::sm_pInstance + 324) != 0.0 )
      v2 = *(Stage::sm_pInstance + 324);
    v3 = (*(Stage::sm_pInstance + 488) - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v2));
    v4 = (*(a1->n128_u64[0] + 96))(a1);
    return DisplayObject::setHeight(a1, v4 + (v3 + -576.0));
  }
  return result;
}
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (00000000006DF7BC) ----------------------------------------------------
__int64 __fastcall GUI::getDeviceLinkWindow(__int64 a1)
{
  __int64 v1; // x21
  __int64 v3; // x22
  __int64 v4; // x20

  v1 = *(a1 + 156);
  if ( v1 < 1 )
    return 0;
  v3 = 0;
  while ( 1 )
  {
    v4 = *(*(a1 + 144) + 8 * v3);
    if ( ((*(*v4 + 400LL))(v4) & 1) == 0 && ((*(*v4 + 408LL))(v4) & 1) == 0 && (*(*v4 + 376LL))(v4) == 19 )
      break;
    if ( v1 == ++v3 )
      return 0;
  }
  return v4;
}

//----- (00000000006ED84C) ----------------------------------------------------
__int64 __fastcall GUI::getQuestionPopUp(__int64 a1)
{
  __int64 v1; // x21
  __int64 v3; // x22
  __int64 v4; // x20

  v1 = *(a1 + 156);
  if ( v1 < 1 )
    return 0;
  v3 = 0;
  while ( 1 )
  {
    v4 = *(*(a1 + 144) + 8 * v3);
    if ( ((*(*v4 + 400LL))(v4) & 1) == 0 && ((*(*v4 + 408LL))(v4) & 1) == 0 && (*(*v4 + 376LL))(v4) == 3 )
      break;
    if ( v1 == ++v3 )
      return 0;
  }
  return v4;
}

//----- (000000000070BCC0) ----------------------------------------------------
_QWORD *__fastcall GUI::getFreeFloaterTextSlot(_QWORD *a1, __int64 a2)
{
  __int64 v3; // x0
  _QWORD *v4; // x19
  __int64 MovieClipByName; // x0
  __int64 TextFieldByName; // x0
  __int64 StringObject; // x0
  __int64 v9; // x0
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x0
  __int64 v13; // x0
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 v27; // x0
  __int64 v28; // x0

  v4 = a1 + 22;
  v3 = a1[22];
  if ( !v3 )
    return v4;
  MovieClipByName = MovieClip::getMovieClipByName(v3, "FloaterContent");
  TextFieldByName = MovieClip::getTextFieldByName(MovieClipByName, "Text");
  StringObject = TextField::getStringObject(TextFieldByName);
  if ( String::equals(StringObject, a2) )
    return v4;
  v4 = a1 + 24;
  v9 = a1[24];
  if ( !v9 )
    return v4;
  v10 = MovieClip::getMovieClipByName(v9, "FloaterContent");
  v11 = MovieClip::getTextFieldByName(v10, "Text");
  v12 = TextField::getStringObject(v11);
  if ( String::equals(v12, a2) )
    return v4;
  v4 = a1 + 26;
  v13 = a1[26];
  if ( !v13 )
    return v4;
  v14 = MovieClip::getMovieClipByName(v13, "FloaterContent");
  v15 = MovieClip::getTextFieldByName(v14, "Text");
  v16 = TextField::getStringObject(v15);
  if ( String::equals(v16, a2) )
    return v4;
  v4 = a1 + 28;
  v17 = a1[28];
  if ( !v17 )
    return v4;
  v18 = MovieClip::getMovieClipByName(v17, "FloaterContent");
  v19 = MovieClip::getTextFieldByName(v18, "Text");
  v20 = TextField::getStringObject(v19);
  if ( String::equals(v20, a2) )
    return v4;
  v4 = a1 + 30;
  v21 = a1[30];
  if ( !v21 )
    return v4;
  v22 = MovieClip::getMovieClipByName(v21, "FloaterContent");
  v23 = MovieClip::getTextFieldByName(v22, "Text");
  v24 = TextField::getStringObject(v23);
  if ( String::equals(v24, a2) )
    return v4;
  v25 = a1[32];
  v4 = a1 + 32;
  if ( !v25 )
    return v4;
  v26 = MovieClip::getMovieClipByName(v25, "FloaterContent");
  v27 = MovieClip::getTextFieldByName(v26, "Text");
  v28 = TextField::getStringObject(v27);
  if ( String::equals(v28, a2) )
    return a1 + 32;
  else
    return 0;
}

//----- (0000000000710E1C) ----------------------------------------------------
__int64 __fastcall GUI::getOnlineTeamupPopup(__int64 a1)
{
  __int64 v1; // x21
  __int64 v3; // x22
  __int64 v4; // x20

  v1 = *(a1 + 156);
  if ( v1 < 1 )
    return 0;
  v3 = 0;
  while ( 1 )
  {
    v4 = *(*(a1 + 144) + 8 * v3);
    if ( ((*(*v4 + 400LL))(v4) & 1) == 0 && ((*(*v4 + 408LL))(v4) & 1) == 0 && (*(*v4 + 376LL))(v4) == 48 )
      break;
    if ( v1 == ++v3 )
      return 0;
  }
  return v4;
}

//----- (0000000000710F3C) ----------------------------------------------------
void GUI::constructInstance()
{
  __int64 v0; // x19

  if ( !GUI::sm_pInstance )
  {
    v0 = ___Znwm(0x188u);
    GUI::GUI(v0);
    GUI::sm_pInstance = v0;
  }
}
// 11F09C0: using guessed type __int64 GUI::sm_pInstance;

//----- (0000000000712598) ----------------------------------------------------
__int64 __fastcall GUI::moveButtonToLeft(__int64 a1)
{
  float v2; // s0
  float v3; // s2

  (*(*a1 + 88LL))(a1);
  v3 = 0.1;
  if ( *(Stage::sm_pInstance + 324) != 0.0 )
    v3 = *(Stage::sm_pInstance + 324);
  return DisplayObject::setX(
           a1,
           ((v2 - (*(Stage::sm_pInstance + 484) - ((*(Stage::sm_pInstance + 64) + *(Stage::sm_pInstance + 60)) / v3)))
          * 0.5)
         + 30.0);
}
// 7125FC: variable 'v2' is possibly undefined
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (0000000000713C80) ----------------------------------------------------
_DWORD *__fastcall GUI::removeAllDataGained(_DWORD *result)
{
  int v1; // w9
  __int64 v2; // x21
  int v3; // w22
  _DWORD *v4; // x19
  int v5; // w20
  __int64 v6; // x23
  int i; // w24
  __int64 v8; // x12
  int v9; // w11
  _DWORD **v10; // x10
  int v11; // w8
  unsigned __int64 v12; // x11
  __int64 v13; // x9
  _OWORD *v14; // x12
  __int128 v15; // q1
  _QWORD *v16; // x9

  v1 = result[79];
  if ( v1 >= 1 )
  {
    v2 = v1;
    v3 = ~v1;
    v4 = result;
    v5 = 0;
    v6 = v1 + 1LL;
    for ( i = ~v1; ; ++i )
    {
      v8 = *(v4 + 38);
      v9 = v2--;
      v10 = (v8 + 8 * v2);
      result = *v10;
      v4[79] = v1 - 1;
      if ( v1 > v9 )
      {
        v11 = v1 - 1 - v2;
        if ( v11 >= 1 )
        {
          v12 = (v1 + v5 + v3) + 1LL;
          if ( v12 < 4 )
            goto LABEL_9;
          v11 -= v12 & 0xFFFFFFFC;
          v10 += v12 & 0x1FFFFFFFCLL;
          v13 = ((v1 + i) + 1LL) & 0x1FFFFFFFCLL;
          v14 = (v8 + 8 * v6);
          do
          {
            v15 = *(v14 + 8);
            v13 -= 4;
            *(v14 - 1) = *(v14 - 8);
            *v14 = v15;
            v14 += 2;
          }
          while ( v13 );
          if ( v12 != (v12 & 0x1FFFFFFFCLL) )
          {
LABEL_9:
            v16 = v10 + 1;
            do
            {
              --v11;
              *(v16 - 1) = *v16;
              ++v16;
            }
            while ( v11 > 0 );
          }
        }
      }
      if ( result )
        result = (*(*result + 8LL))(result);
      if ( v2 < 1 )
        break;
      v1 = v4[79];
      ++v5;
      --v6;
    }
  }
  return result;
}

//----- (00000000007255BC) ----------------------------------------------------
int *__fastcall GUI::removeAllDataGainedLoot(int *result)
{
  __int64 v1; // x20
  int v2; // w22
  int *v3; // x19
  int v4; // w21
  __int64 v5; // x23
  int v6; // w24
  __int64 v7; // x10
  int v8; // w8
  __int64 v9; // x9
  int v10; // w13
  int v11; // w11
  int v12; // w8
  unsigned __int64 v13; // x11
  __int64 v14; // x13
  _OWORD *v15; // x10
  __int128 v16; // q1
  _QWORD *v17; // x9
  __int64 v18; // x20
  int v19; // w22
  int v20; // w21
  __int64 v21; // x23
  int v22; // w24
  __int64 v23; // x10
  int v24; // w8
  __int64 v25; // x9
  int v26; // w13
  int v27; // w11
  int v28; // w8
  unsigned __int64 v29; // x11
  __int64 v30; // x13
  _OWORD *v31; // x10
  __int128 v32; // q1
  _QWORD *v33; // x9
  __int64 v34; // x20
  int v35; // w22
  int v36; // w21
  __int64 v37; // x23
  int v38; // w24
  __int64 v39; // x10
  int v40; // w8
  __int64 v41; // x9
  int v42; // w13
  int v43; // w11
  int v44; // w8
  unsigned __int64 v45; // x11
  __int64 v46; // x13
  _OWORD *v47; // x10
  __int128 v48; // q1
  _QWORD *v49; // x9

  v1 = result[79];
  if ( v1 >= 1 )
  {
    v2 = ~v1;
    v3 = result;
    v4 = 0;
    v5 = v1 + 1;
    v6 = ~v1;
    do
    {
      v7 = *(v3 + 38);
      v8 = v1--;
      v9 = v7 + 8 * v1;
      result = *v9;
      if ( *(*v9 + 96LL) == 4 )
      {
        v10 = v3[79];
        v11 = v10 - 1;
        v3[79] = v10 - 1;
        if ( v10 > v8 )
        {
          v12 = v11 - v1;
          if ( v11 - v1 >= 1 )
          {
            v13 = (v10 + v4 + v2) + 1LL;
            if ( v13 < 4 )
              goto LABEL_11;
            v12 -= v13 & 0xFFFFFFFC;
            v9 += 8 * (v13 & 0x1FFFFFFFCLL);
            v14 = ((v10 + v6) + 1LL) & 0x1FFFFFFFCLL;
            v15 = (v7 + 8 * v5);
            do
            {
              v16 = *(v15 + 8);
              v14 -= 4;
              *(v15 - 1) = *(v15 - 8);
              *v15 = v16;
              v15 += 2;
            }
            while ( v14 );
            if ( v13 != (v13 & 0x1FFFFFFFCLL) )
            {
LABEL_11:
              v17 = (v9 + 8);
              do
              {
                --v12;
                *(v17 - 1) = *v17;
                ++v17;
              }
              while ( v12 > 0 );
            }
          }
        }
        if ( result )
          result = (*(*result + 8LL))(result);
      }
      ++v4;
      ++v6;
      --v5;
    }
    while ( v1 > 0 );
    v18 = v3[79];
    if ( v18 >= 1 )
    {
      v19 = ~v18;
      v20 = 0;
      v21 = v18 + 1;
      v22 = ~v18;
      do
      {
        v23 = *(v3 + 38);
        v24 = v18--;
        v25 = v23 + 8 * v18;
        result = *v25;
        if ( *(*v25 + 96LL) == 2 )
        {
          v26 = v3[79];
          v27 = v26 - 1;
          v3[79] = v26 - 1;
          if ( v26 > v24 )
          {
            v28 = v27 - v18;
            if ( v27 - v18 >= 1 )
            {
              v29 = (v26 + v20 + v19) + 1LL;
              if ( v29 < 4 )
                goto LABEL_25;
              v28 -= v29 & 0xFFFFFFFC;
              v25 += 8 * (v29 & 0x1FFFFFFFCLL);
              v30 = ((v26 + v22) + 1LL) & 0x1FFFFFFFCLL;
              v31 = (v23 + 8 * v21);
              do
              {
                v32 = *(v31 + 8);
                v30 -= 4;
                *(v31 - 1) = *(v31 - 8);
                *v31 = v32;
                v31 += 2;
              }
              while ( v30 );
              if ( v29 != (v29 & 0x1FFFFFFFCLL) )
              {
LABEL_25:
                v33 = (v25 + 8);
                do
                {
                  --v28;
                  *(v33 - 1) = *v33;
                  ++v33;
                }
                while ( v28 > 0 );
              }
            }
          }
          if ( result )
            result = (*(*result + 8LL))(result);
        }
        ++v20;
        ++v22;
        --v21;
      }
      while ( v18 > 0 );
      v34 = v3[79];
      if ( v34 >= 1 )
      {
        v35 = ~v34;
        v36 = 0;
        v37 = v34 + 1;
        v38 = ~v34;
        do
        {
          v39 = *(v3 + 38);
          v40 = v34--;
          v41 = v39 + 8 * v34;
          result = *v41;
          if ( *(*v41 + 96LL) == 3 )
          {
            v42 = v3[79];
            v43 = v42 - 1;
            v3[79] = v42 - 1;
            if ( v42 > v40 )
            {
              v44 = v43 - v34;
              if ( v43 - v34 >= 1 )
              {
                v45 = (v42 + v36 + v35) + 1LL;
                if ( v45 < 4 )
                  goto LABEL_39;
                v44 -= v45 & 0xFFFFFFFC;
                v41 += 8 * (v45 & 0x1FFFFFFFCLL);
                v46 = ((v42 + v38) + 1LL) & 0x1FFFFFFFCLL;
                v47 = (v39 + 8 * v37);
                do
                {
                  v48 = *(v47 + 8);
                  v46 -= 4;
                  *(v47 - 1) = *(v47 - 8);
                  *v47 = v48;
                  v47 += 2;
                }
                while ( v46 );
                if ( v45 != (v45 & 0x1FFFFFFFCLL) )
                {
LABEL_39:
                  v49 = (v41 + 8);
                  do
                  {
                    --v44;
                    *(v49 - 1) = *v49;
                    ++v49;
                  }
                  while ( v44 > 0 );
                }
              }
            }
            if ( result )
              result = (*(*result + 8LL))(result);
          }
          ++v36;
          ++v38;
          --v37;
        }
        while ( v34 > 0 );
      }
    }
  }
  return result;
}

//----- (000000000072E948) ----------------------------------------------------
__int64 GUI::needToHideTutorialArrow()
{
  return 0;
}

//----- (000000000073B7FC) ----------------------------------------------------
__int64 __fastcall GUI::getFriendsPopup(__int64 a1)
{
  __int64 v1; // x21
  __int64 v3; // x22
  __int64 v4; // x20

  v1 = *(a1 + 156);
  if ( v1 < 1 )
    return 0;
  v3 = 0;
  while ( 1 )
  {
    v4 = *(*(a1 + 144) + 8 * v3);
    if ( ((*(*v4 + 400LL))(v4) & 1) == 0 && ((*(*v4 + 408LL))(v4) & 1) == 0 && (*(*v4 + 376LL))(v4) == 6 )
      break;
    if ( v1 == ++v3 )
      return 0;
  }
  return v4;
}

//----- (0000000000746C68) ----------------------------------------------------
void __fastcall GUI::setExpiryTime(__int64 a1, int a2)
{
  int v2; // w20
  char *v4; // x1
  void *String; // x21
  int v6[4]; // [xsp+8h] [xbp-78h] BYREF
  _BYTE v7[16]; // [xsp+18h] [xbp-68h] BYREF
  _QWORD v8[2]; // [xsp+28h] [xbp-58h] BYREF
  _BYTE v9[16]; // [xsp+38h] [xbp-48h] BYREF
  _BYTE v10[16]; // [xsp+48h] [xbp-38h] BYREF
  __int64 v11; // [xsp+58h] [xbp-28h]

  v11 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( a1 )
  {
    v2 = a2 & ~(a2 >> 31);
    *(a1 + 78) = 1;
    String::String(v10, &str_15_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2098);
    if ( v2 >= 1800 )
    {
      if ( v2 > 3599 )
      {
LABEL_7:
        operator+("TID_EVENTS_TIME", v10, v8);
        String = StringTable::getString(v8);
        String::String(v7, "<TIME>");
        TimeUtil::getTimeString(v2, 1, 0, v6);
        String::replace(String, v7, v6, v9);
        TextField::setText(a1, v9);
        String::~String(v9);
        String::~String(v6);
        String::~String(v7);
        String::~String(v8);
        String::~String(v10);
        return;
      }
      v4 = "_ENDING";
    }
    else
    {
      v4 = "_ENDING_SOON";
    }
    String::operator=(v10, v4);
    goto LABEL_7;
  }
}

//----- (00000000007670BC) ----------------------------------------------------
__int64 __fastcall GUI::getDeliveryCardsPopup(__int64 a1)
{
  __int64 v1; // x21
  __int64 v3; // x22
  __int64 v4; // x20

  v1 = *(a1 + 156);
  if ( v1 < 1 )
    return 0;
  v3 = 0;
  while ( 1 )
  {
    v4 = *(*(a1 + 144) + 8 * v3);
    if ( ((*(*v4 + 400LL))(v4) & 1) == 0 && ((*(*v4 + 408LL))(v4) & 1) == 0 && (*(*v4 + 376LL))(v4) == 15 )
      break;
    if ( v1 == ++v3 )
      return 0;
  }
  return v4;
}

//----- (00000000007BBD98) ----------------------------------------------------
__int64 __fastcall GUI::setAccurateCollisionsForButton(__int64 a1)
{
  GameButton::removeHitArea(a1);
  return GUI::setAccurateCollisions(*(a1 + 96), 1);
}

//----- (00000000007C5084) ----------------------------------------------------
void __fastcall GUI::openSettingsPopup(__int64 a1)
{
  __int64 *v2; // x20

  v2 = ___Znwm(0x180u);
  SettingsPopup::SettingsPopup(v2);
  GUI::showPopup(a1, v2, 0, 0, 0);
}

//----- (00000000007CA6E4) ----------------------------------------------------
__int64 __fastcall GUI::removePopover(__int64 a1)
{
  __int64 v2; // x0
  int v3; // w8
  bool v4; // vf
  int v5; // w8
  __int64 v6; // x0
  HomeMode *Instance; // x0

  v2 = *(a1 + 296);
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = *(a1 + 156);
  *(a1 + 296) = 0;
  v4 = __OFSUB__(v3, 1);
  v5 = v3 - 1;
  if ( v5 < 0 == v4 )
  {
    v6 = *(*(a1 + 144) + 8LL * v5);
    if ( v6 )
      (*(*v6 + 536LL))(v6);
  }
  Instance = HomeMode::getInstance();
  return HomeMode::closeCustomPopovers(Instance, 0, 0);
}
// 911260: using guessed type _QWORD HomeMode::closeCustomPopovers(HomeMode *__hidden this, bool, DisplayObject *);

//----- (00000000007ED3C8) ----------------------------------------------------
__int64 __fastcall GUI::showPendingDataGained(__int64 result, int a2)
{
  __int64 v2; // x9
  __int64 v3; // x8
  __int64 v4; // x11

  v2 = *(result + 316);
  if ( v2 >= 1 )
  {
    v3 = *(result + 304) - 8LL;
    do
    {
      v4 = *(v3 + 8 * v2--);
      if ( *(v4 + 92) == a2 )
        *(v4 + 8) = 1;
    }
    while ( v2 > 0 );
  }
  return result;
}

//----- (00000000007F0428) ----------------------------------------------------
__int64 __fastcall GUI::setAccurateCollisions(__int64 a1, char a2)
{
  __int64 result; // x0
  int v5; // w21
  int i; // w22
  __int64 v7; // x8
  GUI *TimelineChild; // x23
  bool v9; // w2

  result = MovieClip::getTimelineChildCount(a1);
  if ( result >= 1 )
  {
    v5 = result;
    for ( i = 0; i != v5; ++i )
    {
      TimelineChild = MovieClip::getTimelineChild(a1, i);
      if ( ((*(*TimelineChild + 144LL))(TimelineChild) & 1) != 0 )
      {
        v7 = *TimelineChild;
        *(TimelineChild + 66) = a2 & 1;
        result = (*(v7 + 104))(TimelineChild, 1);
        *(*(TimelineChild + 6) + 64LL) = 1;
      }
      else
      {
        result = (*(*TimelineChild + 120LL))(TimelineChild);
        if ( (result & 1) != 0 )
          result = GUI::setAccurateCollisions(TimelineChild, (a2 & 1), v9);
      }
    }
  }
  return result;
}
// 7F04D0: variable 'v9' is possibly undefined

//----- (000000000085C438) ----------------------------------------------------
__int64 __fastcall GUI::getHeroPopup(__int64 a1)
{
  __int64 v1; // x21
  __int64 v3; // x22
  __int64 v4; // x20

  v1 = *(a1 + 156);
  if ( v1 < 1 )
    return 0;
  v3 = 0;
  while ( 1 )
  {
    v4 = *(*(a1 + 144) + 8 * v3);
    if ( ((*(*v4 + 400LL))(v4) & 1) == 0 && ((*(*v4 + 408LL))(v4) & 1) == 0 && (*(*v4 + 376LL))(v4) == 56 )
      break;
    if ( v1 == ++v3 )
      return 0;
  }
  return v4;
}

//----- (000000000086A960) ----------------------------------------------------
void __fastcall GUI::setValueWithIcon(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 StringObject; // x0
  float v9; // s8
  long double TextWidth; // q0
  float v11; // s9
  float v12; // s0
  __int64 v13; // x0
  float v14; // s0
  float v15; // s8

  if ( !a2 )
  {
    Debugger::warning();
    return;
  }
  StringObject = TextField::getStringObject(a2);
  if ( !StringObject || String::equals(StringObject, &str_15_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2098) )
    TextField::setText(a2, a4);
  LODWORD(v9) = COERCE_UNSIGNED_INT128(TextField::getTextWidth(a2));
  TextField::setText(a2, a3);
  TextWidth = TextField::getTextWidth(a2);
  if ( a1 )
  {
    v11 = *&TextWidth;
    if ( (TextField::getAlign(a2) & 0xF) == 2 )
    {
      v12 = DisplayObject::getX(a1) + ((v9 - v11) * 0.5);
      v13 = a1;
LABEL_12:
      DisplayObject::setX(v13, v12);
      return;
    }
    if ( (TextField::getAlign(a2) & 0xF) == 0 )
    {
      v14 = DisplayObject::getX(a1);
      v15 = (v9 - v11) * 0.5;
      DisplayObject::setX(a1, v14 + v15);
      v12 = DisplayObject::getX(a2) + v15;
      v13 = a2;
      goto LABEL_12;
    }
  }
}

//----- (00000000008D2B38) ----------------------------------------------------
__int64 __fastcall GUI::getHeroInfoPopup(__int64 a1)
{
  __int64 v1; // x21
  __int64 v3; // x22
  __int64 v4; // x20

  v1 = *(a1 + 156);
  if ( v1 < 1 )
    return 0;
  v3 = 0;
  while ( 1 )
  {
    v4 = *(*(a1 + 144) + 8 * v3);
    if ( ((*(*v4 + 400LL))(v4) & 1) == 0 && ((*(*v4 + 408LL))(v4) & 1) == 0 && (*(*v4 + 376LL))(v4) == 93 )
      break;
    if ( v1 == ++v3 )
      return 0;
  }
  return v4;
}

//----- (00000000008F20E4) ----------------------------------------------------
__int64 __fastcall GUI::closePopup(__int64 result, int a2)
{
  __int64 v2; // x22
  __int64 v3; // x19
  __int64 v5; // x23
  __int64 v6; // x21

  v2 = *(result + 156);
  if ( v2 >= 1 )
  {
    v3 = result;
    v5 = 0;
    while ( 1 )
    {
      v6 = *(*(v3 + 144) + 8 * v5);
      result = (*(*v6 + 400LL))(v6);
      if ( (result & 1) == 0 )
      {
        result = (*(*v6 + 408LL))(v6);
        if ( (result & 1) == 0 )
        {
          result = (*(*v6 + 376LL))(v6);
          if ( result == a2 )
            break;
        }
      }
      if ( v2 == ++v5 )
        return result;
    }
    return (*(*v6 + 392LL))(v6);
  }
  return result;
}

//----- (0000000000913C54) ----------------------------------------------------
float32x4_t *__fastcall GUI::addDataGained(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4,
        char a5,
        __int64 a6,
        __int64 a7,
        float a8,
        float a9,
        float a10)
{
  float32x4_t *v20; // x20
  int v21; // w22
  int v22; // w23
  __int64 v23; // x0
  unsigned __int64 v24; // x0
  __int64 *v25; // x8
  __int64 v26; // x9
  unsigned __int64 v27; // x21
  __int64 v28; // x11
  int v29; // w9
  _QWORD *v30; // x10
  __int64 v31; // x9
  bool v32; // cc
  __int64 v33; // x10
  _OWORD *v34; // x14
  __int64 *v35; // x13
  __int128 *v36; // x8
  __int64 v37; // x15
  __int128 v38; // q0
  __int128 v39; // q1
  __int64 v40; // t1
  __int64 v41; // x8

  v20 = ___Znwm(0x160u);
  DataGained::DataGained(v20, a2, a3, a4, a1, a6, a7);
  DataGained::addSourceOffset(v20, a8, a9);
  DataGained::setSpawnDelay(v20, a10);
  v20->n128_u8[8] = (a5 & 1) == 0;
  v21 = *(a1 + 316);
  if ( v21 != *(a1 + 312) )
    goto LABEL_22;
  v22 = 2 * v21 ? 2 * v21 : 5;
  if ( v21 >= v22 )
    goto LABEL_22;
  if ( v22 >> 61 )
    v23 = -1;
  else
    v23 = 8LL * v22;
  v24 = ___Znam(v23);
  v25 = *(a1 + 304);
  v26 = (v21 - 1);
  v27 = v24;
  if ( v21 >= 1 )
  {
    v28 = v26 + 1;
    if ( (v26 + 1) >= 4 )
    {
      v31 = 8 * v26 + 8;
      if ( v24 >= v25 + v31 || (v32 = v24 + v31 > v25, v29 = v21, v30 = v24, !v32) )
      {
        v33 = v28 & 0x1FFFFFFFCLL;
        v34 = (v24 + 16);
        v29 = v21 - (v28 & 0xFFFFFFFC);
        v35 = &v25[v33];
        v30 = (v24 + v33 * 8);
        v36 = (v25 + 2);
        v37 = v28 & 0x1FFFFFFFCLL;
        do
        {
          v38 = *(v36 - 1);
          v39 = *v36;
          v37 -= 4;
          v36 += 2;
          *(v34 - 1) = v38;
          *v34 = v39;
          v34 += 2;
        }
        while ( v37 );
        v25 = v35;
        if ( v28 == (v28 & 0x1FFFFFFFCLL) )
          goto LABEL_18;
      }
    }
    else
    {
      v29 = v21;
      v30 = v24;
    }
    do
    {
      v40 = *v25++;
      --v29;
      *v30++ = v40;
    }
    while ( v29 > 0 );
LABEL_18:
    v25 = *(a1 + 304);
  }
  if ( v25 )
  {
    ___ZdaPv(v25);
    v21 = *(a1 + 316);
  }
  *(a1 + 304) = v27;
  *(a1 + 312) = v22;
LABEL_22:
  v41 = *(a1 + 304);
  *(a1 + 316) = v21 + 1;
  *(v41 + 8LL * v21) = v20;
  return v20;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000916240) ----------------------------------------------------
__int64 __fastcall GUI::loadIconBasedOnPlaceholder(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 MovieClip; // x19
  __int64 TextFieldByName; // x22
  float v9; // s8
  float v10; // s8
  float v11; // s0
  float v12; // s9
  float v13; // s8
  float v14; // s9
  float v15; // s0
  float v16; // s8
  long double Width; // q0
  long double v19; // [xsp+8h] [xbp-58h] BYREF
  __int64 v20; // [xsp+18h] [xbp-48h]

  v20 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  MovieClip = ResourceManager::getMovieClip("sc/ui.sc", a3);
  TextFieldByName = MovieClip::getTextFieldByName(a1, a2);
  Rect::Rect(&v19);
  TextField::getTextFieldBounds(TextFieldByName, &v19);
  v9 = *&v19;
  v10 = DisplayObject::getX(TextFieldByName) + v9;
  v11 = (*(*TextFieldByName + 88LL))(TextFieldByName);
  v12 = *(&v19 + 1);
  v13 = v10 + (v11 * 0.5);
  v14 = DisplayObject::getY(TextFieldByName) + v12;
  v15 = (*(*TextFieldByName + 96LL))(TextFieldByName);
  DisplayObject::setXY(MovieClip, v13, v14 + (v15 * 0.5));
  v16 = COERCE_FLOAT(COERCE_UNSIGNED_INT128((*(*TextFieldByName + 88LL))(TextFieldByName)));
  Width = DisplayObject::getWidth(MovieClip);
  DisplayObject::setScale(MovieClip, v16 / *&Width);
  if ( a4 == -1 )
    Sprite::addChild(a1, MovieClip);
  else
    Sprite::addChildAt(a1, MovieClip, a4);
  Rect::~Rect(&v19);
  return MovieClip;
}

//----- (00000000009492C8) ----------------------------------------------------
void __fastcall GUI::setupGemButton(__int64 a1, __int64 a2, char a3)
{
  __int64 MovieClipByName; // x19
  __int64 TextFieldByName; // x21
  char *v7; // x0
  void *String; // x22
  __int64 v9; // x0
  int v10; // [xsp+0h] [xbp-80h]
  _QWORD v11[2]; // [xsp+8h] [xbp-78h] BYREF
  _BYTE v12[16]; // [xsp+18h] [xbp-68h] BYREF
  _BYTE v13[16]; // [xsp+28h] [xbp-58h] BYREF
  _BYTE v14[16]; // [xsp+38h] [xbp-48h] BYREF
  __int64 v15; // [xsp+48h] [xbp-38h]

  v15 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  MovieClipByName = MovieClip::getMovieClipByName(*(a1 + 96), "icon");
  TextFieldByName = MovieClip::getTextFieldByName(*(a1 + 96), "price_txt");
  if ( (a3 & 1) != 0 )
    v7 = "TID_GEM_PRICE_OK";
  else
    v7 = "TID_GEM_PRICE_WARN";
  String = StringTable::getString(v7);
  String::String(v12, "<COST>");
  String::format(v11, "%i", v10);
  String::replace(String, v12, v11, v13);
  String::~String(v11);
  String::~String(v12);
  if ( MovieClipByName )
  {
    String::String(v14, "99");
    GUI::setValueWithIcon(MovieClipByName, TextFieldByName, v13, v14);
    String::~String(v14);
  }
  else
  {
    v9 = MovieClip::getTextFieldByName(*(a1 + 96), "price_txt");
    TextField::setText(v9, v13);
  }
  String::~String(v13);
}
// 949364: variable 'v10' is possibly undefined

//----- (0000000000973F18) ----------------------------------------------------
__int64 __fastcall GUI::getChatOptionsPopup(__int64 a1)
{
  __int64 v1; // x21
  __int64 v3; // x22
  __int64 v4; // x20

  v1 = *(a1 + 156);
  if ( v1 < 1 )
    return 0;
  v3 = 0;
  while ( 1 )
  {
    v4 = *(*(a1 + 144) + 8 * v3);
    if ( ((*(*v4 + 400LL))(v4) & 1) == 0 && ((*(*v4 + 408LL))(v4) & 1) == 0 && (*(*v4 + 376LL))(v4) == 89 )
      break;
    if ( v1 == ++v3 )
      return 0;
  }
  return v4;
}
