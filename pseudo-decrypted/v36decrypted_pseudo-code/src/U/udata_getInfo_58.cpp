//
// Group: udata_getInfo_58
// Total functions: 1
//

//----- (00000000009718D0) ----------------------------------------------------
_QWORD *__fastcall _udata_getInfo_58(_QWORD *result, unsigned __int16 *a2)
{
  _BYTE *v3; // x21
  unsigned __int16 InfoSize_58; // w0
  unsigned int v5; // w8

  if ( a2 )
  {
    if ( result && (v3 = result[1]) != 0 )
    {
      InfoSize_58 = _udata_getInfoSize_58(v3 + 4);
      v5 = *a2;
      if ( v5 > InfoSize_58 )
      {
        LOWORD(v5) = InfoSize_58;
        *a2 = InfoSize_58;
      }
      result = __memcpy(a2 + 1, v3 + 6, v5 - 2LL);
      if ( v3[8] )
        a2[1] = bswap32(*(v3 + 3)) >> 16;
    }
    else
    {
      *a2 = 0;
    }
  }
  return result;
}
