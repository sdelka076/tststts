//
// Group: u_isprintPOSIX_58
// Total functions: 1
//

//----- (0000000000888A74) ----------------------------------------------------
__int64 __fastcall _u_isprintPOSIX_58(unsigned int a1)
{
  unsigned int v1; // w10
  unsigned int v2; // w12
  int v3; // w11
  unsigned int v4; // w9
  unsigned int v5; // w13
  int v6; // w13
  __int64 v7; // x13
  int v9; // w9
  __int64 v10; // x9

  v1 = a1 >> 11;
  v2 = HIWORD(a1);
  v3 = (a1 >> 5) & 0x3F;
  v4 = a1 >> 5;
  if ( a1 >> 11 > 0x1A )
  {
    if ( v2 )
    {
      if ( v2 > 0x10 )
      {
        v7 = 4536;
        goto LABEL_12;
      }
      v5 = v3 + propsTrie_index[v1 + 2080];
    }
    else
    {
      if ( a1 >= 56320 )
        v6 = 0;
      else
        v6 = 320;
      v5 = v6 + (a1 >> 5);
    }
  }
  else
  {
    v5 = a1 >> 5;
  }
  v7 = (a1 & 0x1F) + 4LL * propsTrie_index[v5];
LABEL_12:
  if ( (propsTrie_index[v7] & 0x1F) == 0xC )
    return 1;
  if ( v1 <= 0x1A )
    goto LABEL_23;
  if ( !v2 )
  {
    if ( a1 >= 56320 )
      v9 = 0;
    else
      v9 = 320;
    v4 = v9 + (a1 >> 5);
    goto LABEL_23;
  }
  if ( v2 <= 0x10 )
  {
    v4 = v3 + propsTrie_index[v1 + 2080];
LABEL_23:
    v10 = (a1 & 0x1F) + 4LL * propsTrie_index[v4];
    return ((1 << propsTrie_index[v10]) & 0x4F001) == 0;
  }
  v10 = 4536;
  return ((1 << propsTrie_index[v10]) & 0x4F001) == 0;
}
// 11E3CFA: using guessed type unsigned __int16 propsTrie_index[4408];
