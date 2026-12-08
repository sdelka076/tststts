//
// Group: hb_set_reference
// Total functions: 1
//

//----- (000000000040C268) ----------------------------------------------------
_DWORD *__fastcall _hb_set_reference(_DWORD *result)
{
  if ( result )
  {
    if ( *result != -1 )
      ++*result;
  }
  return result;
}
