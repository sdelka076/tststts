//
// Group: uprv_asciiFromEbcdic_58
// Total functions: 1
//

//----- (00000000006917E0) ----------------------------------------------------
__int64 __fastcall _uprv_asciiFromEbcdic_58(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        _BYTE *a4,
        int *a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  int v10; // w8
  int v11; // w8
  unsigned __int8 *v12; // x1
  unsigned __int64 v13; // x12
  unsigned int v14; // t1
  unsigned int v15; // t1
  char v16; // [xsp+0h] [xbp-10h]

  if ( !a5 || *a5 > 0 )
    goto LABEL_3;
  if ( a1 && a2 && (a3 & 0x80000000) == 0 && (a3 < 1 || a4) )
  {
    if ( a3 < 1 )
    {
LABEL_3:
      LODWORD(a3) = 0;
      return a3;
    }
    v11 = 0;
    v14 = *a2;
    v12 = a2 + 1;
    v13 = v14;
    if ( v14 )
      goto LABEL_16;
    while ( 1 )
    {
      --v11;
      *a4++ = v13;
      if ( a3 + v11 <= 0 )
        break;
      v15 = *v12++;
      v13 = v15;
      if ( v15 )
      {
LABEL_16:
        v13 = asciiFromEbcdic[v13];
        if ( !v13 || (*(invariantChars + ((v13 >> 3) & 0x1C)) & (1 << v13)) == 0 )
        {
          _udata_printError_58(
            a1,
            "uprv_asciiFromEbcdic() string[%d] contains a variant character in position %d\n",
            a3,
            -v11,
            a5,
            a6,
            a7,
            a8,
            v16);
          v10 = 10;
          goto LABEL_11;
        }
      }
    }
  }
  else
  {
    v10 = 1;
LABEL_11:
    LODWORD(a3) = 0;
    *a5 = v10;
  }
  return a3;
}
// 6918AC: variable 'v16' is possibly undefined
// DDB229: using guessed type _BYTE asciiFromEbcdic[256];
// DFE00C: using guessed type _DWORD invariantChars[4];
