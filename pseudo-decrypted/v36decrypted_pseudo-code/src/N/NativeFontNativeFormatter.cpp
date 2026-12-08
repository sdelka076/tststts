//
// Group: NativeFontNativeFormatter
// Total functions: 16
//

//----- (000000000021F4BC) ----------------------------------------------------
void __fastcall NativeFont::NativeFormatter::~NativeFormatter(_QWORD *a1)
{
  __int64 v2; // x0

  v2 = a1[5];
  *a1 = &off_D46B78;
  _nti_free_formatter(v2);
  FontFormatter::~FontFormatter(a1);
  ___ZdlPv(a1);
}
// D46B78: using guessed type __int64 (__fastcall *off_D46B78)();

//----- (000000000023EE58) ----------------------------------------------------
float __fastcall NativeFont::NativeFormatter::getLineCharacterOffset(__int64 a1, int a2)
{
  float line_width; // s0
  int v5; // w8
  float v6; // s8
  long double line_char_offset; // q0

  line_width = _nti_iterator_get_line_width(*(a1 + 48));
  v5 = *(a1 + 60) & 0x23;
  if ( v5 == 2 )
  {
    v6 = ceilf((*(a1 + 64) - line_width) * 0.5);
  }
  else
  {
    v6 = 0.0;
    if ( v5 == 1 )
      v6 = *(a1 + 64) - line_width;
  }
  line_char_offset = _nti_iterator_get_line_char_offset(*(a1 + 48), a2);
  return *&line_char_offset + v6;
}

//----- (00000000002D74B0) ----------------------------------------------------
float __fastcall NativeFont::NativeFormatter::getLineHeight(__int64 a1)
{
  float line_leading; // s0
  float v3; // s10
  float v4; // s8
  float line_ascent; // s9

  line_leading = _nti_iterator_get_line_leading(*(a1 + 48));
  v3 = *(a1 + 72);
  v4 = line_leading;
  line_ascent = _nti_iterator_get_line_ascent(*(a1 + 48));
  return v3 + ((v4 + line_ascent) + _nti_iterator_get_line_descent(*(a1 + 48)));
}

//----- (0000000000322B28) ----------------------------------------------------
__int64 __fastcall NativeFont::NativeFormatter::reset(__int64 a1)
{
  float v2; // s0
  __int64 result; // x0
  int v4; // w8

  _nti_iterator_reset(*(a1 + 48));
  v2 = *(a1 + 64);
  if ( !*(a1 + 78) )
    v2 = 100000.0;
  result = _nti_iterator_next_line(*(a1 + 48), v2);
  v4 = *(a1 + 16);
  *(a1 + 68) = 0;
  *(a1 + 76) = result == 0;
  *(a1 + 8) = 0;
  *(a1 + 12) = v4;
  *(a1 + 20) = 0;
  return result;
}

//----- (00000000003EE104) ----------------------------------------------------
__int64 __fastcall NativeFont::NativeFormatter::isColor(__int64 a1)
{
  FTC_FaceID *v1; // x19
  unsigned int style; // w20

  v1 = _nti_iterator_copy_font(*(a1 + 48));
  style = _nti_font_get_style(v1);
  _nti_free_font(v1);
  return (style >> 7) & 1;
}

//----- (00000000003F3B9C) ----------------------------------------------------
__int64 __fastcall NativeFont::NativeFormatter::getLineBegin(__int64 a1)
{
  unsigned int v2; // [xsp+Ch] [xbp-4h] BYREF

  _nti_iterator_get_line_range(*(a1 + 48), &v2, 0);
  return v2;
}

//----- (00000000003F5B7C) ----------------------------------------------------
long double __fastcall NativeFont::NativeFormatter::getTextHeight(__int64 a1)
{
  long double v1; // q9
  float v3; // s8

  _nti_iterator_reset(*(a1 + 48));
  if ( *(a1 + 78) )
    v3 = *(a1 + 64);
  else
    v3 = 100000.0;
  for ( LODWORD(v1) = 0; _nti_iterator_next_line(*(a1 + 48), v3); *&v1 = ceilf((*(*a1 + 48LL))(a1)) + *&v1 )
    ;
  return v1;
}
// 3F5BF8: variable 'v1' is possibly undefined

//----- (0000000000510A30) ----------------------------------------------------
__int64 __fastcall NativeFont::NativeFormatter::isBaseDirRTL(__int64 a1)
{
  return _nti_formatter_get_base_direction(*(a1 + 40)) >> 31;
}

//----- (0000000000566C88) ----------------------------------------------------
// Alternative name is '_ZN10NativeFont15NativeFormatterD1Ev'
_QWORD *__fastcall NativeFont::NativeFormatter::~NativeFormatter(_QWORD *a1)
{
  __int64 v2; // x0

  v2 = a1[5];
  *a1 = &off_D46B78;
  _nti_free_formatter(v2);
  return FontFormatter::~FontFormatter(a1);
}
// D46B78: using guessed type __int64 (__fastcall *off_D46B78)();

//----- (00000000006239B4) ----------------------------------------------------
__int64 __fastcall NativeFont::NativeFormatter::getModifierRange(__int64 a1)
{
  return *(a1 + 32);
}

//----- (00000000007BEB64) ----------------------------------------------------
float __fastcall NativeFont::NativeFormatter::getLineWidth(__int64 a1)
{
  return _nti_iterator_get_line_width(*(a1 + 48));
}

//----- (00000000007C5890) ----------------------------------------------------
float __fastcall NativeFont::NativeFormatter::getGlyphAdvance(__int64 a1)
{
  return *(a1 + 68);
}

//----- (00000000007FF374) ----------------------------------------------------
__int64 __fastcall NativeFont::NativeFormatter::getLineLength(__int64 a1)
{
  unsigned int v2; // [xsp+Ch] [xbp-4h] BYREF

  _nti_iterator_get_line_range(*(a1 + 48), 0, &v2);
  return v2;
}

//----- (00000000008612E0) ----------------------------------------------------
__int64 __fastcall NativeFont::NativeFormatter::nextGlyph(__int64 a1, __int64 a2)
{
  int v4; // w0
  float v5; // s8
  float v6; // s0
  int32x2_t *v7; // x0
  __int64 result; // x0
  int v9; // w0
  signed int glyph; // w0
  signed int v11; // w22
  FTC_FaceID *v12; // x21
  float line_width; // s8
  __int16 v14; // w9
  int character_index; // w0
  __int64 v16; // x8
  int v17; // w11
  unsigned int *v18; // x10
  unsigned int v19; // w10
  int v20; // w8
  float v21; // s0
  __int64 v22; // x0
  float glyph_advance; // s0
  int *v24; // x0
  __int64 v25; // [xsp+8h] [xbp-28h] BYREF

  _nti_iterator_next_glyph(*(a1 + 48));
  if ( *(a1 + 78) )
    v5 = *(a1 + 64);
  else
    v5 = 100000.0;
  if ( v4 )
  {
LABEL_7:
    glyph = _nti_iterator_get_glyph(*(a1 + 48));
    v25 = 0;
    v11 = glyph;
    _nti_iterator_get_glyph_position(*(a1 + 48), &v25 + 1, &v25);
    v12 = _nti_iterator_copy_font(*(a1 + 48));
    NativeFontCache::findOrAdd(NativeFontCache::s_nativeFontCache, v11, v12, a2, *(a1 + 80), *(a1 + 56));
    line_width = _nti_iterator_get_line_width(*(a1 + 48));
    *(a1 + 8) = HIDWORD(v25);
    v14 = *(a2 + 14) + *&v25;
    *(a2 + 10) += *&v25;
    *(a2 + 14) = v14;
    character_index = _nti_iterator_get_character_index(*(a1 + 48));
    *(a1 + 24) = character_index;
    *(a2 + 16) = 0;
    v16 = *(a1 + 32);
    while ( v16 )
    {
      v17 = *(v16 + 4);
      v18 = v16;
      v16 = *(v16 + 8);
      if ( character_index >= v17 && (!v16 || character_index < *(v16 + 4)) )
      {
        v19 = *v18;
        if ( v19 != -1 )
        {
          *(a2 + 17) = bswap32(v19);
          *(a2 + 16) = 1;
        }
      }
    }
    v20 = *(a1 + 60) & 0x23;
    if ( v20 == 2 )
    {
      v21 = ceilf((*(a1 + 64) - line_width) * 0.5);
    }
    else
    {
      v21 = 0.0;
      if ( v20 == 1 )
        v21 = *(a1 + 64) - line_width;
    }
    v22 = *(a1 + 48);
    *(a1 + 8) = floorf(*(a1 + 8) + v21);
    glyph_advance = _nti_iterator_get_glyph_advance(v22);
    v24 = *(a1 + 48);
    *(a1 + 68) = ceilf(glyph_advance);
    *(a1 + 28) = _nti_iterator_is_glyph_rtl(v24) != 0;
    _nti_free_font(v12);
    return 1;
  }
  else
  {
    while ( 1 )
    {
      v6 = (*(*a1 + 48LL))(a1);
      v7 = *(a1 + 48);
      *(a1 + 12) = *(a1 + 12) + ceilf(v6);
      result = _nti_iterator_next_line(v7, v5);
      *(a1 + 76) = result == 0;
      if ( !result )
        break;
      _nti_iterator_next_glyph(*(a1 + 48));
      ++*(a1 + 20);
      if ( v9 )
        goto LABEL_7;
    }
  }
  return result;
}
// 861320: variable 'v4' is possibly undefined
// 861374: variable 'v9' is possibly undefined
// 11F08A0: using guessed type __int64 NativeFontCache::s_nativeFontCache;

//----- (00000000008A3C48) ----------------------------------------------------
long double __fastcall NativeFont::NativeFormatter::getGlyphFontSize(__int64 a1)
{
  FTC_FaceID *v1; // x19
  long double v2; // q0
  long double v3; // q8

  v1 = _nti_iterator_copy_font(*(a1 + 48));
  *&v2 = _nti_font_get_size(v1);
  v3 = v2;
  _nti_free_font(v1);
  return v3;
}
// 8A3C6C: variable 'v2' is possibly undefined

//----- (000000000092C470) ----------------------------------------------------
float __fastcall NativeFont::NativeFormatter::getLineAscent(__int64 a1)
{
  return _nti_iterator_get_line_ascent(*(a1 + 48));
}
