//
// Group: uprv_copyEbcdic_58
// Total functions: 1
//

//----- (000000000097A770) ----------------------------------------------------
__int64 __fastcall _uprv_copyEbcdic_58(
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
  int v11; // w8
  __int64 v12; // x8
  int v13; // w12
  __int64 v14; // x13
  unsigned __int64 v15; // x13
  char v16; // [xsp+0h] [xbp-10h]

  if ( !a5 || *a5 > 0 )
    return 0;
  if ( a1 && a2 && (v9 = a3, (a3 & 0x80000000) == 0) && (a3 < 1 || a4) )
  {
    if ( a3 < 1 )
      return 0;
    v12 = 0;
    v13 = a3;
    v14 = *a2;
    if ( *a2 )
      goto LABEL_16;
    while ( 1 )
    {
      --v13;
      ++v12;
      if ( v13 <= 0 )
        break;
      v14 = a2[v12];
      if ( a2[v12] )
      {
LABEL_16:
        v15 = asciiFromEbcdic[v14];
        if ( !v15 || (*(invariantChars + ((v15 >> 3) & 0x1C)) & (1 << v15)) == 0 )
        {
          _udata_printError_58(
            a1,
            "uprv_copyEbcdic() string[%] contains a variant character in position %d\n",
            a3,
            v12,
            a5,
            a6,
            a7,
            a8,
            v16);
          v11 = 10;
          goto LABEL_11;
        }
      }
    }
    if ( a2 != a4 )
      __memcpy(a4, a2, a3);
  }
  else
  {
    v11 = 1;
LABEL_11:
    v9 = 0;
    *a5 = v11;
  }
  return v9;
}
// 97A85C: conditional instruction was optimized away because w19.4>=1
// 97A844: variable 'v16' is possibly undefined
// DDB229: using guessed type _BYTE asciiFromEbcdic[256];
// DFE00C: using guessed type _DWORD invariantChars[4];
