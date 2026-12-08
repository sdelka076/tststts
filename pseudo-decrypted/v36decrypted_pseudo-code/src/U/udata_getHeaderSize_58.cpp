//
// Group: udata_getHeaderSize_58
// Total functions: 1
//

//----- (0000000000976300) ----------------------------------------------------
_BYTE *__fastcall _udata_getHeaderSize_58(_BYTE *result)
{
  unsigned int v1; // w10

  if ( result )
  {
    v1 = bswap32(*result) >> 16;
    if ( result[8] )
      return v1;
    else
      return *result;
  }
  return result;
}
