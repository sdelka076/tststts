//
// Group: tt_cmap12_char_next
// Total functions: 1
//

//----- (0000000000AA6AA8) ----------------------------------------------------
FT_UInt32 __fastcall _tt_cmap12_char_next(TT_CMap cmap, FT_UInt32 *pchar_code)
{
  FT_UInt32 result; // w0

  if ( !LOBYTE(cmap[1].cmap.charmap.face) || *&cmap[1].cmap.charmap.encoding != *pchar_code )
    return _tt_cmap12_char_map_binary(cmap, pchar_code, 1u);
  _tt_cmap12_next(cmap);
  if ( !LOBYTE(cmap[1].cmap.charmap.face) )
    return 0;
  result = cmap[1].cmap.clazz;
  *pchar_code = *&cmap[1].cmap.charmap.encoding;
  return result;
}
