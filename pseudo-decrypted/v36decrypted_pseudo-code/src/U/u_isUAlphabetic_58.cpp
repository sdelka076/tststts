//
// Group: u_isUAlphabetic_58
// Total functions: 1
//

//----- (0000000000560E58) ----------------------------------------------------
__int64 __fastcall _u_isUAlphabetic_58(unsigned int a1)
{
  int v1; // w9
  int v2; // w9
  __int64 v3; // x9

  if ( a1 >> 11 <= 0x1A )
  {
    v1 = a1 >> 5;
LABEL_11:
    v3 = (a1 & 0x1F) + 4LL * propsVectorsTrie_index[v1];
    return (propsVectors[propsVectorsTrie_index[v3] + 1] >> 8) & 1;
  }
  if ( !HIWORD(a1) )
  {
    if ( a1 >= 56320 )
      v2 = 0;
    else
      v2 = 320;
    v1 = v2 + (a1 >> 5);
    goto LABEL_11;
  }
  if ( HIWORD(a1) <= 0x10u )
  {
    v1 = ((a1 >> 5) & 0x3F) + propsVectorsTrie_index[(a1 >> 11) + 2080];
    goto LABEL_11;
  }
  v3 = 4972;
  return (propsVectors[propsVectorsTrie_index[v3] + 1] >> 8) & 1;
}
// D928BC: using guessed type _DWORD propsVectors[6195];
// DB34A0: using guessed type unsigned __int16 propsVectorsTrie_index[4844];
