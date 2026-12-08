//
// Group: hb_font_reference
// Total functions: 1
//

//----- (00000000006DBAEC) ----------------------------------------------------
_DWORD *__fastcall _hb_font_reference(_DWORD *result)
{
  if ( result )
  {
    if ( *result != -1 )
      ++*result;
  }
  return result;
}
