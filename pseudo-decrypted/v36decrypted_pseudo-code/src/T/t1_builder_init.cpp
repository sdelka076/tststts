//
// Group: t1_builder_init
// Total functions: 1
//

//----- (0000000000AD39AC) ----------------------------------------------------
void __fastcall _t1_builder_init(T1_Builder builder, FT_Face face, FT_Size size, FT_GlyphSlot glyph, FT_Bool hinting)
{
  FT_GlyphLoader loader; // x0
  FT_Size_Internal internal; // x8

  builder->parse_state = T1_ParseState_::T1_Parse_Start;
  builder->load_points = 1;
  builder->face = face;
  builder->glyph = glyph;
  builder->memory = face->memory;
  if ( glyph )
  {
    loader = glyph->internal->loader;
    builder->loader = loader;
    builder->base = &loader->base.outline;
    builder->current = &loader->current.outline;
    __FT_GlyphLoader_Rewind(loader);
    internal = size->internal;
    builder->hints_funcs = 0;
    builder->hints_globals = internal;
    if ( hinting )
      builder->hints_funcs = glyph->internal->glyph_hints;
  }
  builder->left_bearing = 0u;
  builder->advance = 0u;
  *&builder->pos_x = 0u;
  builder->funcs = t1_builder_funcs;
}
