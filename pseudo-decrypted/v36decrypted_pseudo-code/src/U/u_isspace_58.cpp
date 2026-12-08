//
// Group: u_isspace_58
// Total functions: 1
//

//----- (00000000004671D8) ----------------------------------------------------
bool __fastcall _u_isspace_58(unsigned int a1)
{
  int v1; // w9
  int v2; // w9
  __int64 v3; // x9

  if ( a1 >> 11 > 0x1A )
  {
    if ( HIWORD(a1) )
    {
      if ( HIWORD(a1) > 0x10u )
      {
        v3 = 4536;
        goto LABEL_12;
      }
      v1 = ((a1 >> 5) & 0x3F) + propsTrie_index[(a1 >> 11) + 2080];
    }
    else
    {
      if ( a1 >= 56320 )
        v2 = 0;
      else
        v2 = 320;
      v1 = v2 + (a1 >> 5);
    }
  }
  else
  {
    v1 = a1 >> 5;
  }
  v3 = (a1 & 0x1F) + 4LL * propsTrie_index[v1];
LABEL_12:
  if ( ((1 << propsTrie_index[v3]) & 0x7000) != 0 )
    return 1;
  if ( a1 > 159 )
    return 0;
  if ( a1 - 9 < 5 || (a1 & 0xFFFFFFFC) == 0x1C )
    return 1;
  return a1 == 133;
}
// 11E3CFA: using guessed type unsigned __int16 propsTrie_index[4408];
