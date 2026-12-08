//
// Group: ps_unicodes_char_next
// Total functions: 1
//

//----- (0000000000AA2A5C) ----------------------------------------------------
FT_UInt32 __fastcall _ps_unicodes_char_next(PS_Unicodes table, FT_UInt32 *unicode)
{
  FT_UInt num_maps; // w10
  PS_UniMap *maps; // x12
  FT_UInt32 glyph_index; // w8
  unsigned int v5; // w11
  FT_UInt32 v6; // w9
  FT_UInt v7; // w13
  __int64 v8; // x14
  FT_UInt32 v9; // w15
  unsigned int v10; // w15
  PS_UniMap *v11; // x8
  FT_UInt32 v12; // w9

  num_maps = table->num_maps;
  if ( num_maps )
  {
    maps = table->maps;
    glyph_index = 0;
    v5 = 0;
    v6 = *unicode + 1;
    v7 = table->num_maps;
    do
    {
      v8 = v5 + ((v7 - v5) >> 1);
      v9 = maps[v8].unicode;
      if ( v9 == v6 )
      {
        glyph_index = maps[v8].glyph_index;
        goto Exit;
      }
      v10 = v9 & 0x7FFFFFFF;
      if ( v10 == v6 )
        glyph_index = maps[v8].glyph_index;
      if ( v10 >= v6 )
        v7 = v5 + ((v7 - v5) >> 1);
      else
        v5 = v8 + 1;
    }
    while ( v7 > v5 );
    if ( glyph_index )
      goto Exit;
    if ( v5 < num_maps )
    {
      v11 = &table->maps[v5];
      v12 = v11->unicode;
      glyph_index = v11->glyph_index;
      v6 = v12 & 0x7FFFFFFF;
      goto Exit;
    }
  }
  v6 = 0;
  glyph_index = 0;
Exit:
  *unicode = v6;
  return glyph_index;
}
