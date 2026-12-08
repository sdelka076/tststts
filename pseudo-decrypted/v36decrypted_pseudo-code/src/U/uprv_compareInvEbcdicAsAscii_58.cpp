//
// Group: uprv_compareInvEbcdicAsAscii_58
// Total functions: 1
//

//----- (00000000008633C0) ----------------------------------------------------
__int64 __fastcall _uprv_compareInvEbcdicAsAscii_58(_BYTE *a1, unsigned __int8 *a2)
{
  int v2; // w9
  int v3; // w8
  bool v4; // w10
  unsigned __int8 *v5; // x11
  unsigned __int8 *v6; // x12
  int v7; // t1
  int v8; // t1
  unsigned __int64 v9; // x10
  unsigned __int64 v10; // x9

  v2 = *a1;
  v3 = *a2;
  v4 = *a1 == 0;
  if ( v2 != v3 )
  {
LABEL_5:
    if ( v4 )
    {
      LODWORD(v9) = 0;
      if ( !v3 )
        return v9;
    }
    else
    {
      v9 = asciiFromEbcdic[v2];
      if ( !asciiFromEbcdic[v2] || (*(invariantChars + ((v9 >> 3) & 0x1C)) & (1 << v9)) == 0 )
        LODWORD(v9) = -v2;
      if ( !v3 )
        return v9;
    }
    v10 = asciiFromEbcdic[v3];
    if ( asciiFromEbcdic[v3] && (*(invariantChars + ((v10 >> 3) & 0x1C)) & (1 << v10)) != 0 )
      return (v9 - v10);
    else
      return (v9 + v3);
  }
  v5 = a2 + 1;
  v6 = a1 + 1;
  while ( !v4 )
  {
    v7 = *v6++;
    v2 = v7;
    v8 = *v5++;
    v3 = v8;
    v4 = v2 == 0;
    if ( v2 != v8 )
      goto LABEL_5;
  }
  return 0;
}
// DDB229: using guessed type _BYTE asciiFromEbcdic[256];
// DFE00C: using guessed type _DWORD invariantChars[4];
