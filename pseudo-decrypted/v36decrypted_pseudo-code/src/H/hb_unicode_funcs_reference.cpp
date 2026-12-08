//
// Group: hb_unicode_funcs_reference
// Total functions: 1
//

//----- (0000000000746C4C) ----------------------------------------------------
_DWORD *__fastcall _hb_unicode_funcs_reference(_DWORD *result)
{
  if ( result )
  {
    if ( *result != -1 )
      ++*result;
  }
  return result;
}
