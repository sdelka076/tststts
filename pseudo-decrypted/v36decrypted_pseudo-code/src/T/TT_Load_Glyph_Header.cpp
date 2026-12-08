//
// Group: TT_Load_Glyph_Header
// Total functions: 1
//

//----- (0000000000ABC5B4) ----------------------------------------------------
FT_Error __fastcall _TT_Load_Glyph_Header(TT_Loader loader)
{
  FT_Byte *cursor; // x10
  FT_Byte *v2; // x9
  __int16 v5; // w11
  unsigned __int64 v6; // x10

  cursor = loader->cursor;
  v2 = cursor + 10;
  if ( cursor + 10 > loader->limit )
    return 20;
  loader->n_contours = bswap32(*cursor) >> 16;
  loader->bbox.xMin = (cursor[2] << 8) | cursor[3];
  loader->bbox.yMin = (cursor[4] << 8) | cursor[5];
  loader->bbox.xMax = (cursor[6] << 8) | cursor[7];
  v5 = cursor[8];
  v6 = cursor[9];
  loader->cursor = v2;
  loader->bbox.yMax = (v5 << 8) | v6;
  return 0;
}
