//
// Group: u_isJavaIDPart_58
// Total functions: 1
//

//----- (0000000000193F50) ----------------------------------------------------
__int64 __fastcall _u_isJavaIDPart_58(unsigned int a1)
{
  unsigned int v1; // w11
  unsigned int v2; // w13
  int v3; // w12
  unsigned int v4; // w10
  unsigned int v5; // w8
  int v6; // w8
  __int64 v7; // x8
  char v8; // w14
  unsigned int v9; // w8
  int v11; // w8
  __int64 v12; // x8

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
  v8 = propsTrie_index[v7];
  v9 = 1;
  if ( ((1 << v8) & 0x240077E) != 0 )
    return v9;
  if ( a1 > 159 )
  {
    if ( v1 > 0x1A )
    {
      if ( v2 )
      {
        if ( v2 > 0x10 )
        {
          v12 = 4536;
          return (propsTrie_index[v12] & 0x1F) == 16;
        }
        v4 = v3 + propsTrie_index[v1 + 2080];
      }
      else
      {
        if ( a1 >= 56320 )
          v11 = 0;
        else
          v11 = 320;
        v4 = v11 + (a1 >> 5);
      }
    }
    v12 = (a1 & 0x1F) + 4LL * propsTrie_index[v4];
    return (propsTrie_index[v12] & 0x1F) == 16;
  }
  v9 = 0;
  if ( a1 > 0x9F || a1 - 32 < 0x5F )
    return v9;
  return a1 - 9 > 0x16 || a1 - 14 < 0xE;
}
// 11E3CFA: using guessed type unsigned __int16 propsTrie_index[4408];
