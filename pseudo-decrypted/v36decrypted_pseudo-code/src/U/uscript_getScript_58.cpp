//
// Group: uscript_getScript_58
// Total functions: 1
//

//----- (0000000000624B50) ----------------------------------------------------
__int64 __fastcall _uscript_getScript_58(unsigned int a1, int *a2)
{
  __int64 result; // x0
  int v3; // w9
  int v4; // w9
  int v5; // w8

  if ( !a2 || *a2 > 0 )
    return 0xFFFFFFFFLL;
  if ( a1 < 0x110000 )
  {
    if ( a1 >> 11 > 0x1A )
    {
      if ( HIWORD(a1) )
      {
        v3 = ((a1 >> 5) & 0x3F) + propsVectorsTrie_index[(a1 >> 11) + 2080];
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
    v5 = propsVectors[propsVectorsTrie_index[4 * propsVectorsTrie_index[v3] + (a1 & 0x1F)]];
    result = v5 & 0xC000FF;
    if ( result >= 0x400000 )
    {
      if ( result >= 0x800000 )
      {
        if ( result >= 0xC00000 )
          return scriptExtensions[v5];
        else
          return 1;
      }
      else
      {
        return 0;
      }
    }
  }
  else
  {
    *a2 = 1;
    return 0xFFFFFFFFLL;
  }
  return result;
}
// D928BC: using guessed type _DWORD propsVectors[6195];
// DB34A0: using guessed type unsigned __int16 propsVectorsTrie_index[4844];
// E01110: using guessed type unsigned __int16 scriptExtensions[194];
