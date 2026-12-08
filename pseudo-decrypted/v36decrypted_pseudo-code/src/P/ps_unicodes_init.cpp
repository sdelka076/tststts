//
// Group: ps_unicodes_init
// Total functions: 1
//

//----- (0000000000AA24B4) ----------------------------------------------------
FT_Error __fastcall _ps_unicodes_init(
        FT_Memory memory,
        PS_Unicodes table,
        FT_UInt num_glyphs,
        PS_GetGlyphNameFunc get_glyph_name,
        PS_FreeGlyphNameFunc free_glyph_name,
        FT_Pointer glyph_data)
{
  PS_UniMap *v12; // x0
  PS_UniMap *v13; // x22
  FT_Error result; // w0
  FT_UInt v15; // w26
  const char *v16; // x0
  const char *v17; // x20
  __int64 v18; // x8
  __int64 v19; // x8
  signed int v20; // w0
  __int64 v21; // x8
  PS_UniMap *maps; // x4
  unsigned __int64 v23; // x8
  unsigned __int64 v24; // x22
  size_t v25; // x20
  FT_Error p_error; // [xsp+14h] [xbp-ACh] BYREF
  _DWORD v27[10]; // [xsp+18h] [xbp-A8h]
  __int128 v28; // [xsp+40h] [xbp-80h]
  __int128 v29; // [xsp+50h] [xbp-70h]
  __int64 v30; // [xsp+60h] [xbp-60h]
  __int64 v31; // [xsp+68h] [xbp-58h]

  v31 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v30 = 0;
  v28 = 0u;
  v29 = 0u;
  table->num_maps = 0;
  table->maps = 0;
  v12 = __ft_mem_realloc(memory, 8, 0, num_glyphs + 10, 0, &p_error);
  table->maps = v12;
  v13 = v12;
  result = p_error;
  if ( p_error )
    return result;
  if ( !num_glyphs )
    goto LABEL_66;
  v15 = 0;
  do
  {
    v16 = get_glyph_name(glyph_data, v15);
    if ( !v16 )
      goto LABEL_4;
    v17 = v16;
    if ( !__strcmp(ft_extra_glyph_names, v16) )
    {
      v18 = 0;
      if ( v28 )
        goto LABEL_20;
LABEL_19:
      v19 = v18;
      *(&v28 + v19 * 4) = 1;
      v27[v19] = v15;
      goto LABEL_20;
    }
    if ( !__strcmp(&ft_extra_glyph_names[6], v17) )
    {
      v18 = 1;
      if ( !DWORD1(v28) )
        goto LABEL_19;
    }
    else if ( !__strcmp(&ft_extra_glyph_names[12], v17) )
    {
      v18 = 2;
      if ( !DWORD2(v28) )
        goto LABEL_19;
    }
    else if ( !__strcmp(&ft_extra_glyph_names[21], v17) )
    {
      v18 = 3;
      if ( !HIDWORD(v28) )
        goto LABEL_19;
    }
    else if ( !__strcmp(&ft_extra_glyph_names[28], v17) )
    {
      v18 = 4;
      if ( !v29 )
        goto LABEL_19;
    }
    else if ( !__strcmp(&ft_extra_glyph_names[35], v17) )
    {
      v18 = 5;
      if ( !DWORD1(v29) )
        goto LABEL_19;
    }
    else if ( !__strcmp(&ft_extra_glyph_names[38], v17) )
    {
      v18 = 6;
      if ( !DWORD2(v29) )
        goto LABEL_19;
    }
    else if ( !__strcmp(&ft_extra_glyph_names[53], v17) )
    {
      v18 = 7;
      if ( !HIDWORD(v29) )
        goto LABEL_19;
    }
    else if ( !__strcmp(&ft_extra_glyph_names[59], v17) )
    {
      v18 = 8;
      if ( !v30 )
        goto LABEL_19;
    }
    else if ( !__strcmp(&ft_extra_glyph_names[72], v17) )
    {
      v18 = 9;
      if ( !HIDWORD(v30) )
        goto LABEL_19;
    }
LABEL_20:
    v20 = _ps_unicode_value(v17);
    if ( (v20 & 0x7FFFFFFF) == 0 )
      goto LABEL_54;
    if ( v20 > 915 )
    {
      if ( v20 <= 955 )
      {
        if ( v20 == 916 )
        {
          v21 = 0;
          goto LABEL_52;
        }
        if ( v20 == 937 )
        {
          v21 = 1;
          goto LABEL_52;
        }
      }
      else
      {
        switch ( v20 )
        {
          case 956:
            v21 = 5;
            goto LABEL_52;
          case 8725:
            v21 = 2;
            goto LABEL_52;
          case 8729:
            v21 = 6;
            goto LABEL_52;
        }
      }
    }
    else if ( v20 <= 537 )
    {
      if ( v20 == 160 )
      {
        v21 = 7;
        goto LABEL_52;
      }
      if ( v20 == 173 )
      {
        v21 = 3;
        goto LABEL_52;
      }
    }
    else
    {
      switch ( v20 )
      {
        case 538:
          v21 = 8;
          goto LABEL_52;
        case 539:
          v21 = 9;
          goto LABEL_52;
        case 713:
          v21 = 4;
LABEL_52:
          *(&v28 + v21) = 2;
          break;
      }
    }
    v13->unicode = v20;
    v13->glyph_index = v15;
    ++v13;
LABEL_54:
    if ( free_glyph_name )
      free_glyph_name(glyph_data, v17);
LABEL_4:
    ++v15;
  }
  while ( num_glyphs != v15 );
  if ( v28 == 1 )
  {
    v13->unicode = 916;
    v13->glyph_index = v27[0];
    ++v13;
  }
LABEL_66:
  if ( DWORD1(v28) == 1 )
  {
    v13->unicode = 937;
    v13->glyph_index = v27[1];
    ++v13;
  }
  if ( DWORD2(v28) == 1 )
  {
    v13->unicode = 8725;
    v13->glyph_index = v27[2];
    ++v13;
  }
  if ( HIDWORD(v28) == 1 )
  {
    v13->unicode = 173;
    v13->glyph_index = v27[3];
    ++v13;
  }
  if ( v29 == 1 )
  {
    v13->unicode = 713;
    v13->glyph_index = v27[4];
    ++v13;
  }
  if ( DWORD1(v29) == 1 )
  {
    v13->unicode = 956;
    v13->glyph_index = v27[5];
    ++v13;
  }
  if ( DWORD2(v29) == 1 )
  {
    v13->unicode = 8729;
    v13->glyph_index = v27[6];
    ++v13;
  }
  if ( HIDWORD(v29) == 1 )
  {
    v13->unicode = 160;
    v13->glyph_index = v27[7];
    ++v13;
  }
  if ( v30 == 1 )
  {
    v13->unicode = 538;
    v13->glyph_index = v27[8];
    ++v13;
  }
  if ( HIDWORD(v30) == 1 )
  {
    v13->unicode = 539;
    v13->glyph_index = v27[9];
    ++v13;
  }
  maps = table->maps;
  v23 = v13 - maps;
  v24 = (v13 - maps) >> 3;
  if ( v24 )
  {
    v25 = (v23 >> 3);
    if ( v24 < num_glyphs >> 1 )
    {
      maps = __ft_mem_realloc(memory, 8, num_glyphs, (v23 >> 3), maps, &p_error);
      table->maps = maps;
      p_error = 0;
    }
    __qsort(maps, v25, 8u, _compare_uni_maps);
    result = p_error;
  }
  else
  {
    __ft_mem_free(memory, table->maps);
    table->maps = 0;
    result = p_error;
    if ( !p_error )
    {
      result = 163;
      p_error = 163;
    }
  }
  table->num_maps = v24;
  return result;
}
