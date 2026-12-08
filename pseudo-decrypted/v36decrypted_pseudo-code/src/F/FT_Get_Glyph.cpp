//
// Group: FT_Get_Glyph
// Total functions: 2
//

//----- (000000000017EB10) ----------------------------------------------------
// attributes: thunk
FT_Error __fastcall __FT_Get_Glyph(FT_GlyphSlot slot, FT_Glyph *aglyph)
{
  return _FT_Get_Glyph(slot, aglyph);
}

//----- (0000000000A8DFFC) ----------------------------------------------------
FT_Error __fastcall _FT_Get_Glyph(FT_GlyphSlot slot, FT_Glyph *aglyph)
{
  FT_Glyph_Format format; // w1
  FT_Library library; // x22
  const FT_Glyph_Class *p_glyph_class; // x25
  FT_Error v7; // w21
  FT_Renderer v8; // x0
  char *v9; // x0
  FT_GlyphRec_ *v10; // x23
  void (__fastcall *glyph_done)(FT_GlyphRec_ *); // x8
  FT_MemoryRec_ *memory; // x19
  FT_Error p_error; // [xsp+4h] [xbp-4Ch] BYREF
  __int64 v15; // [xsp+8h] [xbp-48h]

  v15 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !slot )
    return 37;
  if ( !aglyph )
    return 6;
  format = slot->format;
  library = slot->library;
  if ( format == FT_Glyph_Format_::FT_GLYPH_FORMAT_BITMAP )
  {
    p_glyph_class = &ft_bitmap_glyph_class;
  }
  else if ( format == FT_Glyph_Format_::FT_GLYPH_FORMAT_OUTLINE )
  {
    p_glyph_class = &ft_outline_glyph_class;
  }
  else
  {
    v8 = __FT_Lookup_Renderer(slot->library, format, 0);
    if ( !v8 )
      return 18;
    p_glyph_class = &v8->glyph_class;
  }
  v9 = __ft_mem_alloc(library->memory, p_glyph_class->glyph_size, &p_error);
  v7 = p_error;
  if ( !p_error )
  {
    *v9 = library;
    *(v9 + 1) = p_glyph_class;
    v10 = v9;
    *(v9 + 4) = p_glyph_class->glyph_format;
    *(v9 + 24) = vshlq_n_s64(slot->advance, 0xAu);
    v7 = (p_glyph_class->glyph_init)();
    if ( v7 )
    {
      glyph_done = v10->clazz->glyph_done;
      memory = v10->library->memory;
      if ( glyph_done )
        glyph_done(v10);
      __ft_mem_free(memory, v10);
    }
    else
    {
      *aglyph = v10;
    }
  }
  return v7;
}
