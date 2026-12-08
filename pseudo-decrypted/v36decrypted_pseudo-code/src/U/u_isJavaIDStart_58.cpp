//
// Group: u_isJavaIDStart_58
// Total functions: 1
//

//----- (00000000008F554C) ----------------------------------------------------
bool __fastcall _u_isJavaIDStart_58(unsigned int a1)
{
  int v1; // w9
  int v2; // w9
  __int64 v3; // x9

  if ( a1 >> 11 <= 0x1A )
  {
    v1 = a1 >> 5;
LABEL_11:
    v3 = (a1 & 0x1F) + 4LL * propsTrie_index[v1];
    return ((1 << propsTrie_index[v3]) & 0x240003E) != 0;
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
    v1 = ((a1 >> 5) & 0x3F) + propsTrie_index[(a1 >> 11) + 2080];
    goto LABEL_11;
  }
  v3 = 4536;
  return ((1 << propsTrie_index[v3]) & 0x240003E) != 0;
}
// 11E3CFA: using guessed type unsigned __int16 propsTrie_index[4408];
