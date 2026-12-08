//
// Group: hb_ft_font_get_load_flags
// Total functions: 1
//

//----- (0000000000451F50) ----------------------------------------------------
__int64 __fastcall _hb_ft_font_get_load_flags(__int64 a1)
{
  if ( *(a1 + 136) == _hb_ft_font_destroy )
    return *(*(a1 + 128) + 8LL);
  else
    return 0;
}
