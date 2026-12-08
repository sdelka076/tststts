//
// Group: t1_builder_done
// Total functions: 1
//

//----- (0000000000AD3A5C) ----------------------------------------------------
void __fastcall _t1_builder_done(T1_Builder builder)
{
  FT_GlyphSlot glyph; // x8
  FT_Outline *base; // x9
  __int128 v3; // q0
  __int128 v4; // q1

  glyph = builder->glyph;
  if ( glyph )
  {
    base = builder->base;
    v4 = *&base->n_contours;
    v3 = *&base->tags;
    *&glyph->outline.flags = *&base->flags;
    *&glyph->outline.tags = v3;
    *&glyph->outline.n_contours = v4;
  }
}
