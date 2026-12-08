//
// Group: pfr_cmap_char_index
// Total functions: 1
//

//----- (0000000000AC8F14) ----------------------------------------------------
FT_UInt __fastcall _pfr_cmap_char_index(PFR_CMap cmap, FT_UInt32 char_code)
{
  FT_UInt num_chars; // w8
  unsigned int v3; // w10
  __int64 v4; // x11
  FT_UInt32 v5; // w12

  num_chars = cmap->num_chars;
  if ( !num_chars )
    return 0;
  v3 = 0;
  while ( 1 )
  {
    v4 = v3 + ((num_chars - v3) >> 1);
    v5 = cmap->chars[v4].char_code;
    if ( v5 == char_code )
      break;
    if ( v5 < char_code )
      v3 = v4 + 1;
    else
      num_chars = v3 + ((num_chars - v3) >> 1);
    if ( num_chars <= v3 )
      return 0;
  }
  return v4 + 1;
}
