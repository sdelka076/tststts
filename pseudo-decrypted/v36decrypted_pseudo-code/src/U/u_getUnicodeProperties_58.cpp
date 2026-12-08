//
// Group: u_getUnicodeProperties_58
// Total functions: 1
//

//----- (00000000007B9B7C) ----------------------------------------------------
__int64 __fastcall _u_getUnicodeProperties_58(unsigned int a1, int a2)
{
  int v3; // w9
  int v4; // w9
  __int64 v5; // x9

  if ( a2 > 2 )
    return 0;
  if ( a1 >> 11 <= 0x1A )
  {
    v3 = a1 >> 5;
LABEL_13:
    v5 = (a1 & 0x1F) + 4LL * propsVectorsTrie_index[v3];
    return propsVectors[propsVectorsTrie_index[v5] + a2];
  }
  if ( !HIWORD(a1) )
  {
    if ( a1 >= 56320 )
      v4 = 0;
    else
      v4 = 320;
    v3 = v4 + (a1 >> 5);
    goto LABEL_13;
  }
  if ( HIWORD(a1) <= 0x10u )
  {
    v3 = ((a1 >> 5) & 0x3F) + propsVectorsTrie_index[(a1 >> 11) + 2080];
    goto LABEL_13;
  }
  v5 = 4972;
  return propsVectors[propsVectorsTrie_index[v5] + a2];
}
// D928BC: using guessed type _DWORD propsVectors[6195];
// DB34A0: using guessed type unsigned __int16 propsVectorsTrie_index[4844];
