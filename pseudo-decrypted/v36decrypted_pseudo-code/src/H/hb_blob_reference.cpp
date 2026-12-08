//
// Group: hb_blob_reference
// Total functions: 1
//

//----- (0000000000321968) ----------------------------------------------------
_DWORD *__fastcall _hb_blob_reference(_DWORD *result)
{
  if ( result )
  {
    if ( *result != -1 )
      ++*result;
  }
  return result;
}
