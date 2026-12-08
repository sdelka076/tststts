//
// Group: u_digit_58
// Total functions: 1
//

//----- (0000000000728E00) ----------------------------------------------------
__int64 __fastcall _u_digit_58(unsigned int a1, char a2)
{
  int v2; // w10
  int v3; // w9
  int v4; // w10
  __int64 v5; // x10
  unsigned int v6; // w9

  if ( (a2 - 2) > 0x22u )
  {
    LOBYTE(v3) = -1;
    goto LABEL_26;
  }
  if ( a1 >> 11 > 0x1A )
  {
    if ( HIWORD(a1) )
    {
      if ( HIWORD(a1) > 0x10u )
      {
        v5 = 4536;
        goto LABEL_14;
      }
      v2 = ((a1 >> 5) & 0x3F) + propsTrie_index[(a1 >> 11) + 2080];
    }
    else
    {
      if ( a1 >= 56320 )
        v4 = 0;
      else
        v4 = 320;
      v2 = v4 + (a1 >> 5);
    }
  }
  else
  {
    v2 = a1 >> 5;
  }
  v5 = (a1 & 0x1F) + 4LL * propsTrie_index[v2];
LABEL_14:
  v6 = propsTrie_index[v5];
  if ( v6 > 0x2BF )
  {
    LOBYTE(v3) = -1;
  }
  else
  {
    v3 = (v6 >> 6) - 1;
    if ( (v3 & 0x80) == 0 )
      goto LABEL_26;
  }
  if ( a1 - 97 > 0x19 )
  {
    if ( a1 - 65 > 0x19 )
    {
      if ( a1 - 65345 > 0x19 )
      {
        if ( a1 - 65313 < 0x1A )
          LOBYTE(v3) = a1 - 23;
      }
      else
      {
        LOBYTE(v3) = a1 - 55;
      }
    }
    else
    {
      LOBYTE(v3) = a1 - 55;
    }
  }
  else
  {
    LOBYTE(v3) = a1 - 87;
  }
LABEL_26:
  if ( v3 >= a2 )
    return 0xFFFFFFFFLL;
  else
    return v3;
}
// 11E3CFA: using guessed type unsigned __int16 propsTrie_index[4408];
