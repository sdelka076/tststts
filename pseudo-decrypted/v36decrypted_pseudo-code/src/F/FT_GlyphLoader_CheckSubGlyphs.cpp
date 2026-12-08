//
// Group: FT_GlyphLoader_CheckSubGlyphs
// Total functions: 2
//

//----- (0000000000180990) ----------------------------------------------------
// attributes: thunk
FT_Error __fastcall __FT_GlyphLoader_CheckSubGlyphs(FT_GlyphLoader loader, FT_UInt n_subs)
{
  return _FT_GlyphLoader_CheckSubGlyphs(loader, n_subs);
}

//----- (0000000000A82E64) ----------------------------------------------------
FT_Error __fastcall _FT_GlyphLoader_CheckSubGlyphs(FT_GlyphLoader loader, FT_UInt n_subs)
{
  __int64 max_subglyphs; // x23
  FT_UInt v3; // w8
  FT_Memory memory; // x0
  FT_SubGlyphRec_ *subglyphs; // x20
  FT_UInt v7; // w8
  __int64 v8; // x22
  FT_Error result; // w0
  __int64 v10; // x0
  bool v11; // zf
  FT_SubGlyphRec_ *v12; // x8
  FT_SubGlyphRec_ *v13; // x0
  __int64 num_subglyphs; // x8

  max_subglyphs = loader->max_subglyphs;
  v3 = loader->base.num_subglyphs + n_subs + loader->current.num_subglyphs;
  if ( v3 <= max_subglyphs )
    return 0;
  memory = loader->memory;
  subglyphs = loader->base.subglyphs;
  v7 = v3 + 1;
  v8 = v7 & 0xFFFFFFFE;
  if ( (v7 & 0xFFFFFFFE) == 0 )
  {
    if ( subglyphs )
    {
      memory->free(memory, loader->base.subglyphs);
      result = 0;
      subglyphs = 0;
      if ( v8 <= max_subglyphs )
        goto LABEL_18;
      goto LABEL_8;
    }
    goto LABEL_17;
  }
  if ( v8 > 0x2AAAAAA )
  {
    loader->base.subglyphs = subglyphs;
    return 10;
  }
  if ( !max_subglyphs )
  {
    v13 = memory->alloc(memory, 48 * v8);
    subglyphs = v13;
    if ( !v13 )
    {
      loader->base.subglyphs = 0;
      return 64;
    }
    __memset(v13, 0, 48 * v8);
LABEL_17:
    result = 0;
    if ( v8 <= max_subglyphs )
      goto LABEL_18;
    goto LABEL_8;
  }
  v10 = memory->realloc(memory, 48 * max_subglyphs, 48 * v8, loader->base.subglyphs);
  v11 = v10 == 0;
  v12 = v10;
  result = (v10 == 0) << 6;
  if ( !v11 )
    subglyphs = v12;
  if ( v8 <= max_subglyphs )
  {
LABEL_18:
    loader->base.subglyphs = subglyphs;
    if ( result )
      return result;
    goto LABEL_19;
  }
LABEL_8:
  if ( result )
    goto LABEL_18;
  __memset(&subglyphs[max_subglyphs], 0, 48 * (v8 - max_subglyphs));
  loader->base.subglyphs = subglyphs;
LABEL_19:
  num_subglyphs = loader->base.num_subglyphs;
  result = 0;
  loader->max_subglyphs = v8;
  loader->current.subglyphs = &subglyphs[num_subglyphs];
  return result;
}
