//
// Group: hb_ft_font_get_face
// Total functions: 1
//

//----- (0000000000675D3C) ----------------------------------------------------
__int64 __fastcall _hb_ft_font_get_face(__int64 a1)
{
  if ( *(a1 + 136) == _hb_ft_font_destroy )
    return **(a1 + 128);
  else
    return 0;
}
