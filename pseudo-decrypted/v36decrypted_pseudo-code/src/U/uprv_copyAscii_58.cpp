//
// Group: uprv_copyAscii_58
// Total functions: 1
//

//----- (000000000060B69C) ----------------------------------------------------
__int64 __fastcall _uprv_copyAscii_58(
        __int64 a1,
        _BYTE *a2,
        int a3,
        _BYTE *a4,
        int *a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  unsigned int v9; // w19
  int v10; // w8
  __int64 v12; // x8
  int i; // w11
  char v14; // [xsp+0h] [xbp-10h]

  if ( !a5 || *a5 > 0 )
    return 0;
  if ( a1 && a2 && (v9 = a3, (a3 & 0x80000000) == 0) && (a3 < 1 || a4) )
  {
    if ( a3 < 1 )
      return 0;
    v12 = 0;
    for ( i = a3; i > 0; --i )
    {
      if ( a2[v12] < 0 || (*(invariantChars + ((a2[v12] >> 3) & 0x1C)) & (1 << a2[v12])) == 0 )
      {
        _udata_printError_58(
          a1,
          "uprv_copyFromAscii() string[%d] contains a variant character in position %d\n",
          a3,
          v12,
          a5,
          a6,
          a7,
          a8,
          v14);
        v10 = 10;
        goto LABEL_10;
      }
      ++v12;
    }
    if ( a2 != a4 )
      __memcpy(a4, a2, a3);
  }
  else
  {
    v10 = 1;
LABEL_10:
    v9 = 0;
    *a5 = v10;
  }
  return v9;
}
// 60B75C: conditional instruction was optimized away because w19.4>=1
// 60B780: variable 'v14' is possibly undefined
// DFE00C: using guessed type _DWORD invariantChars[4];
