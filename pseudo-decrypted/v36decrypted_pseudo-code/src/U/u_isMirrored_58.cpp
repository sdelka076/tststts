//
// Group: u_isMirrored_58
// Total functions: 1
//

//----- (00000000002D6BFC) ----------------------------------------------------
__int64 __fastcall _u_isMirrored_58(unsigned int a1)
{
  unsigned int v1; // w9
  int v2; // w9
  __int64 v3; // x9

  if ( a1 >> 11 <= 0x1A )
  {
    v1 = a1 >> 5;
LABEL_11:
    v3 = (a1 & 0x1F) + 4LL * ubidi_props_trieIndex[v1];
    return (ubidi_props_trieIndex[v3] >> 12) & 1;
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
    v1 = ((a1 >> 5) & 0x3F) + ubidi_props_trieIndex[(a1 >> 11) + 2080];
    goto LABEL_11;
  }
  v3 = 3624;
  return (ubidi_props_trieIndex[v3] >> 12) & 1;
}
// DCDAD0: using guessed type unsigned __int16 ubidi_props_trieIndex[3496];
