//
// Group: u_isxdigit_58
// Total functions: 1
//

//----- (0000000000719000) ----------------------------------------------------
bool __fastcall _u_isxdigit_58(unsigned int a1)
{
  int v2; // w9
  int v3; // w9
  __int64 v4; // x9

  if ( a1 - 65 <= 0x25 && a1 - 71 > 0x19 )
    return 1;
  if ( a1 - 65313 <= 0x25 && a1 - 65319 > 0x19 )
    return 1;
  if ( a1 >> 11 <= 0x1A )
  {
    v2 = a1 >> 5;
LABEL_17:
    v4 = (a1 & 0x1F) + 4LL * propsTrie_index[v2];
    return (propsTrie_index[v4] & 0x1F) == 9;
  }
  if ( !HIWORD(a1) )
  {
    if ( a1 >= 56320 )
      v3 = 0;
    else
      v3 = 320;
    v2 = v3 + (a1 >> 5);
    goto LABEL_17;
  }
  if ( HIWORD(a1) <= 0x10u )
  {
    v2 = ((a1 >> 5) & 0x3F) + propsTrie_index[(a1 >> 11) + 2080];
    goto LABEL_17;
  }
  v4 = 4536;
  return (propsTrie_index[v4] & 0x1F) == 9;
}
// 11E3CFA: using guessed type unsigned __int16 propsTrie_index[4408];
