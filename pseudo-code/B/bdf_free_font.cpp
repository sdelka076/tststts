//
// Group: bdf_free_font
// Total functions: 1
//

//----- (0000000000ACE340) ----------------------------------------------------
void __fastcall _bdf_free_font(bdf_font_t *font)
{
  FT_Memory *p_memory; // x22
  FT_MemoryRec_ *memory; // x19
  FT_HashRec_ *internal; // x0
  unsigned __int64 props_size; // x8
  __int64 v6; // x21
  unsigned __int64 i; // x23
  bdf_property_t *v8; // x9
  unsigned __int64 glyphs_used; // x8
  bdf_glyph_t *glyphs; // x21
  unsigned __int64 v11; // x23
  unsigned __int8 *bitmap; // x1
  bdf_glyph_t *unencoded; // x21
  unsigned __int64 v14; // x23
  unsigned __int8 *v15; // x1
  bdf_glyph_t *v16; // x1
  unsigned __int64 v17; // x8
  bdf_glyph_t *v18; // x21
  unsigned __int64 v19; // x23
  unsigned __int8 *v20; // x1
  FT_Memory v21; // x1
  unsigned __int64 v22; // x20
  const void **p_free; // x21
  int v24; // w8

  if ( font )
  {
    p_memory = &font->memory;
    memory = font->memory;
    __ft_mem_free(memory, font->name);
    internal = font->internal;
    font->name = 0;
    if ( internal )
    {
      __ft_hash_str_free(internal, memory);
      __ft_mem_free(memory, font->internal);
      font->internal = 0;
    }
    __ft_mem_free(memory, font->comments);
    props_size = font->props_size;
    font->comments = 0;
    if ( props_size )
    {
      v6 = 0;
      for ( i = 0; i < props_size; ++i )
      {
        v8 = &font->props[v6];
        if ( v8->format == 1 )
        {
          __ft_mem_free(memory, v8->value.atom);
          font->props[v6].value.l = 0;
          props_size = font->props_size;
        }
        ++v6;
      }
    }
    __ft_mem_free(memory, font->props);
    glyphs_used = font->glyphs_used;
    font->props = 0;
    if ( glyphs_used )
    {
      glyphs = font->glyphs;
      v11 = 0;
      do
      {
        __ft_mem_free(memory, glyphs->name);
        bitmap = glyphs->bitmap;
        glyphs->name = 0;
        __ft_mem_free(memory, bitmap);
        glyphs->bitmap = 0;
        ++v11;
        ++glyphs;
      }
      while ( v11 < font->glyphs_used );
    }
    if ( font->unencoded_used )
    {
      unencoded = font->unencoded;
      v14 = 0;
      do
      {
        __ft_mem_free(memory, unencoded->name);
        v15 = unencoded->bitmap;
        unencoded->name = 0;
        __ft_mem_free(memory, v15);
        unencoded->bitmap = 0;
        ++v14;
        ++unencoded;
      }
      while ( v14 < font->unencoded_used );
    }
    __ft_mem_free(memory, font->glyphs);
    v16 = font->unencoded;
    font->glyphs = 0;
    __ft_mem_free(memory, v16);
    v17 = font->overflow.glyphs_used;
    v18 = font->overflow.glyphs;
    font->unencoded = 0;
    if ( v17 )
    {
      v19 = 0;
      do
      {
        __ft_mem_free(memory, v18->name);
        v20 = v18->bitmap;
        v18->name = 0;
        __ft_mem_free(memory, v20);
        v18->bitmap = 0;
        ++v19;
        ++v18;
      }
      while ( v19 < font->overflow.glyphs_used );
      v18 = font->overflow.glyphs;
    }
    __ft_mem_free(memory, v18);
    font->overflow.glyphs = 0;
    __ft_hash_str_free(&font->proptbl, memory);
    v21 = p_memory[1];
    if ( p_memory[2] )
    {
      v22 = 0;
      p_free = &v21->free;
      do
      {
        __ft_mem_free(memory, *(p_free - 2));
        v24 = *(p_free - 2);
        *(p_free - 2) = 0;
        if ( v24 == 1 )
        {
          __ft_mem_free(memory, *p_free);
          *p_free = 0;
        }
        ++v22;
        p_free += 3;
      }
      while ( v22 < p_memory[2] );
      v21 = p_memory[1];
    }
    __ft_mem_free(memory, v21);
    p_memory[1] = 0;
  }
}
