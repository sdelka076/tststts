//
// Group: hb_font_funcs_get_user_data
// Total functions: 1
//

//----- (00000000005D0830) ----------------------------------------------------
__int64 __fastcall _hb_font_funcs_get_user_data(_DWORD *a1, __int64 a2)
{
  if ( !a1 || *a1 == -1 )
    return 0;
  else
    return hb_user_data_array_t::get((a1 + 2), a2);
}
