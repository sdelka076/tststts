//
// Group: FT_Glyph_Copy
// Total functions: 2
//

//----- (0000000000182000) ----------------------------------------------------
// attributes: thunk
FT_Error __fastcall __FT_Glyph_Copy(FT_Glyph source, FT_Glyph *target)
{
  return _FT_Glyph_Copy(source, target);
}

//----- (0000000000A8DEA4) ----------------------------------------------------
FT_Error __fastcall _FT_Glyph_Copy(FT_Glyph source, FT_Glyph *target)
{
  FT_Error v2; // w19
  const FT_Glyph_Class *clazz; // x24
  FT_Library library; // x25
  FT_GlyphRec_ *v7; // x0
  FT_GlyphRec_ *v8; // x22
  __int64 (__fastcall *glyph_copy)(FT_Glyph, FT_GlyphRec_ *); // x8
  FT_Error v10; // w0
  void (__fastcall *glyph_done)(FT_GlyphRec_ *); // x8
  FT_MemoryRec_ *memory; // x20
  FT_Error p_error; // [xsp+4h] [xbp-4Ch] BYREF
  __int64 v15; // [xsp+8h] [xbp-48h]

  v2 = 6;
  v15 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( source && target )
  {
    if ( source->clazz && (*target = 0, (clazz = source->clazz) != 0) )
    {
      library = source->library;
      v7 = __ft_mem_alloc(source->library->memory, clazz->glyph_size, &p_error);
      v2 = p_error;
      if ( !p_error )
      {
        v7->library = library;
        v7->clazz = clazz;
        v8 = v7;
        v7->format = clazz->glyph_format;
        v7->advance = source->advance;
        v7->format = source->format;
        glyph_copy = clazz->glyph_copy;
        if ( glyph_copy && (v10 = glyph_copy(source, v7)) != 0 )
        {
          v2 = v10;
          glyph_done = v8->clazz->glyph_done;
          memory = v8->library->memory;
          if ( glyph_done )
            glyph_done(v8);
          __ft_mem_free(memory, v8);
        }
        else
        {
          v2 = 0;
          *target = v8;
        }
      }
    }
    else
    {
      return 6;
    }
  }
  return v2;
}
