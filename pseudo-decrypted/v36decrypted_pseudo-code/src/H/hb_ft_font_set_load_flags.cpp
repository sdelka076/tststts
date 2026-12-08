//
// Group: hb_ft_font_set_load_flags
// Total functions: 1
//

//----- (00000000005CFB98) ----------------------------------------------------
__int64 __fastcall _hb_ft_font_set_load_flags(__int64 result, int a2)
{
  if ( !*(result + 80) && *(result + 136) == _hb_ft_font_destroy )
    *(*(result + 128) + 8LL) = a2;
  return result;
}
