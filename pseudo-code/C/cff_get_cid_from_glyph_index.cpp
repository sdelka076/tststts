//
// Group: cff_get_cid_from_glyph_index
// Total functions: 1
//

//----- (0000000000A9297C) ----------------------------------------------------
FT_Error __fastcall _cff_get_cid_from_glyph_index(CFF_Face face, FT_UInt glyph_index, FT_UInt *cid)
{
  _DWORD *data; // x8
  FT_Error result; // w0

  data = face->extra.data;
  if ( !data )
    return 0;
  if ( data[467] == 0xFFFF )
    return 6;
  if ( data[9] < glyph_index )
    return 6;
  result = 0;
  if ( cid )
    *cid = *(*(data + 164) + 2LL * glyph_index);
  return result;
}
