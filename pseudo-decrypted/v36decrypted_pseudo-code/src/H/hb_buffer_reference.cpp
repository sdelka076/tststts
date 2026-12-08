//
// Group: hb_buffer_reference
// Total functions: 1
//

//----- (000000000042C700) ----------------------------------------------------
_DWORD *__fastcall _hb_buffer_reference(_DWORD *result)
{
  if ( result )
  {
    if ( *result != -1 )
      ++*result;
  }
  return result;
}
