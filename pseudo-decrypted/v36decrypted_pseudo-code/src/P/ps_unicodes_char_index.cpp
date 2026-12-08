//
// Group: ps_unicodes_char_index
// Total functions: 1
//

//----- (0000000000AA29D4) ----------------------------------------------------
FT_UInt __fastcall _ps_unicodes_char_index(PS_Unicodes table, FT_UInt32 unicode)
{
  PS_UniMap *maps; // x8
  unsigned __int64 v3; // x10
  PS_UniMap *v5; // x9
  PS_UniMap *v6; // x11
  FT_UInt32 v7; // w12
  PS_UniMap *v8; // x13
  PS_UniMap *v9; // x11

  maps = table->maps;
  v3 = &maps[table->num_maps - 1];
  if ( maps > v3 )
    return 0;
  v5 = 0;
  do
  {
    v6 = &maps[(v3 - maps) >> 4];
    if ( v6->unicode == unicode )
    {
      v5 = &maps[(v3 - maps) >> 4];
      if ( v6 )
        return v5->glyph_index;
      return 0;
    }
    v7 = v6->unicode & 0x7FFFFFFF;
    if ( v7 == unicode )
      v5 = &maps[(v3 - maps) >> 4];
    if ( maps == v3 )
      break;
    v8 = v6 + 1;
    v9 = v6 - 1;
    if ( v7 < unicode )
      maps = v8;
    else
      v3 = v9;
  }
  while ( maps <= v3 );
  if ( v5 )
    return v5->glyph_index;
  return 0;
}
