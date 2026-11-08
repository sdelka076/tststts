//
// Group: cff_cmap_encoding_char_next
// Total functions: 1
//

//----- (0000000000A921A8) ----------------------------------------------------
FT_UInt32 __fastcall _cff_cmap_encoding_char_next(CFF_CMapStd cmap, FT_UInt32 *pchar_code)
{
  FT_UInt32 v2; // w9
  FT_UInt32 v3; // w8

  v2 = *pchar_code;
  v3 = 0;
  *pchar_code = 0;
  if ( v2 > 0xFE )
    return v3;
  while ( ++v2 <= 0xFF )
  {
    v3 = cmap->gids[v2];
    if ( cmap->gids[v2] )
    {
      *pchar_code = v2;
      return v3;
    }
  }
  return 0;
}
