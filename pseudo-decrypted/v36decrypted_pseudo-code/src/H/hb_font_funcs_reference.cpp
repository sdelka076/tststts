//
// Group: hb_font_funcs_reference
// Total functions: 1
//

//----- (000000000095965C) ----------------------------------------------------
_DWORD *__fastcall _hb_font_funcs_reference(_DWORD *result)
{
  if ( result )
  {
    if ( *result != -1 )
      ++*result;
  }
  return result;
}
