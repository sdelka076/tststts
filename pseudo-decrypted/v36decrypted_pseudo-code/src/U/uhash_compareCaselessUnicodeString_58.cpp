//
// Group: uhash_compareCaselessUnicodeString_58
// Total functions: 1
//

//----- (0000000000510DD8) ----------------------------------------------------
__int64 __fastcall _uhash_compareCaselessUnicodeString_58(__int64 a1, __int64 a2)
{
  unsigned int v2; // w8
  unsigned int v3; // w9
  int v4; // w2
  unsigned int v6; // w11
  int v7; // w10
  int v8; // w4
  int v9; // w5
  char v10; // w0
  _WORD *v11; // x3

  if ( a1 == a2 )
    return 1;
  v2 = 0;
  if ( a1 && a2 )
  {
    v3 = *(a1 + 8);
    if ( *(a1 + 8) < 0 )
      v4 = *(a1 + 12);
    else
      v4 = v3 >> 5;
    v6 = *(a2 + 8);
    v7 = *(a2 + 12);
    if ( (v6 & 0x8000u) == 0 )
      v7 = v6 >> 5;
    if ( (v6 & 1) != 0 )
    {
      v10 = (v3 & 1) == 0;
    }
    else
    {
      v8 = v7 & (v7 >> 31);
      if ( v7 < 0 )
      {
        v9 = 0;
      }
      else if ( v7 - v8 >= v7 )
      {
        v9 = v7;
      }
      else
      {
        v9 = v7 - v8;
      }
      if ( (*(a2 + 8) & 2) != 0 )
        v11 = (a2 + 10);
      else
        v11 = *(a2 + 24);
      v10 = icu_58::UnicodeString::doCaseCompare(a1, 0, v4, v11, v8, v9, 0);
    }
    return v10 == 0;
  }
  return v2;
}
