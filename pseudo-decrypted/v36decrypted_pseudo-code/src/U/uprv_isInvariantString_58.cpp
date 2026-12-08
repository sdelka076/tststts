//
// Group: uprv_isInvariantString_58
// Total functions: 1
//

//----- (0000000000623618) ----------------------------------------------------
__int64 __fastcall _uprv_isInvariantString_58(unsigned __int8 *a1, int a2)
{
  unsigned int v2; // w10
  unsigned int v3; // t1
  unsigned int v4; // t1

  while ( (a2 & 0x80000000) == 0 )
  {
    if ( !a2 )
      return 1;
    v3 = *a1++;
    v2 = v3;
    --a2;
    if ( v3 )
    {
LABEL_6:
      if ( v2 < 0 || (invariantChars[v2 >> 5] & (1 << v2)) == 0 )
        return 0;
    }
  }
  v4 = *a1++;
  v2 = v4;
  if ( v4 )
    goto LABEL_6;
  return 1;
}
// DFE00C: using guessed type _DWORD invariantChars[4];
