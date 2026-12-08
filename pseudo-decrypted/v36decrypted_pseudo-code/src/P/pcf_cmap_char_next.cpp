//
// Group: pcf_cmap_char_next
// Total functions: 1
//

//----- (0000000000AC8E18) ----------------------------------------------------
FT_UInt __fastcall _pcf_cmap_char_next(FT_CMap pcfcmap, FT_UInt32 *acharcode)
{
  __int64 v2; // x9
  FT_Face face; // x10
  unsigned __int64 v4; // x11
  FT_Face v5; // x12
  unsigned __int64 v6; // x8
  unsigned __int64 v7; // x13
  unsigned __int64 v8; // x14
  unsigned __int64 *v9; // x8
  int v10; // w9
  unsigned __int64 v11; // x8
  FT_UInt result; // w0
  int v13; // w9

  face = pcfcmap[1].charmap.face;
  v2 = *&pcfcmap[1].charmap.encoding;
  v4 = 0;
  if ( face )
  {
    v5 = pcfcmap[1].charmap.face;
    v6 = *acharcode + 1;
    while ( 1 )
    {
      v7 = (v5 + v4) >> 1;
      v8 = *(v2 + 16 * v7);
      if ( v8 == v6 )
        break;
      if ( v8 <= v6 )
        v4 = v7 + 1;
      else
        v5 = ((v5 + v4) >> 1);
      if ( v4 >= v5 )
        goto LABEL_8;
    }
    v13 = *(v2 + 16 * v7 + 8);
    *acharcode = v6;
    return v13 + 1;
  }
  else
  {
LABEL_8:
    if ( v4 >= face )
    {
      *acharcode = 0;
      return 0;
    }
    else
    {
      v9 = (v2 + 16 * v4);
      v10 = *(v9 + 4);
      v11 = *v9;
      result = v10 + 1;
      if ( HIDWORD(v11) )
        LODWORD(v11) = 0;
      *acharcode = v11;
    }
  }
  return result;
}
