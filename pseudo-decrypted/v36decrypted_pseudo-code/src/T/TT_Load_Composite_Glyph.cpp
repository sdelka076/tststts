//
// Group: TT_Load_Composite_Glyph
// Total functions: 1
//

//----- (0000000000ABCA78) ----------------------------------------------------
FT_Error __fastcall _TT_Load_Composite_Glyph(TT_Loader loader)
{
  FT_Byte *limit; // x22
  FT_Byte *cursor; // x26
  FT_GlyphLoader gloader; // x21
  FT_UInt v5; // w20
  unsigned int v6; // t1
  __int64 v7; // x12
  __int64 v8; // x11
  __int64 v9; // x13
  __int64 v10; // x14
  FT_SubGlyphRec_ *v11; // x8
  FT_UInt v12; // w27
  FT_Error result; // w0
  FT_SubGlyph subglyphs; // x8
  FT_SubGlyphRec_ *v15; // x14
  _DWORD *p_arg2; // x12
  int *p_arg1; // x13
  FT_Byte v18; // w9
  unsigned int v19; // w11
  int v20; // w14
  __int64 v21; // x14
  FT_Byte v22; // w14
  int v23; // w13
  __int16 v24; // w13
  int v25; // w14
  int v26; // w13
  unsigned int v27; // w13
  unsigned int v28; // w14
  unsigned int v29; // w14
  unsigned int v30; // w11
  unsigned int v31; // w12
  unsigned int v32; // w14
  unsigned int v33; // w15

  cursor = loader->cursor;
  limit = loader->limit;
  gloader = loader->gloader;
  v5 = 0;
  while ( 1 )
  {
    v12 = v5++;
    result = __FT_GlyphLoader_CheckSubGlyphs(gloader, v5);
    if ( result )
      return result;
    if ( cursor + 4 > limit )
      return 21;
    subglyphs = gloader->current.subglyphs;
    v15 = &subglyphs[v12];
    v15->arg2 = 0;
    p_arg2 = &v15->arg2;
    v15->arg1 = 0;
    p_arg1 = &v15->arg1;
    v18 = cursor[1];
    v19 = v18 | (*cursor << 8);
    v15->flags = _byteswap_ushort(*cursor);
    v15->index = cursor[3] | (cursor[2] << 8);
    v20 = (v18 & 1) != 0 ? 4 : 2;
    if ( (v19 & 8) != 0 )
      v21 = (v20 + 2);
    else
      v21 = (v19 & 0x40) != 0 ? (v20 + 4) : (v19 >> 4) & 8 | v20;
    if ( &cursor[v21 + 4] > limit )
      return 21;
    if ( (v19 & 2) != 0 )
    {
      if ( (v19 & 1) != 0 )
      {
        *p_arg1 = (cursor[4] << 8) | cursor[5];
        v24 = cursor[6];
        v25 = cursor[7];
        cursor += 8;
        *p_arg2 = (v24 << 8) | v25;
        if ( (v19 & 8) != 0 )
          goto LABEL_2;
        goto LABEL_18;
      }
      *p_arg1 = cursor[4];
      v26 = cursor[5];
    }
    else
    {
      if ( (v19 & 1) != 0 )
      {
        *p_arg1 = cursor[5] | (cursor[4] << 8);
        v22 = cursor[6];
        v23 = cursor[7];
        cursor += 8;
        *p_arg2 = v23 & 0xFFFF00FF | (v22 << 8);
        if ( (v19 & 8) != 0 )
          goto LABEL_2;
        goto LABEL_18;
      }
      *p_arg1 = cursor[4];
      v26 = cursor[5];
    }
    cursor += 6;
    *p_arg2 = v26;
    if ( (v19 & 8) != 0 )
    {
LABEL_2:
      v6 = *cursor;
      cursor += 2;
      v7 = 0;
      v8 = 0;
      v9 = ((bswap32(v6) >> 16) << 48) >> 46;
      v10 = v9;
      goto LABEL_3;
    }
LABEL_18:
    if ( (v19 & 0x40) != 0 )
    {
      v7 = 0;
      v8 = 0;
      v27 = bswap32(*cursor);
      v28 = bswap32(*(cursor + 1));
      cursor += 4;
      v29 = HIWORD(v28);
      v9 = (HIWORD(v27) << 48) >> 46;
LABEL_30:
      v10 = 4LL * v29;
      goto LABEL_3;
    }
    if ( (v19 & 0x80) != 0 )
    {
      v30 = bswap32(*cursor);
      v31 = bswap32(*(cursor + 1));
      v32 = bswap32(*(cursor + 3));
      v33 = bswap32(*(cursor + 2)) >> 16;
      cursor += 8;
      v29 = HIWORD(v32);
      v9 = (HIWORD(v30) << 48) >> 46;
      v8 = (HIWORD(v31) << 48) >> 46;
      v7 = 4LL * v33;
      goto LABEL_30;
    }
    v7 = 0;
    v8 = 0;
    v9 = 0x10000;
    v10 = 0x10000;
LABEL_3:
    v11 = &subglyphs[v12];
    v11->transform.xx = v9;
    v11->transform.xy = v7;
    v11->transform.yx = v8;
    v11->transform.yy = v10;
    if ( (v18 & 0x20) == 0 )
    {
      gloader->current.num_subglyphs = v5;
      loader->ins_pos = &cursor[__FT_Stream_Pos(loader->stream)] - limit;
      loader->cursor = cursor;
      return 0;
    }
  }
}
