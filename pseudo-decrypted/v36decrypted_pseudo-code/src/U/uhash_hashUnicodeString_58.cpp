//
// Group: uhash_hashUnicodeString_58
// Total functions: 1
//

//----- (000000000092BA18) ----------------------------------------------------
__int64 __fastcall _uhash_hashUnicodeString_58(__int64 result)
{
  unsigned int v1; // w9
  __int64 v2; // x8
  unsigned __int64 v3; // x0
  int v4; // w1

  if ( result )
  {
    v1 = *(result + 8);
    v2 = result;
    if ( (v1 & 2) != 0 )
    {
      v3 = result + 10;
      if ( (v1 & 0x80000000) == 0 )
        goto LABEL_4;
    }
    else
    {
      v3 = *(result + 24);
      if ( (v1 & 0x80000000) == 0 )
      {
LABEL_4:
        v4 = v1 >> 5;
        goto LABEL_7;
      }
    }
    v4 = *(v2 + 12);
LABEL_7:
    LODWORD(result) = _ustr_hashUCharsN_58(v3, v4);
    if ( result )
      return result;
    else
      return 1;
  }
  return result;
}
