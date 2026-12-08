//
// Group: t1_decoder_done
// Total functions: 1
//

//----- (0000000000AD3FD0) ----------------------------------------------------
void __fastcall _t1_decoder_done(T1_Decoder decoder)
{
  FT_GlyphSlot glyph; // x8
  FT_Outline *base; // x9
  __int128 v3; // q0
  __int128 v4; // q1

  glyph = decoder->builder.glyph;
  if ( glyph )
  {
    base = decoder->builder.base;
    v4 = *&base->n_contours;
    v3 = *&base->tags;
    *&glyph->outline.flags = *&base->flags;
    *&glyph->outline.tags = v3;
    *&glyph->outline.n_contours = v4;
  }
}
