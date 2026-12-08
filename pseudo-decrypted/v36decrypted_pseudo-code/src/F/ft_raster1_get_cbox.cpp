//
// Group: ft_raster1_get_cbox
// Total functions: 1
//

//----- (0000000000AA3274) ----------------------------------------------------
void __fastcall _ft_raster1_get_cbox(FT_Renderer render, FT_GlyphSlot slot, FT_BBox *cbox)
{
  *&cbox->xMin = 0u;
  *&cbox->xMax = 0u;
  if ( slot->format == render->glyph_format )
    __FT_Outline_Get_CBox(&slot->outline, cbox);
}
