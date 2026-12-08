//
// Group: ubidi_getBaseDirection_58
// Total functions: 1
//

//----- (00000000007598F8) ----------------------------------------------------
__int64 __fastcall _ubidi_getBaseDirection_58(__int64 a1, int a2)
{
  __int64 result; // x0
  int v4; // w20
  int v5; // w8
  unsigned int v6; // w0
  __int64 v7; // x24
  int v8; // w9

  result = 3;
  if ( a1 )
  {
    v4 = a2;
    if ( a2 >= -1 )
    {
      if ( a2 == -1 )
        v4 = _u_strlen_58(a1);
      v5 = 0;
      while ( v5 < v4 )
      {
        v6 = *(a1 + 2LL * v5);
        v7 = v5 + 1LL;
        if ( v7 != v4 && (v6 & 0xFC00) == 0xD800 )
        {
          v8 = *(a1 + 2 * v7);
          if ( (v8 & 0xFC00) == 0xDC00 )
          {
            LODWORD(v7) = v5 + 2;
            v6 = v8 + (v6 << 10) - 56613888;
          }
        }
        result = _u_charDirection_58(v6);
        if ( !result )
          return result;
        if ( result != 13 )
        {
          v5 = v7;
          if ( result != 1 )
            continue;
        }
        return 1;
      }
      return 3;
    }
  }
  return result;
}
