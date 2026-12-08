//
// Group: hb_font_funcs_make_immutable
// Total functions: 1
//

//----- (000000000061FBB4) ----------------------------------------------------
_DWORD *__fastcall _hb_font_funcs_make_immutable(_DWORD *result)
{
  if ( *result != -1 )
    result[20] = 1;
  return result;
}
