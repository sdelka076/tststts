//
// Group: FT_Get_SubGlyph_Info
// Total functions: 1
//

//----- (0000000000A87EB4) ----------------------------------------------------
FT_Error __fastcall _FT_Get_SubGlyph_Info(
        FT_GlyphSlot glyph,
        FT_UInt sub_index,
        FT_Int *p_index,
        FT_UInt *p_flags,
        FT_Int *p_arg1,
        FT_Int *p_arg2,
        FT_Matrix *p_transform)
{
  FT_SubGlyph subglyphs; // x8
  FT_SubGlyphRec_ *v8; // x8
  __int128 v10; // q1

  if ( !glyph )
    return 6;
  subglyphs = glyph->subglyphs;
  if ( !subglyphs || glyph->format != FT_Glyph_Format_::FT_GLYPH_FORMAT_COMPOSITE || glyph->num_subglyphs <= sub_index )
    return 6;
  v8 = &subglyphs[sub_index];
  *p_index = v8->index;
  *p_flags = v8->flags;
  *p_arg1 = v8->arg1;
  *p_arg2 = v8->arg2;
  v10 = *&v8->transform.yx;
  *&p_transform->xx = *&v8->transform.xx;
  *&p_transform->yx = v10;
  return 0;
}
