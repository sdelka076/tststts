//
// Group: hb_ft_font_destroy
// Total functions: 1
//

//----- (000000000026CD58) ----------------------------------------------------
void __fastcall _hb_ft_font_destroy(FT_Face *p)
{
  if ( *(p + 13) )
    __FT_Done_Face(*p);
  __free(p);
}
