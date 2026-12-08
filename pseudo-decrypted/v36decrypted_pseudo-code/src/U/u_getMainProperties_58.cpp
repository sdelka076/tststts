//
// Group: u_getMainProperties_58
// Total functions: 1
//

//----- (0000000000629B24) ----------------------------------------------------
__int64 __fastcall _u_getMainProperties_58(unsigned int a1)
{
  int v1; // w9
  int v2; // w9

  if ( a1 >> 11 > 0x1A )
  {
    if ( HIWORD(a1) )
    {
      if ( HIWORD(a1) > 0x10u )
        return unk_11E606A;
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
  return propsTrie_index[4 * propsTrie_index[v1] + (a1 & 0x1F)];
}
// 11E3CFA: using guessed type unsigned __int16 propsTrie_index[4408];
