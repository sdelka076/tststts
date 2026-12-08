//
// Group: FT_Done_Glyph
// Total functions: 2
//

//----- (0000000000181820) ----------------------------------------------------
// attributes: thunk
void __fastcall __FT_Done_Glyph(FT_Glyph glyph)
{
  _FT_Done_Glyph(glyph);
}

//----- (0000000000A8DFB8) ----------------------------------------------------
void __fastcall _FT_Done_Glyph(FT_Glyph glyph)
{
  FT_Glyph_DoneFunc glyph_done; // x8
  FT_MemoryRec_ *memory; // x20

  if ( glyph )
  {
    glyph_done = glyph->clazz->glyph_done;
    memory = glyph->library->memory;
    if ( glyph_done )
      glyph_done(glyph);
    __ft_mem_free(memory, glyph);
  }
}
