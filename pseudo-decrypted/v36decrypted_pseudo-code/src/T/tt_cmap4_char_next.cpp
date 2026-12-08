//
// Group: tt_cmap4_char_next
// Total functions: 1
//

//----- (0000000000AA5D88) ----------------------------------------------------
FT_UInt32 __fastcall _tt_cmap4_char_next(TT_CMap cmap, FT_UInt32 *pchar_code)
{
  FT_UInt32 result; // w0

  if ( *pchar_code > 0xFFFE )
    return 0;
  if ( (cmap->flags & 1) != 0 )
    return _tt_cmap4_char_map_linear(cmap, pchar_code, 1u);
  if ( *pchar_code != LODWORD(cmap[1].cmap.charmap.face) )
    return _tt_cmap4_char_map_binary(cmap, pchar_code, 1u);
  _tt_cmap4_next(cmap);
  result = HIDWORD(cmap[1].cmap.charmap.face);
  if ( result )
    *pchar_code = cmap[1].cmap.charmap.face;
  return result;
}
