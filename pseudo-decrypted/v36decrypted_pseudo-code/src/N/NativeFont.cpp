//
// Group: NativeFont
// Total functions: 43
//

//----- (00000000001943C0) ----------------------------------------------------
__int64 __fastcall NativeFont::setFamilyName(__int64 a1, __int64 a2)
{
  return String::operator=(a1 + 24, a2);
}

//----- (00000000001982D4) ----------------------------------------------------
__int64 __fastcall NativeFont::getMarginBottom(__int64 a1)
{
  return *(a1 + 84);
}

//----- (00000000001B220C) ----------------------------------------------------
__int64 __fastcall NativeFont::getMarginDefaultFontSize(__int64 a1)
{
  return *(a1 + 92);
}

//----- (000000000021F620) ----------------------------------------------------
__int64 __fastcall NativeFont::getMarginTop(__int64 a1)
{
  return *(a1 + 76);
}

//----- (0000000000251058) ----------------------------------------------------
__int64 __fastcall NativeFont::setName(__int64 a1, __int64 a2)
{
  return String::operator=(a1 + 56, a2);
}

//----- (0000000000255D48) ----------------------------------------------------
void __fastcall NativeFont::setFallbackSystemFonts(__int64 a1, int a2, char a3)
{
  _QWORD *v5; // x8
  unsigned __int64 v6; // x21
  __int64 v7; // x26
  char **v8; // x27
  char *v9; // x0
  __int64 SystemFont; // x0
  __int64 v11; // x20
  __int64 v12; // x19
  _QWORD *v13; // x9
  void *v14; // x21
  signed __int64 v15; // x22
  __int64 v16; // x25
  unsigned __int64 v17; // x28
  char *v18; // x23
  char *v19; // x24
  _QWORD *v20; // x24

  if ( (a3 & 1) != 0 )
  {
    v5 = qword_120AAA8;
    if ( qword_120AAA8 != str_120AAA0 )
    {
      v6 = 0;
      v5 = str_120AAA0;
      do
      {
        _nti_free_font(v5[v6]);
        v5 = str_120AAA0;
        ++v6;
      }
      while ( v6 < (qword_120AAA8 - str_120AAA0) >> 3 );
    }
    qword_120AAA8 = v5;
  }
  if ( a2 >= 1 )
  {
    v7 = a2;
    v8 = (a1 + 8);
    do
    {
      v9 = v8;
      if ( *(v8 - 1) >= 8 )
        v9 = *v8;
      SystemFont = NativeFont::loadSystemFont(v9, 0, 12.0);
      if ( !SystemFont )
        goto LABEL_10;
      v11 = *(SystemFont + 16);
      v12 = SystemFont;
      if ( v11 )
      {
        _nti_font_copy(*(SystemFont + 16));
        v13 = qword_120AAA8;
        if ( qword_120AAA8 >= unk_120AAB0 )
        {
          v14 = str_120AAA0;
          v15 = qword_120AAA8 - str_120AAA0;
          v16 = (qword_120AAA8 - str_120AAA0) >> 3;
          if ( (v16 + 1) >> 61 )
            goto LABEL_32;
          if ( ((unk_120AAB0 - str_120AAA0) >> 3) <= 0xFFFFFFFFFFFFFFELL )
          {
            if ( (unk_120AAB0 - str_120AAA0) >> 2 >= (v16 + 1) )
              v17 = (unk_120AAB0 - str_120AAA0) >> 2;
            else
              v17 = v16 + 1;
            if ( v17 )
            {
              if ( v17 >> 61 )
LABEL_32:
                __abort();
LABEL_25:
              v18 = ___Znwm(8 * v17);
            }
            else
            {
              v18 = 0;
            }
            v19 = &v18[8 * v16];
            *v19 = v11;
            v20 = v19 + 8;
            if ( v15 >= 1 )
              __memcpy(v18, v14, v15);
            str_120AAA0 = v18;
            qword_120AAA8 = v20;
            unk_120AAB0 = &v18[8 * v17];
            if ( v14 )
              ___ZdlPv(v14);
            goto LABEL_9;
          }
          v17 = 0x1FFFFFFFFFFFFFFFLL;
          goto LABEL_25;
        }
        *qword_120AAA8 = v11;
        qword_120AAA8 = v13 + 1;
      }
LABEL_9:
      (*(*v12 + 8LL))(v12);
LABEL_10:
      --v7;
      v8 += 2;
    }
    while ( v7 );
  }
}
// 120AAA0: using guessed type _QWORD str_120AAA0;
// 120AAA8: using guessed type _QWORD *qword_120AAA8;

//----- (00000000002C2CB8) ----------------------------------------------------
__int64 __fastcall NativeFont::isOutline(__int64 a1)
{
  return *(a1 + 72);
}

//----- (0000000000323A48) ----------------------------------------------------
__int64 __fastcall NativeFont::getMarginLeft(__int64 a1)
{
  return *(a1 + 88);
}

//----- (00000000003A3234) ----------------------------------------------------
__int64 __fastcall NativeFont::getName(__int64 a1)
{
  int v1; // w8
  __int64 result; // x0

  v1 = *(a1 + 60);
  result = a1 + 64;
  if ( v1 > 7 )
    return *result;
  return result;
}

//----- (00000000003B3314) ----------------------------------------------------
__int64 NativeFont::getTexture()
{
  return NativeFontCache::s_nativeFontCache;
}
// 11F08A0: using guessed type __int64 NativeFontCache::s_nativeFontCache;

//----- (00000000003B6E84) ----------------------------------------------------
__int64 NativeFont::getFontCacheWidth()
{
  unsigned int *v0; // x8

  if ( NativeFontCache::s_nativeFontCache && (v0 = *(NativeFontCache::s_nativeFontCache + 104)) != 0 )
    return *v0;
  else
    return 0;
}
// 11F08A0: using guessed type __int64 NativeFontCache::s_nativeFontCache;

//----- (00000000003F3690) ----------------------------------------------------
__int64 __fastcall NativeFont::loadSystemFont(char *a1, char a2, float a3)
{
  __int64 v6; // x19
  __int64 v7; // x8
  __int64 v8; // x9
  __int64 system_font; // x0
  __int64 v10; // x0
  char style; // w0
  __int64 v12; // x8
  const char *v14[2]; // [xsp+0h] [xbp-2A0h] BYREF
  _BYTE v15[16]; // [xsp+10h] [xbp-290h] BYREF
  _BYTE v16[16]; // [xsp+20h] [xbp-280h] BYREF
  char v17[256]; // [xsp+30h] [xbp-270h] BYREF
  char v18[256]; // [xsp+130h] [xbp-170h] BYREF
  _QWORD v19[2]; // [xsp+230h] [xbp-70h] BYREF
  __int64 v20; // [xsp+240h] [xbp-60h]
  int v21; // [xsp+248h] [xbp-58h]

  v6 = ___Znwm(0x60u);
  Font::Font(v6);
  *v6 = off_D687B8;
  String::String((v6 + 24));
  String::String((v6 + 40));
  String::String((v6 + 56));
  *(v6 + 84) = 0;
  *(v6 + 76) = 0;
  *(v6 + 16) = 0;
  *(v6 + 72) = 0;
  *(v6 + 92) = 1;
  *(v6 + 74) = 0;
  String::operator=(v6 + 24, &str_7_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12301);
  String::operator=(v6 + 40, &str_7_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12301);
  v7 = str_120AAA0;
  v8 = unk_120AAA8;
  *(v6 + 8) = 0;
  v20 = 0;
  v21 = 0;
  if ( v7 != v8 )
  {
    v20 = v7;
    v21 = (v8 - v7) >> 3;
  }
  system_font = _nti_load_system_font();
  *(v6 + 16) = system_font;
  if ( system_font )
  {
    _nti_font_get_family_name(system_font, v18, 255);
    _nti_font_get_full_name(*(v6 + 16), v17, 255);
    String::String(v16, v18);
    (*(*v6 + 128LL))(v6, v16);
    String::~String(v16);
    String::String(v15, v17);
    String::operator=(v6 + 40, v15);
    String::~String(v15);
    String::String(v14, a1);
    String::operator=(v6 + 56, v14);
    String::~String(v14);
    v10 = *(v6 + 16);
    *(v6 + 8) = a3;
    *(v6 + 72) = a2 & 1;
    style = _nti_font_get_style(v10);
    v12 = *(v6 + 16);
    *(v6 + 73) = style & 1;
    *(v6 + 74) = (_nti_font_get_style(v12) & 2) != 0;
  }
  else
  {
    String::format(v19, "NativeFont::loadSystemFont fail %s", v14[0]);
    Debugger::warning();
    String::~String(v19);
    (*(*v6 + 8LL))(v6);
    return 0;
  }
  return v6;
}
// D687B8: using guessed type void (__fastcall *off_D687B8[2])(NativeFont *__hidden this);
// 120AAA0: using guessed type _QWORD str_120AAA0;

//----- (0000000000428508) ----------------------------------------------------
__int64 __fastcall NativeFont::lineHeight(__int64 a1)
{
  float ascent; // s8
  float descent; // s9

  ascent = _nti_font_get_ascent(*(a1 + 16));
  descent = _nti_font_get_descent(*(a1 + 16));
  return (descent + (ascent + _nti_font_get_leading(*(a1 + 16))));
}

//----- (0000000000437F3C) ----------------------------------------------------
__int64 __fastcall NativeFont::getSize(__int64 a1)
{
  return *(a1 + 8);
}

//----- (000000000046768C) ----------------------------------------------------
__int64 __fastcall NativeFont::setFullName(__int64 a1, __int64 a2)
{
  return String::operator=(a1 + 40, a2);
}

//----- (0000000000495888) ----------------------------------------------------
__int64 NativeFont::hasGlyphsFor()
{
  return 1;
}

//----- (0000000000558AA0) ----------------------------------------------------
void __fastcall NativeFont::setFallbackFonts(__int64 a1, int a2, char a3)
{
  long double v3; // q8
  _QWORD *v6; // x8
  unsigned __int64 v7; // x21
  __int64 v8; // x26
  char **v9; // x27
  char *v10; // x0
  __int64 File; // x0
  __int64 v12; // x20
  __int64 v13; // x19
  _QWORD *v14; // x9
  void *v15; // x21
  char *v16; // x22
  __int64 v17; // x25
  unsigned __int64 v18; // x28
  char *v19; // x23
  char *v20; // x24
  _QWORD *v21; // x24

  if ( (a3 & 1) != 0 )
  {
    v6 = qword_120AAA8;
    if ( qword_120AAA8 != str_120AAA0 )
    {
      v7 = 0;
      v6 = str_120AAA0;
      do
      {
        _nti_free_font(v6[v7]);
        v6 = str_120AAA0;
        ++v7;
      }
      while ( v7 < (qword_120AAA8 - str_120AAA0) >> 3 );
    }
    qword_120AAA8 = v6;
  }
  if ( a2 >= 1 )
  {
    v8 = a2;
    v9 = (a1 + 8);
    LODWORD(v3) = 12.0;
    do
    {
      if ( !Path::exists((v9 - 1)) )
        goto LABEL_10;
      v10 = v9;
      if ( *(v9 - 1) >= 8 )
        v10 = *v9;
      File = NativeFont::loadFile(v10, 0, 1, 1, v3);
      if ( !File )
        goto LABEL_10;
      v12 = *(File + 16);
      v13 = File;
      if ( v12 )
      {
        _nti_font_copy(*(File + 16));
        v14 = qword_120AAA8;
        if ( qword_120AAA8 >= unk_120AAB0 )
        {
          v15 = str_120AAA0;
          v16 = qword_120AAA8 - str_120AAA0;
          v17 = (qword_120AAA8 - str_120AAA0) >> 3;
          if ( (v17 + 1) >> 61 )
            goto LABEL_33;
          if ( ((unk_120AAB0 - str_120AAA0) >> 3) <= 0xFFFFFFFFFFFFFFELL )
          {
            if ( (unk_120AAB0 - str_120AAA0) >> 2 >= (v17 + 1) )
              v18 = (unk_120AAB0 - str_120AAA0) >> 2;
            else
              v18 = v17 + 1;
            if ( v18 )
            {
              if ( v18 >> 61 )
LABEL_33:
                __abort();
LABEL_26:
              v19 = ___Znwm(8 * v18);
            }
            else
            {
              v19 = 0;
            }
            v20 = &v19[8 * v17];
            *v20 = v12;
            v21 = v20 + 8;
            if ( v16 >= 1 )
              __memcpy(v19, v15, v16);
            str_120AAA0 = v19;
            qword_120AAA8 = v21;
            unk_120AAB0 = &v19[8 * v18];
            if ( v15 )
              ___ZdlPv(v15);
            goto LABEL_9;
          }
          v18 = 0x1FFFFFFFFFFFFFFFLL;
          goto LABEL_26;
        }
        *qword_120AAA8 = v12;
        qword_120AAA8 = v14 + 1;
      }
LABEL_9:
      (*(*v13 + 8LL))(v13);
LABEL_10:
      --v8;
      v9 += 2;
    }
    while ( v8 );
  }
}
// 558B84: variable 'v3' is possibly undefined
// 120AAA0: using guessed type _QWORD str_120AAA0;
// 120AAA8: using guessed type _QWORD *qword_120AAA8;

//----- (0000000000560F58) ----------------------------------------------------
void __fastcall NativeFont::setGlyphMargin(
        _DWORD *a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        int a6)
{
  if ( a2 > 0x10 || a3 > 0x10 || a4 > 0x10 || a5 >= 0x11 )
    Debugger::error(&str_7_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12301);
  a1[19] = a2;
  a1[20] = a3;
  a1[21] = a4;
  a1[22] = a5;
  a1[23] = a6;
}

//----- (00000000005774C0) ----------------------------------------------------
long double NativeFont::clearCachedGlyphs()
{
  __int64 v0; // x19
  __int64 v1; // x8
  __int64 v2; // x8
  long double result; // q0
  int v4; // w9

  if ( NativeFontCache::s_nativeFontCache )
  {
    v0 = NativeFontCache::s_nativeFontCache + 88;
    std::__tree<std::__value_type<NativeFontCache::CacheKey,NativeFontCache::CacheInfo>,std::__map_value_compare<NativeFontCache::CacheKey,std::__value_type<NativeFontCache::CacheKey,NativeFontCache::CacheInfo>,std::less<NativeFontCache::CacheKey>,true>,std::allocator<std::__value_type<NativeFontCache::CacheKey,NativeFontCache::CacheInfo>>>::destroy(
      NativeFontCache::s_nativeFontCache + 80,
      *(NativeFontCache::s_nativeFontCache + 88));
    v1 = *(v0 + 16);
    *(v0 - 8) = v0;
    *v0 = 0;
    *(v0 + 8) = 0;
    __memset(*(v1 + 8), 0, 4 * *v1 * *(v0 + 36));
    v2 = *(v0 + 16);
    v4 = *(v2 + 4);
    *(v2 + 32) = 0;
    *(v2 + 24) = 0;
    *(v0 + 32) = 0;
    *(v0 + 28) = v4;
    ++NativeFont::s_cacheSerial;
    *&result = 0u;
  }
  return result;
}
// E1B69C: using guessed type int NativeFont::s_cacheSerial;
// 11F08A0: using guessed type __int64 NativeFontCache::s_nativeFontCache;

//----- (000000000058A5D0) ----------------------------------------------------
__int64 NativeFont::getFallbackFontCount()
{
  return (unk_120AAA8 - str_120AAA0) >> 3;
}

//----- (00000000005DBC34) ----------------------------------------------------
// Alternative name is '_ZN10NativeFontD1Ev'
_QWORD *__fastcall NativeFont::~NativeFont(__int64 a1)
{
  FTC_FaceID *v2; // x0

  v2 = *(a1 + 16);
  *a1 = off_D687B8;
  _nti_free_font(v2);
  *(a1 + 84) = 0;
  *(a1 + 76) = 0;
  *(a1 + 16) = 0;
  *(a1 + 72) = 0;
  *(a1 + 74) = 0;
  *(a1 + 92) = 1;
  String::operator=(a1 + 24, &str_7_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12301);
  String::operator=(a1 + 40, &str_7_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12301);
  *(a1 + 8) = 0;
  String::~String(a1 + 56);
  String::~String(a1 + 40);
  String::~String(a1 + 24);
  return Font::~Font(a1);
}
// D687B8: using guessed type void (__fastcall *off_D687B8[2])(NativeFont *__hidden this);

//----- (00000000005EC590) ----------------------------------------------------
__int64 __fastcall NativeFont::baselineFromTop(__int64 a1)
{
  return _nti_font_get_ascent(*(a1 + 16));
}

//----- (00000000005FC9A4) ----------------------------------------------------
void NativeFont::freeFallbackFonts()
{
  __int64 v0; // x8
  unsigned __int64 v1; // x20

  v0 = unk_120AAA8;
  if ( unk_120AAA8 != str_120AAA0 )
  {
    v1 = 0;
    v0 = str_120AAA0;
    do
    {
      _nti_free_font(*(v0 + 8 * v1));
      v0 = str_120AAA0;
      ++v1;
    }
    while ( v1 < (unk_120AAA8 - str_120AAA0) >> 3 );
  }
  unk_120AAA8 = v0;
}
// 120AAA0: using guessed type _QWORD str_120AAA0;

//----- (00000000006212A8) ----------------------------------------------------
__int64 __fastcall NativeFont::getMarginRight(__int64 a1)
{
  return *(a1 + 80);
}

//----- (000000000069561C) ----------------------------------------------------
float *__fastcall NativeFont::formatString(
        __int64 a1,
        __int64 *a2,
        int a3,
        char a4,
        char a5,
        float a6,
        float a7,
        float a8,
        float a9)
{
  float *v18; // x19
  int v19; // w24
  long double v20; // q0
  int v21; // w28
  int v22; // w0
  int v23; // w24
  __int64 v24; // x21
  __int64 v25; // x0
  _QWORD *v26; // x8
  int v27; // w0
  int v28; // w25
  __int64 v29; // x0
  char v30; // w20
  int v31; // w24
  int *v32; // x0
  const char *v33; // x0
  const char *v34; // x0
  int v35; // w25
  __int64 v36; // x0
  _QWORD *v37; // x8
  FTC_ScalerRec_ *v38; // x0
  FTC_ScalerRec_ *v39; // x24
  char *v40; // x1
  _QWORD *formatter; // x0
  __int64 v42; // x0
  int32x2_t *iterator; // x0
  float v44; // s0
  bool v45; // w8
  char v46; // w0
  float v47; // s0
  __int64 v48; // x8
  float v49; // s0
  float v50; // s0
  __int64 v52; // [xsp+8h] [xbp-218h]
  int v53; // [xsp+14h] [xbp-20Ch]
  int v54[4]; // [xsp+28h] [xbp-1F8h] BYREF
  _DWORD v55[4]; // [xsp+38h] [xbp-1E8h] BYREF
  _BYTE v56[16]; // [xsp+48h] [xbp-1D8h] BYREF
  _BYTE v57[16]; // [xsp+58h] [xbp-1C8h] BYREF
  _BYTE v58[16]; // [xsp+68h] [xbp-1B8h] BYREF
  int v59[4]; // [xsp+78h] [xbp-1A8h] BYREF
  int v60[4]; // [xsp+88h] [xbp-198h] BYREF
  _DWORD v61[4]; // [xsp+98h] [xbp-188h] BYREF
  _BYTE v62[16]; // [xsp+A8h] [xbp-178h] BYREF
  _BYTE v63[16]; // [xsp+B8h] [xbp-168h] BYREF
  _BYTE v64[16]; // [xsp+C8h] [xbp-158h] BYREF
  int v65[4]; // [xsp+D8h] [xbp-148h] BYREF
  _QWORD v66[2]; // [xsp+E8h] [xbp-138h] BYREF
  int v67[4]; // [xsp+F8h] [xbp-128h] BYREF
  _DWORD v68[4]; // [xsp+108h] [xbp-118h] BYREF
  _BYTE v69[16]; // [xsp+118h] [xbp-108h] BYREF
  _BYTE v70[16]; // [xsp+128h] [xbp-F8h] BYREF
  _BYTE v71[16]; // [xsp+138h] [xbp-E8h] BYREF
  int v72[4]; // [xsp+148h] [xbp-D8h] BYREF
  _QWORD v73[2]; // [xsp+158h] [xbp-C8h] BYREF
  _BYTE v74[4]; // [xsp+16Ch] [xbp-B4h] BYREF
  _BYTE v75[4]; // [xsp+170h] [xbp-B0h] BYREF
  _BYTE v76[4]; // [xsp+174h] [xbp-ACh] BYREF
  int v77; // [xsp+178h] [xbp-A8h] BYREF
  int v78; // [xsp+17Ch] [xbp-A4h]
  const char *v79; // [xsp+180h] [xbp-A0h] BYREF
  int v80[4]; // [xsp+188h] [xbp-98h] BYREF
  __int64 v81; // [xsp+198h] [xbp-88h] BYREF

  v18 = ___Znwm(0x58u);
  *(v18 + 3) = 0u;
  *(v18 + 4) = 0u;
  *v18 = 0u;
  *(v18 + 1) = 0u;
  *(v18 + 2) = 0u;
  *v18 = &off_D46B78;
  *(v18 + 10) = a1;
  *(v18 + 4) = 0;
  v18[18] = a9;
  if ( (a5 & 1) != 0 )
    v19 = String::indexOf(a2, 60);
  else
    v19 = -1;
  String::String(&v81);
  if ( v19 != -1 && (String::indexOf(a2, "<c", v19) != -1 || String::indexOf(a2, "</c>", v19) != -1) )
  {
    v52 = a1;
    v53 = a3;
    String::operator=(&v81, a2);
    String::String(v80, &v81);
    v21 = String::indexOf(v80, "<c");
    v22 = String::indexOf(v80, "</c>");
    if ( (v21 & v22) != 0xFFFFFFFF )
    {
      v23 = v22;
      v24 = 0;
      if ( v22 == -1 )
        goto LABEL_18;
LABEL_15:
      if ( v21 == -1 )
      {
LABEL_18:
        while ( v21 == -1 )
        {
LABEL_10:
          String::substring(v80, v23, v23 + 4, v58);
          String::String(v57, &str_7_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12301);
          String::replace(&v81, v58, v57, v59);
          String::operator=(&v81, v59);
          String::~String(v59);
          String::~String(v57);
          String::~String(v58);
          String::substring(v80, 0, v23, v56);
          String::substring(v80, v23 + 4, v55);
          operator+(v56, v55, v54);
          String::operator=(v80, v54);
          String::~String(v54);
          String::~String(v55);
          String::~String(v56);
          v25 = ___Znwm(0x10u);
          v26 = (v24 + 8);
          if ( !v24 )
            v26 = v18 + 8;
          *(v25 + 8) = 0;
          *v26 = v25;
          *v25 = -1;
          *(v25 + 4) = v23;
          v24 = v25;
LABEL_13:
          v21 = String::indexOf(v80, "<c");
          v23 = String::indexOf(v80, "</c>");
          if ( (v21 & v23) == 0xFFFFFFFF )
            goto LABEL_42;
          if ( v23 != -1 )
            goto LABEL_15;
        }
      }
      else if ( v21 >= v23 )
      {
        goto LABEL_10;
      }
      v27 = String::indexOf(v80, 62, v21);
      if ( v27 == -1 || (v28 = v27, v27 >= v23) )
      {
        String::format(v66, "missing end of color code in text field %s");
        Debugger::warning();
        String::~String(v66);
        String::substring(v80, v21, v21 + 2, v64);
        String::String(v63, &str_7_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12301);
        String::replace(&v81, v64, v63, v65);
        String::operator=(&v81, v65);
        String::~String(v65);
        String::~String(v63);
        String::~String(v64);
        String::substring(v80, 0, v21, v62);
        String::substring(v80, v21 + 2, v61);
        operator+(v62, v61, v60);
        String::operator=(v80, v60);
        String::~String(v60);
        String::~String(v61);
        v32 = v62;
      }
      else
      {
        String::substring(v80, v21 + 2, v27, &v77);
        if ( v77 == 8 )
        {
          if ( v78 >= 8 )
            v33 = v79;
          else
            v33 = &v79;
          v31 = __strtoul(v33, 0, 16);
          v30 = 0;
        }
        else if ( v77 == 6 )
        {
          if ( v78 >= 8 )
            v34 = v79;
          else
            v34 = &v79;
          v30 = 0;
          v31 = __strtoul(v34, 0, 16) | 0xFF000000;
        }
        else if ( v77 == 1 && (v29 = String::charAt(&v77, 0) - 48, v29 <= 9) )
        {
          Font::getFontModifier(v29, v76, v75, v74);
          v30 = 0;
          v31 = (v75[0] << 8) | (v76[0] << 16) | v74[0] | 0xFF000000;
        }
        else
        {
          String::format(v73, "invalid formatting in text field %s");
          Debugger::warning();
          String::~String(v73);
          v30 = 1;
          v31 = -1;
        }
        v35 = v28 + 1;
        String::substring(v80, v21, v35, v71);
        String::String(v70, &str_7_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12301);
        String::replace(&v81, v71, v70, v72);
        String::operator=(&v81, v72);
        String::~String(v72);
        String::~String(v70);
        String::~String(v71);
        String::substring(v80, 0, v21, v69);
        String::substring(v80, v35, v68);
        operator+(v69, v68, v67);
        String::operator=(v80, v67);
        String::~String(v67);
        String::~String(v68);
        String::~String(v69);
        if ( (v30 & 1) == 0 )
        {
          v36 = ___Znwm(0x10u);
          v37 = (v24 + 8);
          if ( !v24 )
            v37 = v18 + 8;
          v24 = v36;
          *(v36 + 8) = 0;
          *v37 = v36;
          *v36 = v31;
          *(v36 + 4) = v21;
        }
        v32 = &v77;
      }
      String::~String(v32);
      goto LABEL_13;
    }
LABEL_42:
    String::~String(v80);
    a3 = v53;
    a1 = v52;
    a2 = &v81;
  }
  *&v20 = *(a1 + 8) * a8;
  v18[14] = *&v20;
  v38 = _nti_font_copy_with_size(*(a1 + 16), v20);
  v39 = v38;
  v40 = (a2 + 1);
  if ( *(a2 + 1) > 7 )
    v40 = *v40;
  formatter = _nti_create_formatter(v38, v40);
  *(v18 + 5) = formatter;
  if ( !formatter )
    *(v18 + 5) = _nti_create_formatter(v39, &str_7_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12301);
  _nti_free_font(&v39->face_id);
  if ( (a3 & 0x23) == 0x20 )
    a3 = a3 & 0x1C | (*(*v18 + 104LL))(v18) & 1;
  v42 = *(v18 + 5);
  *(v18 + 15) = a3;
  v18[16] = a6;
  iterator = _nti_get_iterator(v42);
  v44 = v18[16];
  if ( (a4 & 1) == 0 )
    v44 = 100000.0;
  *(v18 + 6) = iterator;
  *(v18 + 76) = 0;
  *(v18 + 78) = a4 & 1;
  v45 = _nti_iterator_next_line(iterator, v44) == 0;
  *(v18 + 1) = 0;
  *(v18 + 76) = v45;
  v18[4] = 0.0;
  v46 = (*(*a1 + 72LL))(a1);
  v18[17] = 0.0;
  *(v18 + 77) = v46 & 1;
  *(v18 + 5) = 0xFFFFFFFF00000000LL;
  if ( (a3 & 0x1C) == 0x10 )
  {
    v50 = (*(*v18 + 32LL))(v18);
    v48 = *v18;
    v49 = a7 - v50;
    goto LABEL_55;
  }
  if ( (a3 & 0x1C) == 8 )
  {
    v47 = (*(*v18 + 32LL))(v18);
    v48 = *v18;
    v49 = (a7 - v47) * 0.5;
LABEL_55:
    v18[4] = v49;
    (*(v48 + 8))(v18);
  }
  String::~String(&v81);
  return v18;
}
// 695BF4: variable 'v20' is possibly undefined
// 719C08: using guessed type __int64 __fastcall _nti_get_iterator(_QWORD);
// D46B78: using guessed type __int64 (__fastcall *off_D46B78)();

//----- (00000000006AED40) ----------------------------------------------------
__int64 __fastcall NativeFont::isItalic(__int64 a1)
{
  return *(a1 + 74);
}

//----- (00000000006BCA2C) ----------------------------------------------------
__int64 __fastcall NativeFont::getFamilyName(__int64 a1)
{
  int v1; // w8
  __int64 result; // x0

  v1 = *(a1 + 28);
  result = a1 + 32;
  if ( v1 > 7 )
    return *result;
  return result;
}

//----- (00000000006E7F44) ----------------------------------------------------
__int64 NativeFont::getFontCacheHeight()
{
  __int64 v0; // x8

  if ( NativeFontCache::s_nativeFontCache && (v0 = *(NativeFontCache::s_nativeFontCache + 104)) != 0 )
    return *(v0 + 4);
  else
    return 0;
}
// 11F08A0: using guessed type __int64 NativeFontCache::s_nativeFontCache;

//----- (0000000000703B98) ----------------------------------------------------
void __fastcall NativeFont::~NativeFont(__int64 a1)
{
  FTC_FaceID *v2; // x0

  v2 = *(a1 + 16);
  *a1 = off_D687B8;
  _nti_free_font(v2);
  *(a1 + 84) = 0;
  *(a1 + 76) = 0;
  *(a1 + 16) = 0;
  *(a1 + 72) = 0;
  *(a1 + 74) = 0;
  *(a1 + 92) = 1;
  String::operator=(a1 + 24, &str_7_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12301);
  String::operator=(a1 + 40, &str_7_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12301);
  *(a1 + 8) = 0;
  String::~String(a1 + 56);
  String::~String(a1 + 40);
  String::~String(a1 + 24);
  Font::~Font(a1);
  ___ZdlPv(a1);
}
// D687B8: using guessed type void (__fastcall *off_D687B8[2])(NativeFont *__hidden this);

//----- (0000000000710E14) ----------------------------------------------------
float __fastcall NativeFont::getAscender(__int64 a1)
{
  return _nti_font_get_ascent(*(a1 + 16));
}

//----- (0000000000719D3C) ----------------------------------------------------
__int64 NativeFont::updateCache()
{
  __int64 v0; // x20
  std::mutex *v1; // x19
  __int64 v2; // x8

  v0 = NativeFontCache::s_nativeFontCache;
  if ( NativeFontCache::s_nativeFontCache )
  {
    v1 = (NativeFontCache::s_nativeFontCache + 40);
    ___ZNSt6__ndk15mutex4lockEv((NativeFontCache::s_nativeFontCache + 40));
    if ( *(v0 + 112) )
    {
      GLImage::updateSubImage(
        v0,
        *(*(v0 + 104) + 8LL) + 4 * *(v0 + 116) * **(v0 + 104),
        0,
        *(v0 + 116),
        **(v0 + 104),
        *(v0 + 120) - *(v0 + 116),
        0x1401u,
        0);
      v2 = *(v0 + 104);
      *(v0 + 112) = 0;
      *(v0 + 116) = *(v2 + 4);
      LODWORD(v0) = 1;
    }
    else
    {
      LODWORD(v0) = 0;
    }
    ___ZNSt6__ndk15mutex6unlockEv(v1);
  }
  return v0;
}
// 11F08A0: using guessed type __int64 NativeFontCache::s_nativeFontCache;

//----- (0000000000721E7C) ----------------------------------------------------
__int64 __fastcall NativeFont::loadFile(char *a1, char a2, char a3, char a4, long double a5)
{
  int v9; // w23
  __int64 v10; // x22
  __int64 MemoryHandle; // x0
  __int64 v12; // x8
  unsigned __int64 *v13; // x8
  unsigned __int64 v14; // x9
  __int64 v15; // x8
  unsigned __int64 *v16; // x8
  unsigned __int64 v17; // x9
  __int64 v18; // x9
  const FT_Byte *v19; // x25
  __int64 v20; // x21
  FTC_ScalerRec_ *font_mem_nocopy; // x0
  const char *v23; // [xsp+0h] [xbp-2C0h]
  _BYTE v24[16]; // [xsp+8h] [xbp-2B8h] BYREF
  _BYTE v25[16]; // [xsp+18h] [xbp-2A8h] BYREF
  _BYTE v26[16]; // [xsp+28h] [xbp-298h] BYREF
  char v27[256]; // [xsp+38h] [xbp-288h] BYREF
  char v28[256]; // [xsp+138h] [xbp-188h] BYREF
  _QWORD v29[2]; // [xsp+238h] [xbp-88h] BYREF
  __int64 v30; // [xsp+248h] [xbp-78h] BYREF
  int v31; // [xsp+250h] [xbp-70h]
  __int64 v32; // [xsp+268h] [xbp-58h] BYREF

  v30 = 0;
  v31 = 0;
  if ( (a4 & 1) == 0 && str_120AAA0 != qword_120AAA8 )
  {
    v30 = str_120AAA0;
    v31 = (qword_120AAA8 - str_120AAA0) >> 3;
  }
  scFile::scFile(&v32, a1, 0);
  if ( (scFile::isOpen(&v32) & 1) == 0 && (a3 & 1) != 0 )
  {
    String::format(v29, "NativeFont::loadFile unable to load %s", v23);
    Debugger::error(v29);
    String::~String(v29);
  }
  v9 = scFile::size(&v32);
  v10 = ___Znwm(0x38u);
  MemoryHandle = scFile::getMemoryHandle(&v32);
  *v10 = off_D78020;
  *(v10 + 8) = *(MemoryHandle + 8);
  v12 = *(MemoryHandle + 16);
  *(v10 + 16) = v12;
  if ( v12 )
  {
    v13 = (v12 + 8);
    do
      v14 = __ldxr(v13);
    while ( __stxr(v14 + 1, v13) );
  }
  *(v10 + 24) = *(MemoryHandle + 24);
  v15 = *(MemoryHandle + 32);
  *(v10 + 32) = v15;
  if ( v15 )
  {
    v16 = (v15 + 8);
    do
      v17 = __ldxr(v16);
    while ( __stxr(v17 + 1, v16) );
  }
  v18 = *(MemoryHandle + 40);
  *(v10 + 48) = *(MemoryHandle + 48);
  *(v10 + 40) = v18;
  v19 = *(scFile::getMemoryHandle(&v32) + 24);
  v20 = ___Znwm(0x60u);
  Font::Font(v20);
  *v20 = off_D687B8;
  String::String((v20 + 24));
  String::String((v20 + 40));
  String::String((v20 + 56));
  *(v20 + 84) = 0;
  *(v20 + 76) = 0;
  *(v20 + 16) = 0;
  *(v20 + 72) = 0;
  *(v20 + 92) = 1;
  *(v20 + 74) = 0;
  String::operator=(v20 + 24, &str_7_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12301);
  String::operator=(v20 + 40, &str_7_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12301);
  *(v20 + 8) = 0;
  font_mem_nocopy = _nti_load_font_mem_nocopy(
                      v19,
                      v9,
                      v10,
                      NativeFont::loadFile(char const*,float,bool,bool,bool)::$_0::__invoke,
                      &v30,
                      a5);
  *(v20 + 16) = font_mem_nocopy;
  if ( font_mem_nocopy )
  {
    _nti_font_get_family_name(font_mem_nocopy, v28, 255);
    _nti_font_get_full_name(*(v20 + 16), v27, 255);
    String::String(v26, v28);
    (*(*v20 + 128LL))(v20, v26);
    String::~String(v26);
    String::String(v25, v27);
    String::operator=(v20 + 40, v25);
    String::~String(v25);
    *(v20 + 8) = LODWORD(a5);
    *(v20 + 72) = a2 & 1;
    String::String(v24, a1);
    if ( (String::contains(v24, "Bold") & 1) != 0 )
      *(v20 + 73) = 1;
    if ( (String::contains(v24, "Italic") & 1) != 0 )
      *(v20 + 74) = 1;
    String::~String(v24);
  }
  else
  {
    (*(*v20 + 8LL))(v20);
    (*(*v10 + 8LL))(v10);
    v20 = 0;
  }
  scFile::~scFile(&v32);
  return v20;
}
// 721F10: variable 'v23' is possibly undefined
// D687B8: using guessed type void (__fastcall *off_D687B8[2])(NativeFont *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);
// 120AAA0: using guessed type _QWORD str_120AAA0;
// 120AAA8: using guessed type _QWORD *qword_120AAA8;

//----- (0000000000740718) ----------------------------------------------------
void __fastcall NativeFont::loadDefaultFallbackFonts(char a1)
{
  _QWORD v2[2]; // [xsp+18h] [xbp-138h] BYREF
  _QWORD v3[2]; // [xsp+28h] [xbp-128h] BYREF
  _QWORD v4[2]; // [xsp+38h] [xbp-118h] BYREF
  _QWORD v5[2]; // [xsp+48h] [xbp-108h] BYREF
  _QWORD v6[2]; // [xsp+58h] [xbp-F8h] BYREF
  _QWORD v7[2]; // [xsp+68h] [xbp-E8h] BYREF
  _QWORD v8[2]; // [xsp+78h] [xbp-D8h] BYREF
  _QWORD v9[2]; // [xsp+88h] [xbp-C8h] BYREF
  _QWORD v10[2]; // [xsp+98h] [xbp-B8h] BYREF
  _QWORD v11[2]; // [xsp+A8h] [xbp-A8h] BYREF
  _QWORD v12[2]; // [xsp+B8h] [xbp-98h] BYREF
  _QWORD v13[2]; // [xsp+C8h] [xbp-88h] BYREF
  _BYTE v14[16]; // [xsp+D8h] [xbp-78h] BYREF
  _BYTE v15[24]; // [xsp+E8h] [xbp-68h] BYREF

  String::String(v15, "/system/fonts/");
  String::String(v14, "titan/fonts/");
  operator+(v15, "NotoColorEmoji.ttf", v2);
  operator+(v14, "android_emoji.ttf", v3);
  operator+(v14, "droid_naskh_ui_regular.ttf", v4);
  operator+(v14, "droid_sans_hebrew_regular.ttf", v5);
  operator+(v14, "droid_sans_thai.ttf", v6);
  operator+(v14, "droid_sans_devanagari_regular.ttf", v7);
  operator+(v14, "droid_sans_armenian.ttf", v8);
  operator+(v14, "droid_sans_fallback.ttf", v9);
  operator+(v14, "won_type.ttf", v10);
  operator+(v15, "DroidSans.ttf", v11);
  operator+(v15, "SamsungKorean-Bold.ttf", v12);
  operator+(v15, "NanumGothic.ttf", v13);
  NativeFont::setFallbackFonts(v2, 12, a1 & 1);
  String::~String(v13);
  String::~String(v12);
  String::~String(v11);
  String::~String(v10);
  String::~String(v9);
  String::~String(v8);
  String::~String(v7);
  String::~String(v6);
  String::~String(v5);
  String::~String(v4);
  String::~String(v3);
  String::~String(v2);
  String::~String(v14);
  String::~String(v15);
}

//----- (0000000000762954) ----------------------------------------------------
__int64 __fastcall NativeFont::constructCache(int a1, int a2)
{
  __int64 v4; // x21
  int *v5; // x0
  int v6; // w1
  int v7; // w2
  __int64 result; // x0

  ++NativeFont::s_cacheSerial;
  v4 = ___Znwm(0x80u);
  GLImage::GLImage(v4);
  *(v4 + 124) = 0;
  *(v4 + 96) = 0;
  *(v4 + 104) = 0;
  *(v4 + 56) = 0u;
  *(v4 + 40) = 0u;
  *(v4 + 116) = &PROT_INLINED_INFO__ZL5cswapPA16_xS0_h____INLINED_IN_____Z25crypto_sign_open_originalPhPyPKhyS2_____BLOCK22127;
  *(v4 + 88) = 0;
  *(v4 + 72) = 0;
  *(v4 + 80) = v4 + 88;
  *(v4 + 112) = 0;
  v5 = _nti_cache_create(a1, a2, 0);
  v6 = *v5;
  v7 = v5[1];
  *(v4 + 104) = v5;
  result = GLImage::createWithFormat(v4, v6, v7, 6408, 5121, 0, 1, 1);
  *(v4 + 1) = 1;
  NativeFontCache::s_nativeFontCache = v4;
  return result;
}
// E1B69C: using guessed type int NativeFont::s_cacheSerial;
// 11F08A0: using guessed type __int64 NativeFontCache::s_nativeFontCache;

//----- (0000000000768730) ----------------------------------------------------
// Alternative name is '_ZN10NativeFontC1Ev'
__int64 __fastcall NativeFont::NativeFont(__int64 a1)
{
  __int64 result; // x0

  Font::Font(a1);
  *a1 = off_D687B8;
  String::String((a1 + 24));
  String::String((a1 + 40));
  String::String((a1 + 56));
  *(a1 + 84) = 0;
  *(a1 + 76) = 0;
  *(a1 + 16) = 0;
  *(a1 + 72) = 0;
  *(a1 + 92) = 1;
  *(a1 + 74) = 0;
  String::operator=(a1 + 24, &str_7_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12301);
  result = String::operator=(a1 + 40, &str_7_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12301);
  *(a1 + 8) = 0;
  return result;
}
// D687B8: using guessed type void (__fastcall *off_D687B8[2])(NativeFont *__hidden this);

//----- (000000000087B4A0) ----------------------------------------------------
void NativeFont::deconstructCache()
{
  __int64 v0; // x19
  void **v1; // x0

  v0 = NativeFontCache::s_nativeFontCache;
  ++NativeFont::s_cacheSerial;
  if ( NativeFontCache::s_nativeFontCache )
  {
    v1 = *(NativeFontCache::s_nativeFontCache + 104);
    if ( v1 )
      _nti_cache_free(v1);
    *(v0 + 124) = 0;
    *(v0 + 116) = &PROT_INLINED_INFO__ZL5cswapPA16_xS0_h____INLINED_IN_____Z25crypto_sign_open_originalPhPyPKhyS2_____BLOCK22127;
    std::__tree<std::__value_type<NativeFontCache::CacheKey,NativeFontCache::CacheInfo>,std::__map_value_compare<NativeFontCache::CacheKey,std::__value_type<NativeFontCache::CacheKey,NativeFontCache::CacheInfo>,std::less<NativeFontCache::CacheKey>,true>,std::allocator<std::__value_type<NativeFontCache::CacheKey,NativeFontCache::CacheInfo>>>::destroy(
      v0 + 80,
      *(v0 + 88));
    *(v0 + 80) = v0 + 88;
    *(v0 + 96) = 0;
    *(v0 + 104) = 0;
    *(v0 + 88) = 0;
    *(v0 + 112) = 0;
    ___ZNSt6__ndk15mutexD1Ev((v0 + 40));
    GLImage::~GLImage(v0);
    ___ZdlPv(v0);
  }
  NativeFontCache::s_nativeFontCache = 0;
}
// E1B69C: using guessed type int NativeFont::s_cacheSerial;
// 11F08A0: using guessed type __int64 NativeFontCache::s_nativeFontCache;

//----- (000000000089150C) ----------------------------------------------------
__int64 __fastcall NativeFont::formatterToBezierPath(__int64 a1, __int64 a2)
{
  __int64 result; // x0
  __int128 v4; // q0
  FTC_ScalerRec_ *v5; // x20
  FT_UInt glyph; // w0
  __int128 v7; // [xsp+0h] [xbp-A0h]
  __int128 v8; // [xsp+10h] [xbp-90h] BYREF
  void (__fastcall *v9)(__int64, float, float, float, float); // [xsp+20h] [xbp-80h]
  void (__fastcall *v10)(__int64, float, float, float, float, float, float); // [xsp+28h] [xbp-78h]
  void (__fastcall *v11)(__int64 *); // [xsp+30h] [xbp-70h]
  __int64 *v12; // [xsp+38h] [xbp-68h]
  _BYTE v13[24]; // [xsp+48h] [xbp-58h] BYREF
  __int64 v14; // [xsp+60h] [xbp-40h] BYREF
  __int64 v15; // [xsp+68h] [xbp-38h]

  v14 = a2;
  v15 = 0;
  result = (**a1)(a1, v13);
  if ( result )
  {
    *&v4 = path_move_to;
    *(&v4 + 1) = path_line_to;
    v7 = v4;
    do
    {
      v15 = *(a1 + 8);
      v5 = _nti_iterator_copy_font(*(a1 + 48));
      glyph = _nti_iterator_get_glyph(*(a1 + 48));
      v8 = v7;
      v9 = path_quadratic_to;
      v10 = path_cubic_to;
      v11 = path_close_path;
      v12 = &v14;
      _nti_font_get_glyph_path(v5, glyph, &v8);
      _nti_free_font(&v5->face_id);
      result = (**a1)(a1, v13);
    }
    while ( result );
  }
  return result;
}

//----- (00000000008B86D4) ----------------------------------------------------
__int64 __fastcall NativeFont::isBold(__int64 a1)
{
  return *(a1 + 73);
}

//----- (00000000008E2BC4) ----------------------------------------------------
__int64 __fastcall NativeFont::getFullName(__int64 a1)
{
  int v1; // w8
  __int64 result; // x0

  v1 = *(a1 + 44);
  result = a1 + 48;
  if ( v1 > 7 )
    return *result;
  return result;
}

//----- (000000000092BE48) ----------------------------------------------------
float __fastcall NativeFont::getDescender(__int64 a1)
{
  return _nti_font_get_descent(*(a1 + 16));
}

//----- (0000000000931D3C) ----------------------------------------------------
float __fastcall NativeFont::getLeading(__int64 a1)
{
  return _nti_font_get_leading(*(a1 + 16));
}

//----- (00000000009FD718) ----------------------------------------------------
__int64 NativeFont::getFontType()
{
  return 1;
}

//----- (0000000000A07D5C) ----------------------------------------------------
__int64 __fastcall NativeFont::setOutline(__int64 result, char a2)
{
  *(result + 72) = a2 & 1;
  return result;
}
