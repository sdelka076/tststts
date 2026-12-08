//
// Group: ft_raster1_transform
// Total functions: 1
//

//----- (0000000000AA3218) ----------------------------------------------------
FT_Error __fastcall _ft_raster1_transform(
        FT_Renderer render,
        FT_GlyphSlot slot,
        const FT_Matrix *matrix,
        const FT_Vector *delta)
{
  if ( slot->format != render->glyph_format )
    return 6;
  if ( matrix )
    __FT_Outline_Transform(&slot->outline, matrix);
  if ( delta )
    __FT_Outline_Translate(&slot->outline, delta->x, delta->y);
  return 0;
}
