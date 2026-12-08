//
// Group: uhash_compareUnicodeString_58
// Total functions: 1
//

//----- (00000000007C3F14) ----------------------------------------------------
__int64 __fastcall _uhash_compareUnicodeString_58(__int64 a1, __int64 a2)
{
  unsigned int v2; // w8
  unsigned int v3; // w10
  unsigned int v4; // w9
  unsigned int v5; // w13
  unsigned int v6; // w12
  const void *v7; // x0
  int v8; // w9
  const void *v9; // x1

  if ( a1 == a2 )
  {
    return 1;
  }
  else
  {
    v2 = 0;
    if ( a1 && a2 )
    {
      v3 = *(a1 + 8);
      if ( (v3 & 1) != 0 )
      {
        return *(a2 + 8) & 1;
      }
      else
      {
        if ( v3 < 0 )
          v4 = *(a1 + 12);
        else
          v4 = v3 >> 5;
        v5 = *(a2 + 8);
        v6 = *(a2 + 12);
        v2 = 0;
        if ( (v5 & 0x8000u) == 0 )
          v6 = v5 >> 5;
        if ( (v5 & 1) == 0 && v4 == v6 )
        {
          if ( (v3 & 2) != 0 )
            v7 = (a1 + 10);
          else
            v7 = *(a1 + 24);
          v8 = 2 * v4;
          if ( (*(a2 + 8) & 2) != 0 )
            v9 = (a2 + 10);
          else
            v9 = *(a2 + 24);
          return __memcmp(v7, v9, v8) == 0;
        }
      }
    }
  }
  return v2;
}
