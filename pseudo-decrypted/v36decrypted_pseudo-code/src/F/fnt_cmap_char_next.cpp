//
// Group: fnt_cmap_char_next
// Total functions: 1
//

//----- (0000000000AD17C8) ----------------------------------------------------
FT_UInt32 __fastcall _fnt_cmap_char_next(FNT_CMap cmap, FT_UInt32 *pchar_code)
{
  FT_UInt32 first; // w8
  FT_UInt32 v3; // w9
  FT_UInt32 v4; // w10
  FT_UInt32 count; // w8
  FT_UInt32 result; // w0
  FT_UInt32 v7; // w8

  first = cmap->first;
  v3 = *pchar_code + 1;
  v4 = v3 - first;
  if ( v3 <= first )
  {
    *pchar_code = first;
    return 1;
  }
  else
  {
    count = cmap->count;
    if ( v4 < count )
      result = v4 + 1;
    else
      result = 0;
    if ( v4 >= count )
      v7 = 0;
    else
      v7 = *pchar_code + 1;
    *pchar_code = v7;
  }
  return result;
}
