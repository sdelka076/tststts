//
// Group: BitmapFont
// Total functions: 27
//

//----- (0000000000281748) ----------------------------------------------------
__int64 __fastcall BitmapFont::hasGlyphsFor(__int64 a1, __int64 a2)
{
  _BYTE *v2; // x1
  _BYTE *v3; // x8
  _BYTE *v4; // t1
  _BYTE *Codepoint; // x0
  int v7; // w8
  int v8; // w10
  __int64 v9; // x9
  int v10; // w11
  int v11; // w12
  __int64 v12; // x10
  _DWORD *v13; // x9
  int v15; // [xsp+Ch] [xbp-14h] BYREF

  v4 = *(a2 + 8);
  v2 = (a2 + 8);
  v3 = v4;
  if ( *(v2 - 1) >= 8 )
    Codepoint = v3;
  else
    Codepoint = v2;
  while ( *Codepoint )
  {
    v15 = 0;
    Codepoint = String::getCodepoint(Codepoint, &v15);
    v7 = *(a1 + 96);
    v8 = v7 - 1;
    if ( v7 >= 1 )
    {
      v9 = *(a1 + 104);
      if ( v8 < 1 )
      {
        v12 = 0;
      }
      else
      {
        v10 = 0;
        do
        {
          v11 = (v8 + v10) >> 1;
          if ( *(v9 + 40LL * v11) < v15 )
            v10 = v11 + 1;
          else
            v8 = (v8 + v10) >> 1;
        }
        while ( v8 > v10 );
        v12 = v10;
      }
      v13 = (v9 + 40 * v12);
      if ( *v13 == v15 )
      {
        if ( v13 )
          continue;
      }
    }
    return 0;
  }
  return 1;
}

//----- (00000000002B18B8) ----------------------------------------------------
__int64 __fastcall BitmapFont::getSize(__int64 a1)
{
  return *(a1 + 36);
}

//----- (0000000000363110) ----------------------------------------------------
long double __fastcall BitmapFont::stringWidth(__int64 a1, _BYTE *a2, float a3, float a4)
{
  long double v4; // q10
  _BYTE *v7; // x8
  int v9; // w22
  int *v10; // x15
  float v11; // s0
  __int64 Codepoint; // x0
  int v13; // w8
  bool v14; // cc
  int v15; // w11
  __int64 v16; // x10
  int v17; // w12
  int v18; // w13
  __int64 v19; // x11
  _DWORD *v20; // x12
  int v21; // w12
  bool v22; // vf
  int v23; // w12
  _DWORD *v24; // x13
  int v25; // w15
  int *v26; // x14
  int v27; // w17
  int v28; // w0
  int v29; // w16
  bool v30; // w3
  int v32; // [xsp+Ch] [xbp-34h] BYREF

  if ( *a2 )
  {
    v7 = a2;
    v9 = 0;
    LODWORD(v4) = 0;
    while ( 1 )
    {
      Codepoint = String::getCodepoint(v7, &v32);
      v13 = *(a1 + 96);
      v15 = v13 - 1;
      v14 = v13 < 1;
      v7 = Codepoint;
      if ( v14 )
        goto LABEL_6;
      v16 = *(a1 + 104);
      if ( v15 < 1 )
      {
        v19 = 0;
      }
      else
      {
        v17 = 0;
        do
        {
          v18 = (v15 + v17) >> 1;
          if ( *(v16 + 40LL * v18) < v32 )
            v17 = v18 + 1;
          else
            v15 = (v15 + v17) >> 1;
        }
        while ( v15 > v17 );
        v19 = v17;
      }
      v20 = (v16 + 40 * v19);
      if ( *v20 != v32 || !v20 )
        goto LABEL_6;
      v21 = *(a1 + 112);
      v11 = 0.0;
      v22 = __OFSUB__(v21, 1);
      v23 = v21 - 1;
      if ( v23 < 0 == v22 )
      {
        v24 = *(a1 + 120);
        if ( *v24 <= v9 )
        {
          v25 = v24[3 * v23];
          if ( v25 >= v9 )
            break;
        }
      }
LABEL_5:
      v9 = v32;
      *&v4 = ceilf(((v11 + a3) + *(v16 + 40 * v19 + 36)) * a4) + *&v4;
LABEL_6:
      if ( !*v7 )
        return v4;
    }
    if ( *v24 == v9 )
    {
      if ( v24[1] == v32 )
        v26 = *(a1 + 120);
      else
        v26 = 0;
      if ( v25 != v9 )
        goto LABEL_3;
    }
    else
    {
      v26 = 0;
      if ( v25 != v9 )
        goto LABEL_3;
    }
    v10 = *(a1 + 120);
    if ( v24[3 * v23 + 1] == v32 )
    {
LABEL_4:
      v11 = v10[2];
      goto LABEL_5;
    }
LABEL_3:
    v10 = v26;
    if ( !v26 )
    {
      while ( 1 )
      {
        v27 = (v26 + v23) >> 1;
        if ( v27 == v26 || v27 == v23 )
          goto LABEL_5;
        v10 = &v24[3 * v27];
        v28 = *v10;
        v29 = v10[1];
        v30 = *v10 == v9;
        if ( *v10 < v9 || v30 && v29 < v32 )
          LODWORD(v26) = (v26 + v23) >> 1;
        if ( v28 > v9 || v30 && v29 > v32 )
          v23 = v27;
        if ( v10 && v28 == v9 && v29 == v32 )
          goto LABEL_4;
      }
    }
    goto LABEL_4;
  }
  LODWORD(v4) = 0;
  return v4;
}
// 363304: variable 'v4' is possibly undefined

//----- (0000000000408964) ----------------------------------------------------
__int64 __fastcall BitmapFont::formatString(__int64 a1, __int64 a2, int a3, char a4, float a5, float a6, float a7)
{
  char v13; // w24
  _QWORD *v14; // x0
  __int64 v15; // x23
  __int64 v16; // x19
  _QWORD *v17; // x8
  float v18; // s0
  __int64 v19; // x8
  float v20; // s0
  float v21; // s0

  v13 = a4 & 1;
  v14 = ___Znwm(0x78u);
  v15 = (v14 + 6);
  v16 = v14;
  *v14 = &off_D44978;
  String::String(v14 + 6);
  *(v16 + 32) = 0;
  String::operator=(v15, a2);
  v17 = (v16 + 56);
  if ( *(v16 + 52) >= 8 )
    v17 = *v17;
  *(v16 + 64) = v17;
  *(v16 + 72) = 0;
  *(v16 + 112) = v13;
  *(v16 + 40) = 0;
  *(v16 + 44) = a5;
  *(v16 + 80) = a1;
  *(v16 + 88) = 0;
  *(v16 + 96) = a3;
  *(v16 + 100) = a7;
  BitmapFont::BitmapFormatter::nextLine(v16);
  *(v16 + 8) = 0;
  *(v16 + 20) = 0xFFFFFFFF00000000LL;
  *(v16 + 16) = 0;
  if ( (a3 & 0x1C) == 0x10 )
  {
    v21 = (*(*v16 + 32LL))(v16);
    v19 = *v16;
    v20 = a6 - v21;
    goto LABEL_7;
  }
  if ( (a3 & 0x1C) == 8 )
  {
    v18 = (*(*v16 + 32LL))(v16);
    v19 = *v16;
    v20 = (a6 - v18) * 0.5;
LABEL_7:
    *(v16 + 16) = v20;
    (*(v19 + 8))(v16);
  }
  *(v16 + 104) = 0;
  return v16;
}
// D44978: using guessed type __int64 (__fastcall *off_D44978)();

//----- (000000000040EC94) ----------------------------------------------------
void __fastcall BitmapFont::~BitmapFont(void *a1)
{
  BitmapFont::~BitmapFont(a1);
  ___ZdlPv(a1);
}

//----- (0000000000414DD8) ----------------------------------------------------
__int64 __fastcall BitmapFont::getFamilyName(__int64 a1)
{
  int v1; // w8
  __int64 result; // x0

  v1 = *(a1 + 12);
  result = a1 + 16;
  if ( v1 > 7 )
    return *result;
  return result;
}

//----- (0000000000495FF8) ----------------------------------------------------
// Alternative name is '_ZN10BitmapFontD1Ev'
_QWORD *__fastcall BitmapFont::~BitmapFont(__int64 a1)
{
  void *v2; // x0
  void *v3; // x0

  v2 = *(a1 + 104);
  *a1 = off_D42FF0;
  if ( v2 )
    ___ZdaPv(v2);
  v3 = *(a1 + 120);
  if ( v3 )
    ___ZdaPv(v3);
  *(a1 + 24) = 0;
  *(a1 + 26) = 0;
  *(a1 + 28) = 0;
  *(a1 + 32) = 0;
  *(a1 + 96) = 0;
  *(a1 + 104) = 0;
  *(a1 + 112) = 0;
  *(a1 + 120) = 0;
  String::operator=(a1 + 80, str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12259);
  String::operator=(a1 + 8, str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12259);
  *(a1 + 36) = 0;
  String::~String(a1 + 80);
  GLImage::~GLImage(a1 + 40);
  String::~String(a1 + 8);
  return Font::~Font(a1);
}
// D42FF0: using guessed type void (__fastcall *off_D42FF0[2])(BitmapFont *__hidden this);

//----- (00000000005C28D4) ----------------------------------------------------
__int64 __fastcall BitmapFont::isItalic(__int64 a1)
{
  return *(a1 + 25);
}

//----- (00000000005F33FC) ----------------------------------------------------
__int64 __fastcall BitmapFont::isOutline(__int64 a1)
{
  return *(a1 + 26);
}

//----- (0000000000618814) ----------------------------------------------------
__int64 __fastcall BitmapFont::setFamilyName(__int64 a1, __int64 a2)
{
  return String::operator=(a1 + 8, a2);
}

//----- (000000000065D038) ----------------------------------------------------
__int64 __fastcall BitmapFont::load(char *a1)
{
  __int64 v2; // x19
  __int64 v3; // x0
  int v4; // w9
  int v5; // w10
  int v6; // w10
  bool v7; // cc
  int v8; // w24
  char *v9; // x1
  unsigned __int64 v10; // x8
  __int64 v11; // x9
  __int64 v12; // x8
  __int64 v13; // x0
  __int64 v14; // x0
  int32x4_t v15; // q1
  int v16; // w8
  __int64 v17; // x21
  __int64 v18; // x22
  int v19; // w23
  int v20; // w24
  __int64 v26; // x8
  int v27; // w11
  int v28; // w12
  int v29; // w10
  signed int v30; // w11
  int32x4_t v31; // q0
  int v33; // w20
  __int64 v34; // x0
  __int64 v35; // x21
  __int64 v36; // x22
  _DWORD *v37; // x8
  const char *v38; // [xsp+0h] [xbp-520h]
  float32x4_t v39; // [xsp+50h] [xbp-4D0h]
  __int64 v40; // [xsp+60h] [xbp-4C0h] BYREF
  int v41; // [xsp+68h] [xbp-4B8h] BYREF
  int v42; // [xsp+6Ch] [xbp-4B4h] BYREF
  __int64 v43; // [xsp+70h] [xbp-4B0h] BYREF
  __int64 v44; // [xsp+78h] [xbp-4A8h] BYREF
  __int64 v45; // [xsp+80h] [xbp-4A0h] BYREF
  __int64 v46; // [xsp+88h] [xbp-498h] BYREF
  __int64 v47; // [xsp+90h] [xbp-490h] BYREF
  _DWORD v48[4]; // [xsp+98h] [xbp-488h] BYREF
  int v49[4]; // [xsp+A8h] [xbp-478h] BYREF
  __int64 v50; // [xsp+B8h] [xbp-468h] BYREF
  char *v51; // [xsp+C0h] [xbp-460h] BYREF
  int v52; // [xsp+C8h] [xbp-458h] BYREF
  char v53[260]; // [xsp+CCh] [xbp-454h] BYREF
  __int64 v54; // [xsp+1D0h] [xbp-350h] BYREF
  __int64 v55; // [xsp+1D8h] [xbp-348h] BYREF
  __int64 v56; // [xsp+1E0h] [xbp-340h] BYREF
  __int64 v57; // [xsp+1E8h] [xbp-338h] BYREF
  __int64 v58; // [xsp+1F0h] [xbp-330h] BYREF
  __int64 v59; // [xsp+1F8h] [xbp-328h] BYREF
  __int64 v60; // [xsp+200h] [xbp-320h] BYREF
  __int64 v61; // [xsp+208h] [xbp-318h] BYREF
  char v62; // [xsp+210h] [xbp-310h] BYREF
  char v63; // [xsp+214h] [xbp-30Ch] BYREF
  char v64; // [xsp+218h] [xbp-308h] BYREF
  char v65; // [xsp+21Ch] [xbp-304h] BYREF
  char v66; // [xsp+220h] [xbp-300h] BYREF
  char v67; // [xsp+224h] [xbp-2FCh] BYREF
  __int64 v68; // [xsp+228h] [xbp-2F8h] BYREF
  char v69; // [xsp+230h] [xbp-2F0h] BYREF
  char v70[64]; // [xsp+270h] [xbp-2B0h] BYREF
  char s[512]; // [xsp+2B0h] [xbp-270h] BYREF
  _QWORD v72[2]; // [xsp+4B0h] [xbp-70h] BYREF
  __int64 v73[2]; // [xsp+4C0h] [xbp-60h] BYREF

  TitanInputFile::TitanInputFile(v73, a1);
  if ( (TitanInputFile::isOpen(v73) & 1) != 0 )
  {
    v68 = 0;
    v61 = 0;
    v59 = 0;
    v60 = 0;
    TitanInputFile::gets(v73, s, 512);
    if ( __sscanf(
           s,
           "info face=\"%63[^\"]\" size=%d bold=%d italic=%d charset=\"%63s unicode=%d stretchH=%d smooth=%d aa=%d paddin"
           "g=%d,%d,%d,%d spacing=%d,%d outline=%d%*[\n"
           "\r]",
           v70,
           &v68 + 4,
           &v60 + 4,
           &v60,
           &v69,
           &v59 + 4,
           &v68,
           &v59,
           &v61,
           &v64,
           &v65,
           &v66,
           &v67,
           &v62,
           &v63,
           &v61 + 4) != 16 )
    {
LABEL_29:
      TitanInputFile::close(v73);
      goto LABEL_30;
    }
    if ( v68 < 0 )
      HIDWORD(v68) = -HIDWORD(v68);
    v2 = ___Znwm(0x80u);
    Font::Font(v2);
    *v2 = off_D42FF0;
    String::String((v2 + 8));
    GLImage::GLImage(v2 + 40);
    String::String((v2 + 80));
    *(v2 + 24) = 0;
    *(v2 + 26) = 0;
    *(v2 + 28) = 0;
    *(v2 + 32) = 0;
    *(v2 + 96) = 0;
    *(v2 + 104) = 0;
    *(v2 + 112) = 0;
    *(v2 + 120) = 0;
    String::operator=(v2 + 80, str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12259);
    v3 = String::operator=(v2 + 8, str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12259);
    *(v2 + 36) = HIDWORD(v68);
    String::operator=(v3, v70);
    v4 = v60;
    v5 = HIDWORD(v61);
    *(v2 + 24) = HIDWORD(v60) == 1;
    *(v2 + 25) = v4 == 1;
    v57 = 0;
    v58 = 0;
    v55 = 0;
    v56 = 0;
    v54 = 0;
    *(v2 + 26) = v5 == 1;
    TitanInputFile::gets(v73, s, 512);
    if ( __sscanf(
           s,
           "common lineHeight=%d base=%d scaleW=%d scaleH=%d pages=%d packed=%d alphaChnl=%d redChnl=%d greenChnl=%d blueChnl=%d%*[\n\r]",
           &v58 + 4,
           &v58,
           &v57 + 4,
           &v57,
           &v56 + 4,
           &v56,
           &v55 + 4,
           &v55,
           &v54 + 4,
           &v54) != 10 )
      goto LABEL_28;
    v6 = HIDWORD(v58);
    v7 = SHIDWORD(v56) < 1;
    *(v2 + 28) = v58;
    *(v2 + 32) = v6;
    if ( !v7 )
    {
      v8 = 0;
      do
      {
        TitanInputFile::gets(v73, s, 512);
        if ( __sscanf(s, "page id=%d file=\"%127[^\"]\"%*[\n\r]", &v53[256], v53) != 2 )
          goto LABEL_28;
        String::operator=(v2 + 80, v53);
      }
      while ( ++v8 < SHIDWORD(v56) );
    }
    v52 = 0;
    TitanInputFile::gets(v73, s, 512);
    if ( __sscanf(s, "chars count=%d\n", &v52) != 1 )
    {
LABEL_28:
      (*(*v2 + 8LL))(v2);
      goto LABEL_29;
    }
    *(v2 + 96) = v52;
    String::String(v49, a1);
    String::getContainingDirectoryPath(v49, &v50);
    String::~String(v49);
    String::String(v48, "/");
    String::operator+=(&v50, v48);
    String::~String(v48);
    String::operator+=(&v50, (v2 + 80));
    if ( SHIDWORD(v50) >= 8 )
      v9 = v51;
    else
      v9 = &v51;
    *(v2 + 41) = Font::sm_premultiplyAlpha;
    GLImage::create(v2 + 40, v9, 1, 1);
    v10 = *(v2 + 96);
    v11 = (v10 * 0x28uLL) >> 64;
    v12 = 40 * v10;
    if ( v11 )
      v13 = -1;
    else
      v13 = v12;
    v14 = ___Znam(v13);
    v16 = v52;
    *(v2 + 104) = v14;
    if ( v16 < 1 )
    {
LABEL_32:
      v42 = 0;
      TitanInputFile::gets(v73, s, 512);
      if ( __sscanf(s, "kernings count=%d%*[\n\r]", &v42) == 1 )
      {
        v33 = v42;
      }
      else
      {
        v33 = 0;
        v42 = 0;
      }
      if ( is_mul_ok(v33, 0xCu) )
        v34 = 12LL * v33;
      else
        v34 = -1;
      *(v2 + 112) = v33;
      *(v2 + 120) = ___Znam(v34);
      if ( v33 < 1 )
      {
LABEL_42:
        TitanInputFile::close(v73);
        __qsort(*(v2 + 120), *(v2 + 112), 0xCu, kernCompare);
LABEL_45:
        String::~String(&v50);
        goto LABEL_31;
      }
      v35 = 0;
      v36 = 0;
      while ( 1 )
      {
        v41 = 0;
        v40 = 0;
        TitanInputFile::gets(v73, s, 512);
        if ( __sscanf(s, "kerning first=%d%*[ ]second=%d%*[ ]amount=%d%*[ \n\r]", &v40 + 4, &v40, &v41) != 3 )
          break;
        ++v36;
        v37 = (*(v2 + 120) + v35);
        *v37 = HIDWORD(v40);
        v35 += 12;
        v37[1] = v40;
        v37[2] = v41;
        if ( v36 >= v42 )
          goto LABEL_42;
      }
      (*(*v2 + 8LL))(v2);
      TitanInputFile::close(v73);
    }
    else
    {
      v17 = 0;
      v18 = 0;
      v15.n128_u64[0] = vcvt_f32_s32(*(v2 + 44)).n64_u64[0];
      v19 = HIDWORD(*(v2 + 44));
      v20 = *(v2 + 44);
      __asm { FMOV            V0.4S, #1.0 }
      v39 = vdivq_f32(_Q0, vzip1q_s32(v15, v15));
      while ( 1 )
      {
        v46 = 0;
        v47 = 0;
        v44 = 0;
        v45 = 0;
        v43 = 0;
        TitanInputFile::gets(v73, s, 512);
        if ( __sscanf(
               s,
               "char%*[ ]id=%d%*[ ]x=%d%*[ ]y=%d%*[ ]width=%d%*[ ]height=%d%*[ ]xoffset=%d%*[ ]yoffset=%d%*[ ]xadvance=%d"
               "%*[ ]page=%d%*[ ]chnl=%d%*[\n"
               "\r]",
               &v47 + 4,
               &v47,
               &v46 + 4,
               &v46,
               &v45 + 4,
               &v45,
               &v44 + 4,
               &v44,
               &v43 + 4,
               &v43) != 10 )
          break;
        v26 = *(v2 + 104) + v17;
        *v26 = HIDWORD(v47);
        v27 = HIDWORD(v46);
        v28 = HIDWORD(v45);
        v29 = v46 + v47;
        if ( v46 + v47 > v20 )
          v29 = v20;
        *(v26 + 4) = v29 - v47;
        v30 = v28 + v27;
        if ( v30 > v19 )
          v30 = v19;
        *(v26 + 8) = v30 - HIDWORD(v46);
        v31.n128_u64[0] = __PAIR64__(v29, v47);
        v31.n128_u64[1] = __PAIR64__(v30, HIDWORD(v46));
        *(v26 + 12) = vmulq_f32(vcvtq_f32_s32(v31), v39);
        *(v26 + 28) = v45;
        *(v26 + 32) = HIDWORD(v44);
        *(v26 + 36) = v44;
        ++v18;
        v17 += 40;
        if ( v18 >= v52 )
          goto LABEL_32;
      }
      (*(*v2 + 8LL))(v2);
      TitanInputFile::close(v73);
    }
    v2 = 0;
    goto LABEL_45;
  }
  String::format(v72, "BitmapFont::load can't open file %s", v38);
  Debugger::error(v72);
  String::~String(v72);
LABEL_30:
  v2 = 0;
LABEL_31:
  TitanInputFile::~TitanInputFile(v73);
  return v2;
}
// 65D3AC: variable 'v15' is possibly undefined
// 65D3E0: variable 'v38' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 234D0C: using guessed type __int64 __fastcall TitanInputFile::isOpen(_QWORD);
// 48B7D0: using guessed type _QWORD TitanInputFile::close(TitanInputFile *__hidden this);
// D42FF0: using guessed type void (__fastcall *off_D42FF0[2])(BitmapFont *__hidden this);
// 11FBCD0: using guessed type char Font::sm_premultiplyAlpha;

//----- (00000000007B51B0) ----------------------------------------------------
__int64 __fastcall BitmapFont::stringWidth(__int64 a1, _BYTE *a2, int a3)
{
  _BYTE *v4; // x8
  unsigned int v6; // w20
  int v7; // w24
  int *v8; // x15
  __int64 Codepoint; // x0
  int v10; // w8
  bool v11; // cc
  int v12; // w11
  __int64 v13; // x10
  int v14; // w12
  int v15; // w13
  __int64 v16; // x11
  _DWORD *v17; // x12
  int v18; // w12
  bool v19; // vf
  int v20; // w12
  _DWORD *v21; // x13
  int v22; // w15
  int *v23; // x14
  int v24; // w17
  int v25; // w0
  int v26; // w16
  bool v27; // w3
  int v29; // [xsp+Ch] [xbp-34h] BYREF

  if ( *a2 )
  {
    v4 = a2;
    v6 = 0;
    v7 = 0;
    while ( 1 )
    {
      Codepoint = String::getCodepoint(v4, &v29);
      v10 = *(a1 + 96);
      v12 = v10 - 1;
      v11 = v10 < 1;
      v4 = Codepoint;
      if ( v11 )
        goto LABEL_6;
      v13 = *(a1 + 104);
      if ( v12 < 1 )
      {
        v16 = 0;
      }
      else
      {
        v14 = 0;
        do
        {
          v15 = (v12 + v14) >> 1;
          if ( *(v13 + 40LL * v15) < v29 )
            v14 = v15 + 1;
          else
            v12 = (v12 + v14) >> 1;
        }
        while ( v12 > v14 );
        v16 = v14;
      }
      v17 = (v13 + 40 * v16);
      if ( *v17 != v29 || !v17 )
        goto LABEL_6;
      v18 = *(a1 + 112);
      v19 = __OFSUB__(v18, 1);
      v20 = v18 - 1;
      if ( v20 < 0 == v19 )
      {
        v21 = *(a1 + 120);
        if ( *v21 <= v7 )
        {
          v22 = v21[3 * v20];
          if ( v22 >= v7 )
            break;
        }
      }
LABEL_5:
      v7 = v29;
      v6 += a3 + *(v13 + 40 * v16 + 36);
LABEL_6:
      if ( !*v4 )
        return v6;
    }
    if ( *v21 == v7 )
    {
      if ( v21[1] == v29 )
        v23 = *(a1 + 120);
      else
        v23 = 0;
      if ( v22 != v7 )
        goto LABEL_3;
    }
    else
    {
      v23 = 0;
      if ( v22 != v7 )
        goto LABEL_3;
    }
    v8 = *(a1 + 120);
    if ( v21[3 * v20 + 1] == v29 )
    {
LABEL_4:
      v6 += v8[2];
      goto LABEL_5;
    }
LABEL_3:
    v8 = v23;
    if ( !v23 )
    {
      while ( 1 )
      {
        v24 = (v23 + v20) >> 1;
        if ( v24 == v23 || v24 == v20 )
          goto LABEL_5;
        v8 = &v21[3 * v24];
        v25 = *v8;
        v26 = v8[1];
        v27 = *v8 == v7;
        if ( *v8 < v7 || v27 && v26 < v29 )
          LODWORD(v23) = (v23 + v20) >> 1;
        if ( v25 > v7 || v27 && v26 > v29 )
          v20 = v24;
        if ( v8 && v25 == v7 && v26 == v29 )
          goto LABEL_4;
      }
    }
    goto LABEL_4;
  }
  return 0;
}

//----- (00000000007C0A58) ----------------------------------------------------
_DWORD *__fastcall BitmapFont::findGlyph(__int64 a1, int a2)
{
  int v2; // w8
  int v3; // w9
  __int64 v4; // x8
  int v5; // w10
  int v6; // w12
  __int64 v7; // x9
  _DWORD *result; // x0

  v2 = *(a1 + 96);
  v3 = v2 - 1;
  if ( v2 < 1 )
    return 0;
  v4 = *(a1 + 104);
  if ( v3 < 1 )
  {
    v7 = 0;
  }
  else
  {
    v5 = 0;
    do
    {
      v6 = (v5 + v3) >> 1;
      if ( *(v4 + 40LL * v6) < a2 )
        v5 = v6 + 1;
      else
        v3 = (v5 + v3) >> 1;
    }
    while ( v3 > v5 );
    v7 = v5;
  }
  result = (v4 + 40 * v7);
  if ( *result != a2 )
    return 0;
  return result;
}

//----- (00000000008ACB54) ----------------------------------------------------
// Alternative name is '_ZN10BitmapFontC1Ev'
__int64 __fastcall BitmapFont::BitmapFont(__int64 a1)
{
  __int64 result; // x0

  Font::Font(a1);
  *a1 = off_D42FF0;
  String::String((a1 + 8));
  GLImage::GLImage(a1 + 40);
  String::String((a1 + 80));
  *(a1 + 24) = 0;
  *(a1 + 26) = 0;
  *(a1 + 28) = 0;
  *(a1 + 32) = 0;
  *(a1 + 96) = 0;
  *(a1 + 104) = 0;
  *(a1 + 112) = 0;
  *(a1 + 120) = 0;
  String::operator=(a1 + 80, str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12259);
  result = String::operator=(a1 + 8, str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12259);
  *(a1 + 36) = 0;
  return result;
}
// D42FF0: using guessed type void (__fastcall *off_D42FF0[2])(BitmapFont *__hidden this);

//----- (00000000009128EC) ----------------------------------------------------
__int64 __fastcall BitmapFont::fitLineFloatAccuracy(
        __int64 a1,
        _BYTE *a2,
        int a3,
        float *a4,
        char *a5,
        float a6,
        float a7)
{
  _BYTE *Codepoint; // x23
  const char *v11; // x20
  int v12; // w25
  char v13; // w21
  unsigned int v14; // w26
  unsigned int v15; // w24
  int v16; // w27
  float v17; // s10
  float v18; // s11
  const char *v19; // x9
  __int64 v20; // x10
  char v21; // w9
  int v22; // w9
  int v23; // w10
  __int64 v24; // x9
  int v25; // w11
  int v26; // w12
  __int64 v27; // x10
  _DWORD *v28; // x11
  int v29; // w11
  bool v30; // vf
  int v31; // w11
  _DWORD *v32; // x12
  int v33; // w13
  int v34; // w9
  int v35; // w10
  int *v36; // x14
  int *v37; // x13
  int v38; // w16
  int v39; // w15
  int v40; // w17
  bool v41; // w2
  int v42; // w9
  float *v43; // x8
  char v47; // [xsp+18h] [xbp-78h]
  int v48; // [xsp+1Ch] [xbp-74h] BYREF

  Codepoint = a2;
  if ( !a5 )
  {
    v11 = " \n\t";
    v12 = 3;
    if ( *a2 )
      goto LABEL_3;
LABEL_51:
    v15 = 0;
    v17 = 0.0;
LABEL_52:
    v43 = a4;
    if ( a4 )
      goto LABEL_53;
    return v15;
  }
  v11 = a5;
  v12 = __strlen(a5);
  if ( !*Codepoint )
    goto LABEL_51;
LABEL_3:
  v13 = 0;
  v14 = 0;
  v15 = 0;
  v16 = 0;
  v17 = 0.0;
  v18 = 0.0;
  v47 = 0;
  while ( 1 )
  {
    v48 = 0;
    Codepoint = String::getCodepoint(Codepoint, &v48);
    ++v15;
    v19 = v11;
    v20 = v12;
    if ( v12 < 1 )
    {
LABEL_8:
      v13 = 0;
      if ( v48 == 10 )
        goto LABEL_52;
    }
    else
    {
      while ( v48 != *v19 )
      {
        --v20;
        ++v19;
        if ( !v20 )
          goto LABEL_8;
      }
      v21 = v13 ^ 1;
      if ( (v13 & 1) == 0 )
      {
        v14 = v15;
        v18 = v17;
      }
      v13 = 1;
      v47 |= v21;
      if ( v48 == 10 )
        goto LABEL_52;
    }
    v22 = *(a1 + 96);
    v23 = v22 - 1;
    if ( v22 >= 1 )
    {
      v24 = *(a1 + 104);
      if ( v23 < 1 )
      {
        v27 = 0;
      }
      else
      {
        v25 = 0;
        do
        {
          v26 = (v23 + v25) >> 1;
          if ( *(v24 + 40LL * v26) < v48 )
            v25 = v26 + 1;
          else
            v23 = (v23 + v25) >> 1;
        }
        while ( v23 > v25 );
        v27 = v25;
      }
      v28 = (v24 + 40 * v27);
      if ( *v28 == v48 )
      {
        if ( v28 )
          break;
      }
    }
LABEL_4:
    if ( !*Codepoint )
      goto LABEL_52;
  }
  v29 = *(a1 + 112);
  v30 = __OFSUB__(v29, 1);
  v31 = v29 - 1;
  if ( v31 < 0 != v30 )
    goto LABEL_27;
  v32 = *(a1 + 120);
  if ( *v32 > v16 )
    goto LABEL_27;
  v33 = v32[3 * v31];
  if ( v33 < v16 )
    goto LABEL_27;
  if ( *v32 != v16 )
  {
    v36 = 0;
    if ( v33 != v16 )
      goto LABEL_39;
LABEL_38:
    v37 = *(a1 + 120);
    if ( v32[3 * v31 + 1] == v48 )
      goto LABEL_49;
    goto LABEL_39;
  }
  if ( v32[1] == v48 )
    v36 = *(a1 + 120);
  else
    v36 = 0;
  if ( v33 == v16 )
    goto LABEL_38;
LABEL_39:
  v37 = v36;
  if ( !v36 )
  {
    while ( 1 )
    {
      v38 = (v36 + v31) >> 1;
      if ( v38 == v36 || v38 == v31 )
        break;
      v37 = &v32[3 * v38];
      v40 = *v37;
      v39 = v37[1];
      v41 = *v37 == v16;
      if ( *v37 < v16 || v41 && v39 < v48 )
        LODWORD(v36) = (v36 + v31) >> 1;
      if ( v40 >= v16 || v41 && v39 > v48 )
        v31 = v38;
      if ( v37 && v40 == v16 && v39 == v48 )
        goto LABEL_49;
    }
LABEL_27:
    v34 = *(v24 + 40 * v27 + 36);
    v35 = a3;
    goto LABEL_28;
  }
LABEL_49:
  v42 = *(v24 + 40 * v27 + 36);
  v35 = v37[2];
  v34 = v42 + a3;
LABEL_28:
  v17 = ceilf((v34 + v35) * a7) + v17;
  if ( v17 <= a6 )
  {
    v16 = v48;
    if ( (v47 & 1) == 0 )
    {
      v14 = v15;
      v18 = v17;
    }
    goto LABEL_4;
  }
  v17 = v18;
  v15 = v14;
  v43 = a4;
  if ( !a4 )
    return v15;
LABEL_53:
  *v43 = v17;
  return v15;
}

//----- (00000000009447B0) ----------------------------------------------------
__int64 __fastcall BitmapFont::fitLine(
        __int64 a1,
        __int64 a2,
        int a3,
        unsigned int a4,
        _DWORD *a5,
        __int64 a6,
        long double a7)
{
  __int64 result; // x0
  float v9; // [xsp+Ch] [xbp-4h] BYREF

  if ( !a5 )
    return (*(*a1 + 184LL))(a1, a2, a4, 0, a6, a3, a7);
  v9 = 0.0;
  result = (*(*a1 + 184LL))(a1, a2, a4, &v9, a6, a3, a7);
  *a5 = v9;
  return result;
}

//----- (000000000094D660) ----------------------------------------------------
__int64 __fastcall BitmapFont::isBold(__int64 a1)
{
  return *(a1 + 24);
}

//----- (00000000009A1B40) ----------------------------------------------------
__int64 __fastcall BitmapFont::setOutline(__int64 result, char a2)
{
  *(result + 26) = a2 & 1;
  return result;
}

//----- (00000000009A1E90) ----------------------------------------------------
__int64 __fastcall BitmapFont::stringWidth(__int64 a1, __int64 a2)
{
  __int64 v2; // x1
  __int64 v3; // x8
  __int64 v4; // t1

  v4 = *(a2 + 8);
  v2 = a2 + 8;
  v3 = v4;
  if ( *(v2 - 4) >= 8 )
    v2 = v3;
  return (*(*a1 + 152LL))(a1, v2, 0);
}

//----- (00000000009AFE3C) ----------------------------------------------------
__int64 __fastcall BitmapFont::getTexture(__int64 a1)
{
  return a1 + 40;
}

//----- (00000000009B4088) ----------------------------------------------------
float __fastcall BitmapFont::getAscender(__int64 a1)
{
  return (*(*a1 + 168LL))(a1);
}

//----- (00000000009C43B8) ----------------------------------------------------
__int64 __fastcall BitmapFont::lineHeight(__int64 a1)
{
  return *(a1 + 32);
}

//----- (00000000009CFBE8) ----------------------------------------------------
__int64 __fastcall BitmapFont::getFullName(__int64 a1)
{
  return (*(*a1 + 80LL))(a1);
}

//----- (00000000009E11B4) ----------------------------------------------------
float __fastcall BitmapFont::getDescender(__int64 a1)
{
  int v2; // w20

  v2 = (*(*a1 + 144LL))(a1);
  return (v2 - (*(*a1 + 168LL))(a1));
}

//----- (0000000000A05C3C) ----------------------------------------------------
__int64 BitmapFont::getFontType()
{
  return 0;
}

//----- (0000000000A200C8) ----------------------------------------------------
__int64 __fastcall BitmapFont::baselineFromTop(__int64 a1)
{
  return *(a1 + 28);
}

//----- (0000000000A55F64) ----------------------------------------------------
float BitmapFont::getLeading()
{
  return 0.0;
}
