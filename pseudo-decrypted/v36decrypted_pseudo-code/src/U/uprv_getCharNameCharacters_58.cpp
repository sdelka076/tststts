//
// Group: uprv_getCharNameCharacters_58
// Total functions: 1
//

//----- (000000000044F09C) ----------------------------------------------------
__int64 __fastcall _uprv_getCharNameCharacters_58(__int64 a1)
{
  __int64 result; // x0
  __int64 v3; // x20
  int i; // w8
  _BYTE *v5; // x22
  uint16x8_t *v6; // x23
  int v7; // [xsp+4h] [xbp-33Ch] BYREF
  _BYTE v8[256]; // [xsp+8h] [xbp-338h] BYREF
  uint16x8_t v9[32]; // [xsp+108h] [xbp-238h] BYREF
  __int64 v10; // [xsp+308h] [xbp-38h]

  v10 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v7 = 0;
  result = icu_58::calcNameSetsLengths(&v7);
  if ( result )
  {
    LODWORD(v3) = 0;
    for ( i = 0; i != 256; ++i )
    {
      if ( ((1 << i) & icu_58::gNameSet[i >> 5]) != 0 )
      {
        v8[v3] = i;
        LODWORD(v3) = v3 + 1;
      }
    }
    result = _u_charsToUChars_58(v8, v9, v3);
    if ( v3 >= 1 )
    {
      v3 = v3;
      v5 = v8;
      v6 = v9;
      if ( !v9[0].n128_u16[0] )
        goto LABEL_11;
LABEL_8:
      result = (*(a1 + 8))(*a1);
      while ( 1 )
      {
        --v3;
        ++v5;
        v6 = (v6 + 2);
        if ( !v3 )
          break;
        if ( v6->n128_u16[0] )
          goto LABEL_8;
LABEL_11:
        if ( !*v5 )
          goto LABEL_8;
      }
    }
  }
  return result;
}
// 11F7674: using guessed type _DWORD icu_58::gNameSet[9];
