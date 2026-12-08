//
// Group: ft_outline_glyph_transform
// Total functions: 1
//

//----- (0000000000A8DE24) ----------------------------------------------------
void __fastcall _ft_outline_glyph_transform(FT_Glyph outline_glyph, const FT_Matrix *matrix, const FT_Vector *delta)
{
  if ( matrix )
    __FT_Outline_Transform(&outline_glyph[1], matrix);
  if ( delta )
    __FT_Outline_Translate(&outline_glyph[1], delta->x, delta->y);
}
