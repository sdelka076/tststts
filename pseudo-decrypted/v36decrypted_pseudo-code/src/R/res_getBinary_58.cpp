//
// Group: res_getBinary_58
// Total functions: 1
//

//----- (00000000006DB028) ----------------------------------------------------
_BYTE *__fastcall _res_getBinary_58(__int64 a1, unsigned int a2, _DWORD *a3)
{
  _DWORD *v3; // x0
  _BYTE *result; // x0
  int v5; // w8
  int v6; // t1

  if ( a2 >> 28 == 1 )
  {
    if ( (a2 & 0xFFFFFFF) != 0 )
    {
      v3 = (*(a1 + 8) + 4LL * (a2 & 0xFFFFFFF));
      v6 = *v3;
      result = v3 + 1;
      v5 = v6;
      if ( !a3 )
        return result;
    }
    else
    {
      result = algn_BA221C;
      v5 = 0;
      if ( !a3 )
        return result;
    }
LABEL_8:
    *a3 = v5;
    return result;
  }
  v5 = 0;
  result = 0;
  if ( a3 )
    goto LABEL_8;
  return result;
}
// BA2218: using guessed type int ZL8gEmpty32;
// BA221C: using guessed type _BYTE algn_BA221C[4];
