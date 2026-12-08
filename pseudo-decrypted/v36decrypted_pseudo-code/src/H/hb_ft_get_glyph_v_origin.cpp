//
// Group: hb_ft_get_glyph_v_origin
// Total functions: 1
//

//----- (00000000004010E0) ----------------------------------------------------
__int64 __fastcall hb_ft_get_glyph_v_origin(__int64 a1, __int64 a2, FT_UInt glyph_index, _DWORD *a4, _DWORD *a5)
{
  FT_Face v5; // x22
  _DWORD *glyph; // x8

  v5 = *a2;
  if ( !__FT_Load_Glyph(*a2, glyph_index, *(a2 + 8)) )
  {
    glyph = v5->glyph;
    *a4 = glyph[16] - glyph[22];
    *a5 = glyph[24] + glyph[18];
    if ( (*(a1 + 104) & 0x80000000) != 0 )
    {
      *a4 = -*a4;
      if ( (*(a1 + 108) & 0x80000000) == 0 )
        return 1;
    }
    else if ( (*(a1 + 108) & 0x80000000) == 0 )
    {
      return 1;
    }
    *a5 = -*a5;
    return 1;
  }
  return 0;
}
