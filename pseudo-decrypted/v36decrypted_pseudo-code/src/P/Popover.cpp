//
// Group: Popover
// Total functions: 22
//

//----- (0000000000218C30) ----------------------------------------------------
_QWORD *__fastcall Popover::initializeMovieClips(int32x2_t *a1)
{
  __int64 MovieClipByName; // x0
  __int64 v3; // x8
  __int64 v4; // x0
  __int64 v5; // x8
  __int64 v6; // x20
  __int64 v7; // x20
  _QWORD *v8; // x0
  float32x2_t v10[2]; // [xsp+8h] [xbp-68h] BYREF
  float32x2_t v11[2]; // [xsp+18h] [xbp-58h] BYREF
  _BYTE v12[16]; // [xsp+28h] [xbp-48h] BYREF
  _BYTE v13[16]; // [xsp+38h] [xbp-38h] BYREF
  __int64 v14; // [xsp+48h] [xbp-28h]

  v14 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v13, "sc/ui.sc");
  String::String(v12, "popover_9slice");
  a1[14].n64_u64[0] = HomeScreen::getMovieClip(v13, v12);
  String::~String(v12);
  String::~String(v13);
  Sprite::addChild(a1, a1[14].n64_i64[0]);
  MovieClip::setInteractiveRecursive(a1[14].n64_i64[0], 1);
  MovieClipByName = MovieClip::getMovieClipByName(a1[14].n64_i64[0], "bubble");
  v3 = a1[14].n64_i64[0];
  a1[15].n64_u64[0] = MovieClipByName;
  v4 = MovieClip::getMovieClipByName(v3, "wick");
  v5 = a1[14].n64_i64[0];
  a1[16].n64_u64[0] = v4;
  v6 = MovieClip::getMovieClipByName(v5, "fill");
  Rect::Rect(v11);
  Rect::Rect(v10);
  DisplayObject::getBounds(v6, 0, v11, 0);
  DisplayObject::getBounds(a1[15].n64_i64[0], 0, v10, 0);
  *(v6 + 8) = 0;
  a1[17].n64_u64[0] = vrev64_s32(vsub_f32(v11[0], v10[0])).n64_u64[0];
  a1[18].n64_u64[0] = vsub_f32(v10[1], v11[1]).n64_u64[0];
  v7 = ___Znwm(0x60u);
  Sprite::Sprite(v7, 1);
  a1[13].n64_u64[0] = v7;
  DisplayObject::setXY(v7, 0.0, 0.0);
  Sprite::addChild(a1[14].n64_i64[0], a1[13].n64_i64[0]);
  (*(a1->n64_u64[0] + 104))(a1, 1);
  v8 = ___Znwm(8u);
  *v8 = off_D3D520;
  a1[12].n64_u64[0] = v8;
  Rect::~Rect(v10);
  return Rect::~Rect(v11);
}
// D3D520: using guessed type void (__fastcall *off_D3D520[2])(tween::Easing *__hidden this);

//----- (000000000023A584) ----------------------------------------------------
_QWORD *__fastcall Popover::rotateToAlignment(__int64 a1)
{
  long double v2; // q0
  float v3; // s8
  long double v4; // q0
  float v5; // s9
  float v6; // s12
  __int64 v7; // x20
  float v8; // s0
  __int64 v9; // x20
  float v10; // s10
  float v11; // s0
  __int64 v12; // x20
  long double v13; // q0
  float v14; // s8
  float v15; // s9
  long double v16; // q0
  float v17; // s1
  float v18; // s0
  __int64 v19; // x20
  float v20; // s0
  __int64 v21; // x20
  float v22; // s0
  __int64 v23; // x20
  float v24; // s9
  float v25; // s0
  long double v26; // q0
  float v27; // s1
  __int64 v28; // x20
  float v29; // s9
  float MidY; // s0
  float v31; // s8
  long double Height; // q0
  _QWORD v34[3]; // [xsp+8h] [xbp-58h] BYREF

  v34[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Rect::Rect(v34);
  DisplayObject::getBounds(*(a1 + 104), *(a1 + 112), v34, 0);
  v2 = (*(**(a1 + 104) + 88LL))(*(a1 + 104));
  v3 = COERCE_FLOAT(COERCE_UNSIGNED_INT128(Popover::getTextFieldWidths(a1, *(a1 + 104), v2)));
  v4 = (*(**(a1 + 104) + 96LL))(*(a1 + 104));
  v5 = COERCE_FLOAT(COERCE_UNSIGNED_INT128(Popover::getTextFieldHeights(a1, *(a1 + 104), v4)));
  DisplayObject::setXY(*(a1 + 120), 0.0, -((*(a1 + 164) + *(a1 + 164)) - (v5 * -0.5)));
  DisplayObject::setWidth(*(a1 + 120), *(a1 + 140) + (v3 + *(a1 + 144)));
  DisplayObject::setHeight(*(a1 + 120), *(a1 + 136) + (v5 + *(a1 + 148)));
  DisplayObject::setXY(*(a1 + 128), 0.0, 0.0);
  v6 = -v5;
  switch ( *(a1 + 172) )
  {
    case 0:
      v7 = *(a1 + 128);
      v8 = DisplayObject::getY(v7);
      DisplayObject::setY(v7, v8 + -1.0);
      DisplayObject::setXY(*(a1 + 104), -(*v34 - (v3 * -0.5)), -(v5 - (*(a1 + 164) * -2.0)));
      break;
    case 1:
      DisplayObject::rotate(*(a1 + 128), -90.0);
      v28 = *(a1 + 128);
      v29 = (Rect::getMidX(v34) + -1.0) + (*(a1 + 164) * 2.0);
      MidY = Rect::getMidY(v34);
      DisplayObject::setXY(v28, v29, -(MidY - (*(a1 + 164) * -2.0)));
      v31 = v3 * -0.5;
      DisplayObject::setXY(*(a1 + 104), v31 - *v34, (v6 - *(v34 + 1)) - (*(a1 + 164) + *(a1 + 164)));
      v12 = *(a1 + 112);
      Height = DisplayObject::getHeight(*(a1 + 128));
      v14 = v31 - *&Height;
      v27 = Rect::getMidY(v34) + (*(a1 + 164) * 2.0);
      goto LABEL_8;
    case 2:
      DisplayObject::rotate(*(a1 + 128), 180.0);
      v19 = *(a1 + 128);
      v20 = DisplayObject::getY(v19);
      DisplayObject::setY(v19, ((1.0 - v5) + v20) + (*(a1 + 164) * -4.0));
      DisplayObject::setXY(*(a1 + 104), -(*v34 - (v3 * -0.5)), -(v5 - (*(a1 + 164) * -2.0)));
      v21 = *(a1 + 112);
      v22 = (*(*a1 + 96LL))(a1);
      DisplayObject::setY(v21, v22);
      goto LABEL_9;
    case 3:
      DisplayObject::rotate(*(a1 + 128), 90.0);
      v23 = *(a1 + 128);
      v24 = (1.0 - Rect::getMidX(v34)) - (*(a1 + 164) + *(a1 + 164));
      v25 = Rect::getMidY(v34);
      DisplayObject::setXY(v23, v24, -(v25 - (*(a1 + 164) * -2.0)));
      DisplayObject::setXY(*(a1 + 104), -(*v34 - (v3 * -0.5)), (v6 - *(v34 + 1)) - (*(a1 + 164) + *(a1 + 164)));
      v12 = *(a1 + 112);
      v26 = DisplayObject::getHeight(*(a1 + 128));
      v14 = *&v26 + (v3 * 0.5);
      v18 = Rect::getMidY(v34);
      v17 = *(a1 + 164);
      goto LABEL_6;
    case 4:
      DisplayObject::rotate(*(a1 + 128), 90.0);
      v9 = *(a1 + 128);
      v10 = (1.0 - Rect::getMidX(v34)) - (*(a1 + 164) + *(a1 + 164));
      v11 = DisplayObject::getY(*(a1 + 128));
      DisplayObject::setXY(v9, v10, (v11 + (v5 * -0.8)) + (*(a1 + 164) * -4.0));
      DisplayObject::setXY(*(a1 + 104), -(*v34 - (v3 * -0.5)), (v6 - *(v34 + 1)) - (*(a1 + 164) + *(a1 + 164)));
      v12 = *(a1 + 112);
      v13 = DisplayObject::getHeight(*(a1 + 128));
      v14 = *&v13 + (v3 * 0.5);
      v15 = COERCE_FLOAT(COERCE_UNSIGNED_INT128((*(*a1 + 96LL))(a1)));
      v16 = DisplayObject::getHeight(*(a1 + 128));
      v17 = *(a1 + 164);
      v18 = -(*&v16 - (v15 * 0.8));
LABEL_6:
      v27 = v18 + (v17 * 2.0);
LABEL_8:
      DisplayObject::setXY(v12, v14, v27);
LABEL_9:
      Popover::setPosition(a1, *(a1 + 152), *(a1 + 156));
      break;
    default:
      break;
  }
  *(a1 + 233) = 0;
  return Rect::~Rect(v34);
}

//----- (00000000002B3238) ----------------------------------------------------
long double __fastcall Popover::getTextFieldWidths(__int64 *a1, __int64 a2, long double a3)
{
  __int64 v6; // x23
  Sprite *v7; // x21
  float v8; // s9
  long double TextWidth; // q0
  long double v10; // q0
  _QWORD v12[3]; // [xsp+8h] [xbp-58h] BYREF

  v12[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( Sprite::getNumChildren(a2) >= 1 )
  {
    v6 = 0;
    do
    {
      v7 = *(*(a2 + 72) + 8 * v6);
      if ( ((*(*v7 + 128LL))(v7) & 1) != 0 )
      {
        Rect::Rect(v12);
        DisplayObject::getBounds(v7, a1[13], v12, 0);
        v8 = *v12;
        TextWidth = TextField::getTextWidth(v7);
        *&a3 = fmaxf(*&TextWidth + v8, *&a3);
        Rect::~Rect(v12);
      }
      if ( v7 != a2 && ((*(*v7 + 136LL))(v7) & 1) != 0 )
      {
        Popover::getTextFieldWidths(a1, v7, *&a3);
        a3 = v10;
      }
      ++v6;
    }
    while ( v6 < Sprite::getNumChildren(a2) );
  }
  return a3;
}
// 2B3318: variable 'v10' is possibly undefined

//----- (0000000000366E74) ----------------------------------------------------
__int64 __fastcall Popover::resize(__int64 a1, float a2, float a3)
{
  DisplayObject::setXY(*(a1 + 120), 0.0, -((*(a1 + 164) + *(a1 + 164)) - (a3 * -0.5)));
  DisplayObject::setWidth(*(a1 + 120), *(a1 + 140) + (a2 + *(a1 + 144)));
  DisplayObject::setHeight(*(a1 + 120), *(a1 + 136) + (a3 + *(a1 + 148)));
  return DisplayObject::setXY(*(a1 + 128), 0.0, 0.0);
}

//----- (00000000003962C8) ----------------------------------------------------
__int64 __fastcall Popover::isFadingOut(__int64 a1)
{
  return *(a1 + 232);
}

//----- (0000000000396A98) ----------------------------------------------------
float __fastcall Popover::setPosition(__int64 a1, float result, float a3)
{
  int v3; // w8

  v3 = *(a1 + 172);
  *(a1 + 152) = result;
  *(a1 + 156) = a3;
  switch ( v3 )
  {
    case 0:
      a3 = a3 - *(a1 + 168);
      goto LABEL_3;
    case 1:
      result = result - *(a1 + 168);
      goto LABEL_3;
    case 2:
      a3 = *(a1 + 168) + a3;
      goto LABEL_3;
    case 3:
    case 4:
      result = *(a1 + 168) + result;
LABEL_3:
      result = DisplayObject::setPixelSnappedXY(a1, result, a3);
      break;
    default:
      return result;
  }
  return result;
}

//----- (000000000039A708) ----------------------------------------------------
long double __fastcall Popover::getTextFieldHeights(__int64 *a1, __int64 a2, long double a3)
{
  __int64 v6; // x23
  Sprite *v7; // x21
  float v8; // s9
  long double TextHeight; // q0
  long double v10; // q0
  _QWORD v12[3]; // [xsp+8h] [xbp-58h] BYREF

  v12[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( Sprite::getNumChildren(a2) >= 1 )
  {
    v6 = 0;
    do
    {
      v7 = *(*(a2 + 72) + 8 * v6);
      if ( ((*(*v7 + 128LL))(v7) & 1) != 0 )
      {
        Rect::Rect(v12);
        DisplayObject::getBounds(a2, a1[13], v12, 0);
        v8 = *(v12 + 1);
        TextHeight = TextField::getTextHeight(v7);
        *&a3 = fmaxf(*&TextHeight + v8, *&a3);
        Rect::~Rect(v12);
      }
      if ( v7 != a2 && ((*(*v7 + 136LL))(v7) & 1) != 0 )
      {
        Popover::getTextFieldHeights(a1, v7, *&a3);
        a3 = v10;
      }
      ++v6;
    }
    while ( v6 < Sprite::getNumChildren(a2) );
  }
  return a3;
}
// 39A7E8: variable 'v10' is possibly undefined

//----- (0000000000446CC4) ----------------------------------------------------
__int64 __fastcall Popover::touchPressed(__int64 a1, __int64 a2)
{
  Sprite::touchPressed(a1, a2);
  return 1;
}

//----- (000000000044FAD4) ----------------------------------------------------
void __fastcall Popover::addGUIContainer(__int64 a1, __int64 a2)
{
  unsigned __int64 v4; // x8
  __int64 *v5; // x9
  _BYTE *v6; // x21
  signed __int64 v7; // x22
  __int64 v8; // x24
  __int64 v9; // x8
  unsigned __int64 v10; // x8
  unsigned __int64 v11; // x25
  char *v12; // x23
  __int64 *v13; // x26
  _QWORD *v14; // x26
  __int64 *v15; // x8
  __int64 *v16; // x9
  _BYTE *v17; // x21
  signed __int64 v18; // x22
  __int64 v19; // x24
  __int64 v20; // x8
  unsigned __int64 v21; // x8
  unsigned __int64 v22; // x25
  char *v23; // x23
  __int64 *v24; // x26
  _QWORD *v25; // x26

  (*(*a2 + 104LL))(a2, 1);
  Sprite::addChild(*(a1 + 104), a2);
  v5 = *(a1 + 192);
  v4 = *(a1 + 200);
  if ( v5 < v4 )
  {
    *v5 = a2;
    *(a1 + 192) = v5 + 1;
    goto LABEL_17;
  }
  v6 = *(a1 + 184);
  v7 = v5 - v6;
  v8 = (v5 - v6) >> 3;
  if ( (v8 + 1) >> 61 )
    goto LABEL_26;
  v9 = v4 - v6;
  if ( (v9 >> 3) > 0xFFFFFFFFFFFFFFELL )
  {
    v11 = 0x1FFFFFFFFFFFFFFFLL;
  }
  else
  {
    v10 = v9 >> 2;
    if ( v10 >= v8 + 1 )
      v11 = v10;
    else
      v11 = v8 + 1;
    if ( !v11 )
    {
      v12 = 0;
      goto LABEL_13;
    }
    if ( v11 >> 61 )
      goto LABEL_26;
  }
  v12 = ___Znwm(8 * v11);
LABEL_13:
  v13 = &v12[8 * v8];
  *v13 = a2;
  v14 = v13 + 1;
  if ( v7 >= 1 )
    __memcpy(v12, v6, v7);
  *(a1 + 184) = v12;
  *(a1 + 192) = v14;
  *(a1 + 200) = &v12[8 * v11];
  if ( v6 )
    ___ZdlPv(v6);
LABEL_17:
  v16 = *(a1 + 216);
  v15 = *(a1 + 224);
  if ( v16 != v15 )
  {
    *v16 = a2;
    *(a1 + 216) = v16 + 1;
    goto LABEL_33;
  }
  v17 = *(a1 + 208);
  v18 = v16 - v17;
  v19 = (v16 - v17) >> 3;
  if ( (v19 + 1) >> 61 )
LABEL_26:
    __abort();
  v20 = v15 - v17;
  if ( (v20 >> 3) > 0xFFFFFFFFFFFFFFELL )
  {
    v22 = 0x1FFFFFFFFFFFFFFFLL;
  }
  else
  {
    v21 = v20 >> 2;
    if ( v21 >= v19 + 1 )
      v22 = v21;
    else
      v22 = v19 + 1;
    if ( !v22 )
    {
      v23 = 0;
      goto LABEL_29;
    }
    if ( v22 >> 61 )
      goto LABEL_26;
  }
  v23 = ___Znwm(8 * v22);
LABEL_29:
  v24 = &v23[8 * v19];
  *v24 = a2;
  v25 = v24 + 1;
  if ( v18 >= 1 )
    __memcpy(v23, v17, v18);
  *(a1 + 208) = v23;
  *(a1 + 216) = v25;
  *(a1 + 224) = &v23[8 * v22];
  if ( v17 )
    ___ZdlPv(v17);
LABEL_33:
  *(a1 + 233) = 1;
}

//----- (000000000047AA80) ----------------------------------------------------
__int64 __fastcall Popover::setAlignment(__int64 result, int a2)
{
  *(result + 172) = a2;
  return result;
}

//----- (000000000049E8B0) ----------------------------------------------------
__int64 __fastcall Popover::update(__int64 a1, float a2)
{
  float v3; // s2
  float v4; // s0
  long double v5; // q2
  float v6; // s0
  float v7; // s9
  float v8; // s2
  int v9; // w20
  unsigned int v10; // w8
  float v11; // s10
  float v12; // s11
  float v13; // s12
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x0
  float v17; // s14
  int v18; // w8
  __int64 v19; // x0
  float v20; // s12
  float v21; // s0
  float v22; // s1
  float v23; // s0
  float v24; // s12
  float v25; // s0
  __int64 v26; // x20
  float v27; // s0
  float v28; // s11
  float v29; // s0
  __int64 v30; // x20
  float v31; // s0
  float v32; // s11
  float v33; // s0
  __int64 v34; // x20
  float v35; // s12
  float v36; // s8
  float v37; // s0
  float v38; // s1
  float v39; // s8
  float v40; // s0
  __int64 v41; // x20
  float v42; // s0
  float v43; // s8
  float v44; // s0
  __int64 v45; // x20
  float v46; // s0
  float Height; // s0
  float v48; // s8
  float v49; // s9
  float v50; // s0
  float v51; // s1
  float v52; // s2
  float v53; // s1
  __int64 v55; // [xsp+8h] [xbp-68h] BYREF
  float v56; // [xsp+10h] [xbp-60h]
  float v57; // [xsp+14h] [xbp-5Ch]
  __int64 v58; // [xsp+18h] [xbp-58h]

  v58 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *(a1 + 232) )
    v3 = -6.0;
  else
    v3 = 6.0;
  v4 = *(a1 + 160) + (a2 * v3);
  *(a1 + 160) = v4;
  if ( v4 > 1.0 )
  {
    v4 = 1.0;
    *(a1 + 160) = 1065353216;
  }
  DisplayObject::setAlpha(*(a1 + 112), v4 * 1.6667);
  if ( *(a1 + 233) )
  {
    Popover::rotateToAlignment(a1);
    Rect::Rect(&v55);
    DisplayObject::getGlobalBounds(a1, &v55, 0);
    if ( *(a1 + 234) )
    {
      v6 = *(a1 + 164);
      v7 = v6 * 0.5;
      v8 = *(Stage::sm_pInstance + 324);
      if ( v8 == 0.0 )
        v8 = 0.1;
      v9 = *(Stage::sm_pInstance + 484) - ((*(Stage::sm_pInstance + 64) + *(Stage::sm_pInstance + 60)) / v8);
      v10 = *(a1 + 172);
      v11 = (*(Stage::sm_pInstance + 488) - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v8));
      v12 = v9;
      if ( !v10 )
      {
        v13 = v6 * -0.5;
        if ( *(&v55 + 1) < (v6 * -0.5) )
        {
          v14 = *(a1 + 104);
          *(a1 + 172) = 2;
          DisplayObject::setXY(v14, 0.0, 0.0);
          Popover::rotateToAlignment(a1);
          DisplayObject::getGlobalBounds(a1, &v55, 0);
          if ( v57 > (v7 + v11) )
          {
            v15 = *(a1 + 104);
            *(a1 + 172) = 3;
            DisplayObject::setXY(v15, 0.0, 0.0);
            Popover::rotateToAlignment(a1);
            DisplayObject::getGlobalBounds(a1, &v55, 0);
            if ( v56 > (v7 + v12) )
            {
              v16 = *(a1 + 104);
              *(a1 + 172) = 1;
              DisplayObject::setXY(v16, 0.0, 0.0);
              Popover::rotateToAlignment(a1);
              DisplayObject::getGlobalBounds(a1, &v55, 0);
              v17 = *&v55;
              if ( *&v55 < v13 )
              {
                if ( v9 >= 0 )
                  v18 = v9;
                else
                  v18 = v9 + 1;
                if ( *(a1 + 152) >= (v18 >> 1) )
                {
                  v21 = DisplayObject::getX(a1);
                  v22 = v13 - v17;
                }
                else
                {
                  v19 = *(a1 + 104);
                  *(a1 + 172) = 3;
                  DisplayObject::setXY(v19, 0.0, 0.0);
                  Popover::rotateToAlignment(a1);
                  DisplayObject::getGlobalBounds(a1, &v55, 0);
                  v20 = v56;
                  v21 = DisplayObject::getX(a1);
                  v22 = (v7 + v12) - v20;
                }
                DisplayObject::setX(a1, v22 + v21);
              }
            }
          }
        }
        v10 = *(a1 + 172);
      }
      if ( v10 > 4 || ((1 << v10) & 0x15) == 0 )
        goto LABEL_35;
      v23 = *(a1 + 164);
      if ( *&v55 < -v23 )
      {
        v24 = *&v55 + v7;
        v25 = DisplayObject::getX(a1);
        DisplayObject::setX(a1, v25 - v24);
        v26 = *(a1 + 128);
        v27 = DisplayObject::getX(v26);
        DisplayObject::setX(v26, v27 + v24);
        v23 = *(a1 + 164);
      }
      if ( (v12 - v56) < v23 )
      {
        v28 = (v12 - v56) + v7;
        v29 = DisplayObject::getX(a1);
        DisplayObject::setX(a1, v29 + v28);
        v30 = *(a1 + 128);
        v31 = DisplayObject::getX(v30);
        DisplayObject::setX(v30, v31 - v28);
      }
      v32 = fabsf((*(a1 + 164) * -3.0) + (Rect::getWidth(&v55) * 0.5));
      if ( fabsf(DisplayObject::getX(*(a1 + 128))) > v32 )
      {
        if ( *(a1 + 172) == 4 )
        {
LABEL_35:
          if ( v57 > v11 )
          {
            v39 = (v57 - v11) - v7;
            v40 = DisplayObject::getY(a1);
            DisplayObject::setY(a1, v40 - v39);
            v41 = *(a1 + 128);
            v42 = DisplayObject::getY(v41);
            DisplayObject::setY(v41, v42 + v39);
          }
          if ( *(&v55 + 1) < 0.0 )
          {
            v43 = *(&v55 + 1) + v7;
            v44 = DisplayObject::getY(a1);
            DisplayObject::setY(a1, v44 - v43);
            v45 = *(a1 + 128);
            v46 = DisplayObject::getY(v45);
            DisplayObject::setY(v45, v46 + v43);
          }
          Height = Rect::getHeight(&v55);
          if ( *(a1 + 172) != 4 )
          {
            v48 = *(a1 + 164) + *(a1 + 164);
            v49 = Height - v48;
            v50 = DisplayObject::getY(*(a1 + 128));
            v51 = fabsf(v50);
            v52 = 0.0;
            if ( v51 > v49 )
              v52 = v51 - v49;
            if ( v51 >= v48 )
              v53 = v52;
            else
              v53 = v51 - v48;
            DisplayObject::setY(*(a1 + 128), v53 + v50);
          }
          goto LABEL_46;
        }
        v33 = DisplayObject::getX(*(a1 + 128));
        v34 = *(a1 + 128);
        v35 = fabsf(v33);
        v36 = v33;
        v37 = DisplayObject::getX(v34);
        v38 = v32 - v35;
        if ( v36 < 0.0 )
          v38 = v35 - v32;
        DisplayObject::setX(v34, v37 + v38);
      }
      if ( *(a1 + 172) == 4 )
        goto LABEL_35;
    }
LABEL_46:
    Rect::~Rect(&v55);
  }
  LODWORD(v5) = 1.0;
  (*(**(a1 + 96) + 24LL))(*(a1 + 96), *(a1 + 160), 0.0, 1.0, v5);
  return (*(*a1 + 40LL))(a1);
}
// 49ED38: variable 'v5' is possibly undefined
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (000000000054E308) ----------------------------------------------------
// Alternative name is '_ZN7PopoverC1Ebi'
_QWORD *__fastcall Popover::Popover(__int64 a1, char a2, int a3)
{
  char v3; // w21

  v3 = a2 & 1;
  Sprite::Sprite(a1, 1);
  *(a1 + 96) = 0u;
  *(a1 + 112) = 0u;
  *(a1 + 128) = 0u;
  *(a1 + 144) = 0u;
  *(a1 + 184) = 0u;
  *(a1 + 200) = 0u;
  *(a1 + 216) = 0u;
  *(a1 + 160) = 0;
  *(a1 + 232) = 0;
  *(a1 + 172) = 0;
  *(a1 + 176) = a3;
  *a1 = off_D2ECE8;
  *(a1 + 164) = 1098907648;
  *(a1 + 234) = v3;
  return Popover::initializeMovieClips(a1);
}
// D2ECE8: using guessed type void (__fastcall *off_D2ECE8[2])(Popover *__hidden this);

//----- (000000000060B24C) ----------------------------------------------------
__int64 __fastcall Popover::setOffset(__int64 result, float a2)
{
  *(result + 168) = a2;
  return result;
}

//----- (000000000063CBA4) ----------------------------------------------------
void __fastcall Popover::~Popover(void *a1)
{
  Popover::~Popover(a1);
  ___ZdlPv(a1);
}

//----- (000000000066337C) ----------------------------------------------------
// Alternative name is '_ZN7PopoverD1Ev'
double __fastcall Popover::~Popover(__int64 a1)
{
  __int64 *v1; // x8
  _QWORD *v2; // x9
  unsigned int v4; // w20
  __int64 v5; // x0
  __int64 v6; // x10
  __int64 v8; // x0
  void *v9; // x20
  __int64 v10; // x0
  void *v11; // x0
  void *v12; // x0

  v1 = *(a1 + 184);
  v2 = *(a1 + 192);
  *a1 = off_D2ECE8;
  if ( v2 != v1 )
  {
    v4 = 1;
    v5 = *v1;
    if ( *v1 )
      goto LABEL_5;
    while ( 1 )
    {
      v6 = v4;
      if ( v4++ >= (v2 - v1) )
        break;
      v5 = v1[v6];
      if ( v5 )
      {
LABEL_5:
        (*(*v5 + 8LL))(v5);
        v1 = *(a1 + 184);
        v2 = *(a1 + 192);
      }
    }
  }
  v8 = *(a1 + 104);
  if ( v8 )
    (*(*v8 + 8LL))(v8);
  v9 = *(a1 + 112);
  if ( v9 )
  {
    MovieClip::~MovieClip(*(a1 + 112));
    ___ZdlPv(v9);
  }
  v10 = *(a1 + 96);
  if ( v10 )
    (*(*v10 + 8LL))(v10);
  *(a1 + 160) = 0;
  *(a1 + 128) = 0u;
  *(a1 + 144) = 0u;
  *(a1 + 96) = 0u;
  *(a1 + 112) = 0u;
  v11 = *(a1 + 208);
  *(a1 + 172) = 0xFFFFFFFF00000000LL;
  *(a1 + 164) = 1098907648;
  *(a1 + 232) = 0;
  *(a1 + 234) = 0;
  if ( v11 )
  {
    *(a1 + 216) = v11;
    ___ZdlPv(v11);
  }
  v12 = *(a1 + 184);
  if ( v12 )
  {
    *(a1 + 192) = v12;
    ___ZdlPv(v12);
  }
  return Sprite::~Sprite(a1);
}
// D2ECE8: using guessed type void (__fastcall *off_D2ECE8[2])(Popover *__hidden this);

//----- (000000000069E564) ----------------------------------------------------
__int64 __fastcall Popover::touchReleased(_BYTE *a1, __int64 a2)
{
  if ( ((*(*a1 + 216LL))(a1, *(a2 + 80)) & 1) != 0 )
    a1[232] = 1;
  Sprite::touchReleased(a1, a2);
  return 1;
}

//----- (0000000000706204) ----------------------------------------------------
void __fastcall Popover::addContent(__int64 a1, __int64 a2)
{
  __int64 *v4; // x8
  __int64 *v5; // x9
  _BYTE *v6; // x21
  signed __int64 v7; // x22
  __int64 v8; // x24
  __int64 v9; // x8
  unsigned __int64 v10; // x8
  unsigned __int64 v11; // x25
  char *v12; // x23
  __int64 *v13; // x26
  _QWORD *v14; // x26

  (*(*a2 + 104LL))(a2, 1);
  Sprite::addChild(*(a1 + 104), a2);
  v5 = *(a1 + 192);
  v4 = *(a1 + 200);
  if ( v5 != v4 )
  {
    *v5 = a2;
    *(a1 + 192) = v5 + 1;
    goto LABEL_17;
  }
  v6 = *(a1 + 184);
  v7 = v5 - v6;
  v8 = (v5 - v6) >> 3;
  if ( (v8 + 1) >> 61 )
LABEL_10:
    __abort();
  v9 = v4 - v6;
  if ( (v9 >> 3) > 0xFFFFFFFFFFFFFFELL )
  {
    v11 = 0x1FFFFFFFFFFFFFFFLL;
  }
  else
  {
    v10 = v9 >> 2;
    if ( v10 >= v8 + 1 )
      v11 = v10;
    else
      v11 = v8 + 1;
    if ( !v11 )
    {
      v12 = 0;
      goto LABEL_13;
    }
    if ( v11 >> 61 )
      goto LABEL_10;
  }
  v12 = ___Znwm(8 * v11);
LABEL_13:
  v13 = &v12[8 * v8];
  *v13 = a2;
  v14 = v13 + 1;
  if ( v7 >= 1 )
    __memcpy(v12, v6, v7);
  *(a1 + 184) = v12;
  *(a1 + 192) = v14;
  *(a1 + 200) = &v12[8 * v11];
  if ( v6 )
    ___ZdlPv(v6);
LABEL_17:
  *(a1 + 233) = 1;
}

//----- (00000000007BE5BC) ----------------------------------------------------
long double __fastcall Popover::getCurrentContentWidth(__int64 *a1)
{
  long double v2; // q0

  v2 = (*(*a1[13] + 88LL))(a1[13]);
  return Popover::getTextFieldWidths(a1, a1[13], v2);
}

//----- (00000000007FF150) ----------------------------------------------------
// Alternative name is '_ZN7PopoverC1Effibi'
void __fastcall Popover::Popover(__int64 a1, int a2, char a3, int a4, float a5, float a6)
{
  char v11; // w22

  v11 = a3 & 1;
  Sprite::Sprite(a1, 1);
  *(a1 + 96) = 0u;
  *(a1 + 112) = 0u;
  *(a1 + 128) = 0u;
  *(a1 + 144) = 0u;
  *(a1 + 184) = 0u;
  *(a1 + 200) = 0u;
  *(a1 + 216) = 0u;
  *(a1 + 172) = 0xFFFFFFFF00000000LL;
  *(a1 + 160) = 0;
  *(a1 + 232) = 0;
  *a1 = off_D2ECE8;
  *(a1 + 164) = 1098907648;
  *(a1 + 234) = 0;
  Popover::initializeMovieClips(a1);
  *(a1 + 176) = a4;
  *(a1 + 234) = v11;
  Popover::setPosition(a1, a5, a6);
  *(a1 + 172) = a2;
}
// D2ECE8: using guessed type void (__fastcall *off_D2ECE8[2])(Popover *__hidden this);

//----- (000000000091D0C0) ----------------------------------------------------
__int64 __fastcall Popover::fadeOut(__int64 result)
{
  *(result + 232) = 1;
  return result;
}

//----- (000000000095B930) ----------------------------------------------------
long double __fastcall Popover::getCurrentContentHeight(__int64 *a1)
{
  long double v2; // q0

  v2 = (*(*a1[13] + 96LL))(a1[13]);
  return Popover::getTextFieldHeights(a1, a1[13], v2);
}

//----- (0000000000A51E0C) ----------------------------------------------------
__int64 Popover::getPopoverType()
{
  return 0;
}
