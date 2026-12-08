//
// Group: u_isULowercase_58
// Total functions: 1
//

//----- (00000000006F94F0) ----------------------------------------------------
bool __fastcall _u_isULowercase_58(unsigned __int64 a1)
{
  int v1; // w9
  int v2; // w9
  unsigned int v3; // w9

  if ( a1 >> 11 <= 0x1A )
  {
    v1 = ucase_props_trieIndex[a1 >> 5];
LABEL_12:
    v3 = (a1 & 0x1F) + 4 * v1;
    return (ucase_props_trieIndex[v3] & 3) == 1;
  }
  if ( !WORD1(a1) )
  {
    if ( a1 >= 56320 )
      v2 = 0;
    else
      v2 = 320;
    v1 = ucase_props_trieIndex[v2 + (a1 >> 5)];
    goto LABEL_12;
  }
  if ( WORD1(a1) <= 0x10u )
  {
    if ( a1 > 919551 )
    {
      v3 = 11516;
      return (ucase_props_trieIndex[v3] & 3) == 1;
    }
    v1 = ucase_props_trieIndex[((a1 >> 5) & 0x3F) + ucase_props_trieIndex[(a1 >> 11) + 2080]];
    goto LABEL_12;
  }
  v3 = 3356;
  return (ucase_props_trieIndex[v3] & 3) == 1;
}
// DEAFB6: using guessed type unsigned __int16 ucase_props_trieIndex[3228];
