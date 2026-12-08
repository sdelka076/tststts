//
// Group: u_isIDIgnorable_58
// Total functions: 1
//

//----- (0000000000709888) ----------------------------------------------------
__int64 __fastcall _u_isIDIgnorable_58(unsigned int a1)
{
  unsigned int v1; // w8
  int v3; // w9
  int v4; // w9
  __int64 v5; // x9

  if ( a1 > 159 )
  {
    if ( a1 >> 11 > 0x1A )
    {
      if ( HIWORD(a1) )
      {
        if ( HIWORD(a1) > 0x10u )
        {
          v5 = 4536;
          return (propsTrie_index[v5] & 0x1F) == 16;
        }
        v3 = ((a1 >> 5) & 0x3F) + propsTrie_index[(a1 >> 11) + 2080];
      }
      else
      {
        if ( a1 >= 56320 )
          v4 = 0;
        else
          v4 = 320;
        v3 = v4 + (a1 >> 5);
      }
    }
    else
    {
      v3 = a1 >> 5;
    }
    v5 = (a1 & 0x1F) + 4LL * propsTrie_index[v3];
    return (propsTrie_index[v5] & 0x1F) == 16;
  }
  v1 = 0;
  if ( a1 > 0x9F || a1 - 32 < 0x5F )
    return v1;
  return a1 - 9 > 0x16 || a1 - 14 < 0xE;
}
// 11E3CFA: using guessed type unsigned __int16 propsTrie_index[4408];
