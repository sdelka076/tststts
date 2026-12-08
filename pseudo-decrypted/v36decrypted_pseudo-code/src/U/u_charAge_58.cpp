//
// Group: u_charAge_58
// Total functions: 1
//

//----- (000000000062B1E0) ----------------------------------------------------
__int64 __fastcall _u_charAge_58(__int64 result, __int64 a2)
{
  unsigned int v2; // w9
  int v3; // w9
  __int64 v4; // x9
  unsigned int v5; // w8

  if ( a2 )
  {
    if ( result >> 11 > 0x1A )
    {
      if ( WORD1(result) )
      {
        if ( WORD1(result) > 0x10u )
        {
          v4 = 4972;
LABEL_13:
          v5 = propsVectors[propsVectorsTrie_index[v4]];
          *(a2 + 2) = 0;
          *a2 = v5 >> 28;
          *(a2 + 1) = HIBYTE(v5) & 0xF;
          return result;
        }
        v2 = ((result >> 5) & 0x3F) + propsVectorsTrie_index[(result >> 11) + 2080];
      }
      else
      {
        if ( result >= 56320 )
          v3 = 0;
        else
          v3 = 320;
        v2 = v3 + (result >> 5);
      }
    }
    else
    {
      v2 = result >> 5;
    }
    v4 = (result & 0x1F) + 4LL * propsVectorsTrie_index[v2];
    goto LABEL_13;
  }
  return result;
}
// D928BC: using guessed type _DWORD propsVectors[6195];
// DB34A0: using guessed type unsigned __int16 propsVectorsTrie_index[4844];
