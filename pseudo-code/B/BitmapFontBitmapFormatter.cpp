//
// Group: BitmapFontBitmapFormatter
// Total functions: 16
//

//----- (0000000000317CF0) ----------------------------------------------------
float __fastcall BitmapFont::BitmapFormatter::getTextHeight(__int64 a1)
{
  long double v1; // q8
  _QWORD *Codepoint; // x20
  int v4; // w22
  int v5; // w0
  int v6; // w21
  _BYTE *v7; // x0
  int v9; // [xsp+Ch] [xbp-34h] BYREF
  int v10; // [xsp+18h] [xbp-28h] BYREF
  int v11; // [xsp+1Ch] [xbp-24h] BYREF

  (*(*a1 + 8LL))(a1);
  Codepoint = (a1 + 56);
  if ( *(a1 + 52) > 7 )
    Codepoint = *Codepoint;
  if ( *(a1 + 112) )
    LODWORD(v1) = *(a1 + 44);
  else
    *&v1 = 100000.0;
  v4 = 0;
  if ( *Codepoint )
  {
    do
    {
      while ( 1 )
      {
        v11 = 0;
        v5 = (*(**(a1 + 80) + 184LL))(*(a1 + 80), Codepoint, 0, &v11, 0, v1, *(a1 + 100));
        if ( v5 >= 1 )
          break;
        v10 = 0;
        Codepoint = String::getCodepoint(Codepoint, &v10);
        if ( !*Codepoint )
          return ceilf(*(a1 + 100) * (*(**(a1 + 80) + 144LL))(*(a1 + 80))) * v4;
      }
      v6 = v5;
      do
      {
        v9 = 0;
        v7 = String::getCodepoint(Codepoint, &v9);
        --v6;
        Codepoint = v7;
      }
      while ( v6 );
      ++v4;
    }
    while ( *v7 );
  }
  return ceilf(*(a1 + 100) * (*(**(a1 + 80) + 144LL))(*(a1 + 80))) * v4;
}
// 317D9C: variable 'v1' is possibly undefined

//----- (000000000050FF9C) ----------------------------------------------------
__int64 __fastcall BitmapFont::BitmapFormatter::getGlyphFontSize(__int64 a1)
{
  return (*(*a1 + 48LL))(a1);
}

//----- (0000000000690614) ----------------------------------------------------
float __fastcall BitmapFont::BitmapFormatter::getLineAscent(__int64 a1)
{
  return *(a1 + 100) * (*(**(a1 + 80) + 168LL))(*(a1 + 80));
}

//----- (00000000007C5ED4) ----------------------------------------------------
__int64 BitmapFont::BitmapFormatter::getLineBegin()
{
  return 0;
}

//----- (00000000007FC790) ----------------------------------------------------
double __fastcall BitmapFont::BitmapFormatter::reset(__int64 a1)
{
  _QWORD *v2; // x8
  int v3; // w8

  v2 = (a1 + 56);
  if ( *(a1 + 52) > 7 )
    v2 = *v2;
  *(a1 + 64) = v2;
  *(a1 + 72) = 0;
  *(a1 + 88) = 0;
  *(a1 + 8) = 0;
  *(a1 + 104) = 0;
  BitmapFont::BitmapFormatter::nextLine(a1);
  v3 = *(a1 + 16);
  *(a1 + 20) = 0xFFFFFFFF00000000LL;
  *(a1 + 12) = v3;
  return NAN;
}

//----- (00000000008C233C) ----------------------------------------------------
void __fastcall BitmapFont::BitmapFormatter::nextLine(__int64 a1)
{
  int v1; // w8
  int v3; // w0
  int v4; // w8
  __int64 v5; // x0
  int v6; // w8
  int v7; // w9
  __int64 v8; // x0
  int v9; // w8
  float v10; // s0

  v1 = *(a1 + 112);
  *(a1 + 88) = 0;
  if ( v1 )
  {
    *(a1 + 40) = 0;
    v3 = (*(**(a1 + 80) + 184LL))(*(a1 + 80), *(a1 + 64), 0, a1 + 40, 0, *(a1 + 44), *(a1 + 100));
    v4 = *(a1 + 20);
    *(a1 + 76) = v3;
    v5 = *(a1 + 80);
    *(a1 + 8) = 0;
    *(a1 + 104) = 0;
    *(a1 + 20) = v4 + 1;
    *(a1 + 12) = *(a1 + 12) + (*(a1 + 100) * (*(*v5 + 144LL))(v5));
  }
  else
  {
    v6 = *(a1 + 48);
    v7 = *(a1 + 16);
    v8 = *(a1 + 80);
    *(a1 + 20) = 0;
    *(a1 + 76) = v6;
    *(a1 + 8) = 0;
    *(a1 + 12) = v7;
    *(a1 + 104) = 0;
    *(a1 + 40) = (*(*v8 + 160LL))(v8, *(a1 + 64), 0.0, *(a1 + 100));
  }
  v9 = *(a1 + 96);
  if ( v9 == 2 )
  {
    v10 = ceilf((*(a1 + 44) - ceilf(*(a1 + 40))) * 0.5);
  }
  else
  {
    v10 = 0.0;
    if ( v9 == 1 )
      v10 = *(a1 + 44) - ceilf(*(a1 + 40));
  }
  *(a1 + 104) = v10;
  *(a1 + 8) = v10;
}

//----- (00000000008D0074) ----------------------------------------------------
float __fastcall BitmapFont::BitmapFormatter::getLineHeight(__int64 a1)
{
  return ceilf(*(a1 + 100) * (*(**(a1 + 80) + 144LL))(*(a1 + 80)));
}

//----- (00000000008D311C) ----------------------------------------------------
__int64 __fastcall BitmapFont::BitmapFormatter::nextGlyph(__int64 a1, __int64 a2)
{
  int v2; // w8
  int v3; // w9
  __int64 Codepoint; // x0
  int v7; // w8
  __int64 v8; // x13
  int v9; // w8
  bool v10; // vf
  int v11; // w8
  __int64 v12; // x9
  __int64 v13; // x11
  int v14; // w14
  __int64 result; // x0
  _DWORD *v16; // x8
  int *v17; // x14
  float v18; // s0
  int v19; // w12
  int v20; // w12
  int *v21; // x13
  int v22; // w14
  int v23; // w16
  int *v24; // x15
  int *v25; // x17
  int v26; // w1
  int v27; // w0
  int v28; // w2
  bool v29; // w5
  __int64 v30; // x9
  float v31; // s2
  float v32; // s1
  int32x4_t v33; // q3
  int v34; // w10
  float v35; // s0
  int v36; // w11
  float v37; // s1
  int v38; // [xsp+Ch] [xbp-14h] BYREF

  v2 = *(a1 + 72);
  v3 = *(a1 + 76);
  *(a1 + 8) = *(a1 + 104);
  if ( v2 >= v3 )
  {
    BitmapFont::BitmapFormatter::nextLine(a1);
    *(a1 + 72) = 0;
  }
  v38 = 0;
  Codepoint = String::getCodepoint(*(a1 + 64), &v38);
  v7 = *(a1 + 72);
  *(a1 + 64) = Codepoint;
  *(a1 + 72) = v7 + 1;
  *(a2 + 14) = 0;
  *a2 = 0;
  *(a2 + 8) = 0;
  if ( !v38 )
    return 0;
  if ( *(a1 + 76) < 1 )
    return 1;
  v8 = *(a1 + 80);
  v9 = *(v8 + 96);
  v10 = __OFSUB__(v9, 1);
  v11 = v9 - 1;
  if ( v11 < 0 != v10 )
    return 1;
  v12 = *(v8 + 104);
  if ( v11 < 1 )
  {
    v13 = 0;
  }
  else
  {
    LODWORD(v13) = 0;
    do
    {
      v14 = (v11 + v13) >> 1;
      if ( *(v12 + 40LL * v14) < v38 )
        LODWORD(v13) = v14 + 1;
      else
        v11 = (v11 + v13) >> 1;
    }
    while ( v11 > v13 );
    v13 = v13;
  }
  v16 = (v12 + 40 * v13);
  result = 1;
  if ( *v16 == v38 && v16 )
  {
    v17 = *(a1 + 88);
    v18 = 0.0;
    if ( !v17 )
      goto LABEL_40;
    v19 = *(v8 + 112);
    v10 = __OFSUB__(v19, 1);
    v20 = v19 - 1;
    if ( v20 < 0 != v10 )
      goto LABEL_40;
    v21 = *(v8 + 120);
    v22 = *v17;
    if ( *v21 > v22 )
      goto LABEL_40;
    v23 = v21[3 * v20];
    if ( v23 < v22 )
      goto LABEL_40;
    if ( *v21 == v22 )
    {
      if ( v21[1] == v38 )
        v24 = v21;
      else
        v24 = 0;
      if ( v23 != v22 )
        goto LABEL_29;
    }
    else
    {
      v24 = 0;
      if ( v23 != v22 )
        goto LABEL_29;
    }
    v25 = v21;
    if ( v21[3 * v20 + 1] == v38 )
    {
LABEL_39:
      v18 = v25[2];
LABEL_40:
      v30 = v12 + 40 * v13;
      v31 = *(a1 + 100);
      v32 = *(v30 + 36);
      *(a1 + 108) = ceilf(v31 * v32);
      v33 = vmulq_f32(*(v30 + 12), vdupq_n_s32(0x477FFF00u));
      *a2 = vmovn_s32(vcvtq_u32_f32(vuzp1q_s32(v33, vrev64q_s32(v33))));
      v34 = *(v30 + 28);
      v35 = ceilf((v18 + v32) * v31);
      *(a2 + 8) = vcvtps_s32_f32(v31 * v34);
      v36 = *(v30 + 32);
      *(a2 + 10) = vcvtps_s32_f32(v31 * v36);
      *(a2 + 12) = vcvtps_s32_f32(v31 * (*(v30 + 4) + v34));
      *(a2 + 14) = vcvtps_s32_f32(v31 * (*(v30 + 8) + v36));
      v37 = *(a1 + 8);
      LODWORD(v30) = *(a1 + 24);
      *(a1 + 88) = v16;
      *(a1 + 104) = v37 + v35;
      *(a1 + 24) = v30 + 1;
      return 1;
    }
LABEL_29:
    v25 = v24;
    if ( !v24 )
    {
      while ( 1 )
      {
        v26 = (v24 + v20) >> 1;
        if ( v26 == v24 || v26 == v20 )
          goto LABEL_40;
        v25 = &v21[3 * v26];
        v28 = *v25;
        v27 = v25[1];
        v29 = *v25 == v22;
        if ( *v25 < v22 || v29 && v27 < v38 )
          LODWORD(v24) = (v24 + v20) >> 1;
        if ( v28 > v22 || v29 && v27 > v38 )
          v20 = v26;
        if ( v25 && v28 == v22 && v27 == v38 )
          goto LABEL_39;
      }
    }
    goto LABEL_39;
  }
  return result;
}

//----- (000000000090145C) ----------------------------------------------------
__int64 BitmapFont::BitmapFormatter::getLineLength()
{
  return 0;
}

//----- (0000000000901D08) ----------------------------------------------------
float __fastcall BitmapFont::BitmapFormatter::getLineWidth(__int64 a1)
{
  return *(a1 + 40);
}

//----- (0000000000901E84) ----------------------------------------------------
float __fastcall BitmapFont::BitmapFormatter::getGlyphAdvance(__int64 a1)
{
  return *(a1 + 108);
}

//----- (00000000009A7B9C) ----------------------------------------------------
_QWORD *__fastcall BitmapFont::BitmapFormatter::~BitmapFormatter(_QWORD *a1)
{
  *a1 = &off_D44978;
  String::~String((a1 + 6));
  return FontFormatter::~FontFormatter(a1);
}
// D44978: using guessed type __int64 (__fastcall *off_D44978)();

//----- (00000000009E869C) ----------------------------------------------------
void __fastcall BitmapFont::BitmapFormatter::~BitmapFormatter(_QWORD *a1)
{
  *a1 = &off_D44978;
  String::~String((a1 + 6));
  FontFormatter::~FontFormatter(a1);
  ___ZdlPv(a1);
}
// D44978: using guessed type __int64 (__fastcall *off_D44978)();

//----- (0000000000A2D744) ----------------------------------------------------
__int64 BitmapFont::BitmapFormatter::isBaseDirRTL()
{
  return 0;
}

//----- (0000000000A5D82C) ----------------------------------------------------
__int64 BitmapFont::BitmapFormatter::isColor()
{
  return 0;
}

//----- (0000000000A6E058) ----------------------------------------------------
float BitmapFont::BitmapFormatter::getLineCharacterOffset()
{
  return 0.0;
}
