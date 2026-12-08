//
// Group: uprv_isInvariantUString_58
// Total functions: 1
//

//----- (0000000000909D40) ----------------------------------------------------
__int64 __fastcall _uprv_isInvariantUString_58(_WORD *a1, int a2)
{
  unsigned int v2; // w10

  while ( (a2 & 0x80000000) == 0 )
  {
    if ( !a2 )
      return 1;
    v2 = *a1;
    --a2;
    if ( v2 > 0x7F )
      return 0;
LABEL_7:
    ++a1;
    if ( (invariantChars[v2 >> 5] & (1 << v2)) == 0 )
      return 0;
  }
  v2 = *a1;
  if ( *a1 )
  {
    if ( v2 > 0x7F )
      return 0;
    goto LABEL_7;
  }
  return 1;
}
// DFE00C: using guessed type _DWORD invariantChars[4];
