//
// Group: uprv_ebcdicFromAscii_58
// Total functions: 1
//

//----- (00000000008C7DE8) ----------------------------------------------------
__int64 __fastcall _uprv_ebcdicFromAscii_58(
        __int64 a1,
        char *a2,
        __int64 a3,
        _BYTE *a4,
        int *a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  int v9; // w8
  int v11; // w8
  unsigned __int8 v12; // w12
  int v13; // t1
  char v14; // [xsp+0h] [xbp-10h]

  if ( !a5 || *a5 > 0 )
    goto LABEL_3;
  if ( !a1 || !a2 || (a3 & 0x80000000) != 0 || a3 >= 1 && !a4 )
  {
    v9 = 1;
LABEL_10:
    LODWORD(a3) = 0;
    *a5 = v9;
    return a3;
  }
  if ( a3 >= 1 )
  {
    v11 = 0;
    while ( 1 )
    {
      v13 = *a2++;
      v12 = v13;
      if ( v13 < 0 || (*(invariantChars + ((v12 >> 3) & 0x1C)) & (1 << v12)) == 0 )
        break;
      --v11;
      *a4++ = ebcdicFromAscii[v12];
      if ( a3 + v11 <= 0 )
        return a3;
    }
    _udata_printError_58(
      a1,
      "uprv_ebcdicFromAscii() string[%d] contains a variant character in position %d\n",
      a3,
      -v11,
      a5,
      a6,
      a7,
      a8,
      v14);
    v9 = 10;
    goto LABEL_10;
  }
LABEL_3:
  LODWORD(a3) = 0;
  return a3;
}
// 8C7EB4: variable 'v14' is possibly undefined
// DC14D6: using guessed type unsigned __int8 ebcdicFromAscii[256];
// DFE00C: using guessed type _DWORD invariantChars[4];
