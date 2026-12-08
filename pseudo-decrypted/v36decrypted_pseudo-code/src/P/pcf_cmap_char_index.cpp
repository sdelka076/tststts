//
// Group: pcf_cmap_char_index
// Total functions: 1
//

//----- (0000000000AC8DC4) ----------------------------------------------------
FT_UInt __fastcall _pcf_cmap_char_index(FT_CMap pcfcmap, FT_UInt32 charcode)
{
  FT_Face face; // x8
  __int64 v3; // x9
  unsigned __int64 v4; // x10
  unsigned __int64 v5; // x12
  unsigned __int64 v6; // x13

  face = pcfcmap[1].charmap.face;
  if ( !face )
    return 0;
  v3 = *&pcfcmap[1].charmap.encoding;
  v4 = 0;
  while ( 1 )
  {
    v5 = (face + v4) >> 1;
    v6 = *(v3 + 16 * v5);
    if ( v6 == charcode )
      break;
    if ( v6 <= charcode )
      v4 = v5 + 1;
    else
      face = ((face + v4) >> 1);
    if ( v4 >= face )
      return 0;
  }
  return *(v3 + 16 * v5 + 8) + 1;
}
