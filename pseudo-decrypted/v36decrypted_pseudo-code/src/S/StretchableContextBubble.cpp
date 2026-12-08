//
// Group: StretchableContextBubble
// Total functions: 7
//

//----- (00000000001982DC) ----------------------------------------------------
__int64 __fastcall StretchableContextBubble::setupForClip(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        char a4,
        float a5,
        float a6)
{
  float v11; // s10
  __int64 MovieClip; // x0
  float v13; // s0
  __int64 result; // x0
  float v15; // s0
  float v16; // s9
  __int64 v17; // x0
  float v18; // s0
  float v19; // [xsp+0h] [xbp-50h] BYREF
  float v20; // [xsp+4h] [xbp-4Ch] BYREF
  __int64 v21; // [xsp+8h] [xbp-48h]

  v21 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( a2 )
    LODWORD(v11) = COERCE_UNSIGNED_INT128(DisplayObject::getWidth(a2));
  else
    v11 = 0.0;
  MovieClip = GUIContainer::getMovieClip(a1);
  v13 = -0.5;
  if ( (a4 & 1) != 0 )
    v13 = 0.5;
  result = DisplayObject::setXY(MovieClip, a5 + (v11 * v13), a6);
  if ( a3 )
  {
    v15 = DisplayObject::globalToLocal(a1, &v20, &v19, 0.0, *(a3 + 12));
    v16 = fminf(((40.0 - a6) + v19) - (*(*a1 + 96))(a1, v15), 0.0);
    v17 = GUIContainer::getMovieClip(a1);
    DisplayObject::setY(v17, v16 + a6);
    v18 = (*(*a1 + 96))(a1);
    return DisplayObject::setY(a1[25], fminf(v18 + -80.0, -v16));
  }
  return result;
}

//----- (0000000000220A4C) ----------------------------------------------------
// Alternative name is '_ZN24StretchableContextBubbleD1Ev'
double __fastcall StretchableContextBubble::~StretchableContextBubble(__int64 a1)
{
  *a1 = off_D6E538;
  *(a1 + 192) = 0;
  *(a1 + 200) = 0;
  *(a1 + 184) = 0;
  *(a1 + 96) = &off_D6E6C0;
  *(a1 + 208) = 0;
  return DropGUIContainer::~DropGUIContainer(a1);
}
// D6E538: using guessed type void (__fastcall *off_D6E538[2])(StretchableContextBubble *__hidden this);
// D6E6C0: using guessed type __int64 (__fastcall *off_D6E6C0)(GUIContainer *__hidden this);

//----- (00000000003F3A00) ----------------------------------------------------
__int64 __fastcall StretchableContextBubble::setupForPopover(__int64 *a1, __int64 a2, char a3, float a4)
{
  __int64 v8; // x22
  float v9; // s9
  int v10; // w8
  float v11; // s1
  float v12; // s9
  __int64 MovieClip; // x0
  __int64 v14; // x0
  float v15; // s0
  __int64 result; // x0
  float v17; // [xsp+0h] [xbp-60h] BYREF
  float v18; // [xsp+4h] [xbp-5Ch] BYREF
  __int64 v19; // [xsp+8h] [xbp-58h]

  v19 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v8 = ___Znwm(0x10u);
  Rect::Rect(v8);
  DisplayObject::getGlobalBounds(a2, v8, 0);
  v9 = *(v8 + 4) + ((*(v8 + 12) - *(v8 + 4)) * 0.5);
  Rect::~Rect(v8);
  ___ZdlPv(v8);
  DisplayObject::globalToLocal(a1, &v17, &v18, 0.0, v9);
  *(a1[25] + 8) = 0;
  v11 = 0.1;
  if ( *(Stage::sm_pInstance + 324) != 0.0 )
    v11 = *(Stage::sm_pInstance + 324);
  v10 = *(Stage::sm_pInstance + 488);
  v12 = fminf(
          ((40.0 - v9) - (*(*a1 + 96))(a1))
        + (v10 - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v11)),
          0.0);
  MovieClip = GUIContainer::getMovieClip(a1);
  DisplayObject::setY(MovieClip, v12 + v18);
  if ( (a3 & 1) != 0 )
  {
    v14 = GUIContainer::getMovieClip(a1);
    DisplayObject::setX(v14, a4);
  }
  v15 = (*(*a1 + 96))(a1);
  result = DisplayObject::setY(a1[25], fminf(v15 + -80.0, -v12));
  *(a1[25] + 8) = 1;
  return result;
}
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (000000000051E544) ----------------------------------------------------
void __fastcall StretchableContextBubble::~StretchableContextBubble(_QWORD *a1)
{
  *a1 = off_D6E538;
  a1[24] = 0;
  a1[25] = 0;
  a1[23] = 0;
  a1[12] = &off_D6E6C0;
  *(a1 + 52) = 0;
  DropGUIContainer::~DropGUIContainer(a1);
  ___ZdlPv(a1);
}
// D6E538: using guessed type void (__fastcall *off_D6E538[2])(StretchableContextBubble *__hidden this);
// D6E6C0: using guessed type __int64 (__fastcall *off_D6E6C0)(GUIContainer *__hidden this);

//----- (00000000006810D8) ----------------------------------------------------
__int64 __fastcall StretchableContextBubble::setupForTeamPopover(__int64 *a1, __int64 a2)
{
  __int64 v4; // x21
  float v5; // s8
  int v6; // w8
  float v7; // s1
  float v8; // s8
  __int64 MovieClip; // x0
  float v10; // s0
  __int64 result; // x0
  float v12; // [xsp+0h] [xbp-50h] BYREF
  float v13; // [xsp+4h] [xbp-4Ch] BYREF
  __int64 v14; // [xsp+8h] [xbp-48h]

  v14 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v4 = ___Znwm(0x10u);
  Rect::Rect(v4);
  DisplayObject::getGlobalBounds(a2, v4, 0);
  v5 = *(v4 + 4) + ((*(v4 + 12) - *(v4 + 4)) * 0.5);
  Rect::~Rect(v4);
  ___ZdlPv(v4);
  DisplayObject::globalToLocal(a1, &v12, &v13, 0.0, v5);
  *(a1[25] + 8) = 0;
  v7 = 0.1;
  if ( *(Stage::sm_pInstance + 324) != 0.0 )
    v7 = *(Stage::sm_pInstance + 324);
  v6 = *(Stage::sm_pInstance + 488);
  v8 = fminf(
         ((40.0 - v13) - (*(*a1 + 96))(a1)) + (v6 - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v7)),
         0.0);
  MovieClip = GUIContainer::getMovieClip(a1);
  DisplayObject::setY(MovieClip, v8 + v13);
  v10 = (*(*a1 + 96))(a1);
  result = DisplayObject::setY(a1[25], fminf(v10 + -80.0, -v8));
  *(a1[25] + 8) = 1;
  return result;
}
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (000000000076715C) ----------------------------------------------------
// Alternative name is '_ZN24StretchableContextBubbleC1Eb'
__int64 __fastcall StretchableContextBubble::StretchableContextBubble(__int64 a1, char a2)
{
  char *v3; // x1
  __int64 MovieClip; // x0
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 TextFieldByName; // x0
  __int64 v8; // x8
  float v9; // s8
  float TextFieldHeight; // s0
  float32x4_t *v11; // x0
  float v12; // s0
  __int64 v13; // x0
  __int64 result; // x0

  if ( (a2 & 1) != 0 )
    v3 = "popover_scalable_right";
  else
    v3 = "popover_scalable_left";
  MovieClip = ResourceManager::getMovieClip("sc/ui.sc", v3);
  DropGUIContainer::DropGUIContainer(a1, MovieClip);
  *a1 = off_D6E538;
  *(a1 + 192) = 0;
  *(a1 + 200) = 0;
  *(a1 + 184) = 0;
  *(a1 + 96) = &off_D6E6C0;
  *(a1 + 208) = 0;
  v5 = GUIContainer::getMovieClip(a1);
  *(a1 + 184) = MovieClip::getMovieClipByName(v5, "bubble");
  v6 = GUIContainer::getMovieClip(a1);
  TextFieldByName = MovieClip::getTextFieldByName(v6, "button_area");
  v8 = *(a1 + 184);
  *(a1 + 192) = TextFieldByName;
  v9 = COERCE_FLOAT(COERCE_UNSIGNED_INT128(DisplayObject::getHeight(v8)));
  TextFieldHeight = TextField::getTextFieldHeight(*(a1 + 192));
  v11 = *(a1 + 184);
  v12 = v9 - TextFieldHeight;
  *(a1 + 208) = v12;
  DisplayObject::setHeight(v11, v12);
  v13 = GUIContainer::getMovieClip(a1);
  result = MovieClip::getMovieClipByName(v13, "wick");
  *(a1 + 200) = result;
  *(a1 + 8) = 0;
  return result;
}
// D6E538: using guessed type void (__fastcall *off_D6E538[2])(StretchableContextBubble *__hidden this);
// D6E6C0: using guessed type __int64 (__fastcall *off_D6E6C0)(GUIContainer *__hidden this);

//----- (00000000008A3D34) ----------------------------------------------------
_QWORD *__fastcall StretchableContextBubble::arrangeButtons(__int64 a1, __int64 a2)
{
  float v4; // s8
  float MidX; // s9
  float v6; // s0
  int v7; // w8
  __int64 v8; // x23
  float v9; // s9
  float v10; // s8
  float v11; // s10
  __int64 v12; // x21
  float v13; // s0
  _QWORD v15[2]; // [xsp+8h] [xbp-68h] BYREF
  long double v16; // [xsp+18h] [xbp-58h] BYREF
  __int64 v17; // [xsp+28h] [xbp-48h]

  v17 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Rect::Rect(&v16);
  TextField::getTextFieldBounds(*(a1 + 192), &v16);
  v4 = DisplayObject::getX(*(a1 + 192));
  MidX = Rect::getMidX(&v16);
  v6 = DisplayObject::getY(*(a1 + 192));
  v7 = *(a2 + 12);
  if ( v7 < 1 )
  {
    v10 = 0.0;
  }
  else
  {
    v8 = 0;
    v9 = MidX + v4;
    v10 = 0.0;
    v11 = *(&v16 + 1) + v6;
    do
    {
      v12 = *(*a2 + 8 * v8);
      if ( *(v12 + 8) )
      {
        Rect::Rect(v15);
        DisplayObject::getBounds(v12, 0, v15, 0);
        v13 = Rect::getMidX(v15);
        DisplayObject::setPixelSnappedXY(v12, v9 - v13, (v11 + v10) - *(v15 + 1));
        v10 = Rect::getHeight(v15) + v10;
        Rect::~Rect(v15);
        v7 = *(a2 + 12);
      }
      ++v8;
    }
    while ( v8 < v7 );
  }
  DisplayObject::setHeight(*(a1 + 184), *(a1 + 208) + v10);
  return Rect::~Rect(&v16);
}
