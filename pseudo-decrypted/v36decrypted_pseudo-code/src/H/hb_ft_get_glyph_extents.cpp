//
// Group: hb_ft_get_glyph_extents
// Total functions: 1
//

//----- (00000000002D55FC) ----------------------------------------------------
__int64 __fastcall hb_ft_get_glyph_extents(__int64 a1, __int64 a2, FT_UInt glyph_index, _DWORD *a4)
{
  FT_Face v4; // x21
  _DWORD *glyph; // x9
  int v8; // w10
  int v9; // w8
  int v10; // w11
  int v11; // w9

  v4 = *a2;
  if ( !__FT_Load_Glyph(*a2, glyph_index, *(a2 + 8)) )
  {
    glyph = v4->glyph;
    v8 = glyph[16];
    *a4 = v8;
    v9 = glyph[18];
    a4[1] = v9;
    v10 = glyph[12];
    a4[2] = v10;
    v11 = glyph[14];
    a4[3] = -v11;
    if ( (*(a1 + 104) & 0x80000000) != 0 )
    {
      *a4 = -v8;
      a4[2] = -v10;
      if ( (*(a1 + 108) & 0x80000000) == 0 )
        return 1;
    }
    else if ( (*(a1 + 108) & 0x80000000) == 0 )
    {
      return 1;
    }
    a4[3] = v11;
    a4[1] = -v9;
    return 1;
  }
  return 0;
}
