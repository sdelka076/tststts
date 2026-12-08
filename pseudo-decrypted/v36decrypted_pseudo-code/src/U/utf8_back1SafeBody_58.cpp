//
// Group: utf8_back1SafeBody_58
// Total functions: 1
//

//----- (0000000000893870) ----------------------------------------------------
__int64 __fastcall _utf8_back1SafeBody_58(__int64 a1, int a2, unsigned int a3)
{
  unsigned int v3; // w11
  __int64 v4; // x8
  __int64 v5; // x10
  __int64 result; // x0
  unsigned int v7; // w12
  bool v8; // cc
  int v9; // w9

  v3 = a3 - 5;
  if ( (a3 - 5) <= a2 )
    v3 = a2;
  v4 = 0;
  v5 = a1 + a3;
  result = a3;
  while ( *(v5 + v4) <= -3 )
  {
    v7 = *(v5 + v4);
    if ( v7 >= 0xC0 )
    {
      if ( v7 > 0xEF )
      {
        if ( v7 <= 0xF7 )
          v9 = 3;
        else
          v9 = 4;
        v8 = v7 > 0xFB;
      }
      else
      {
        v8 = v7 > 0xDF;
        v9 = 1;
      }
      if ( v8 )
        ++v9;
      if ( v9 >= -v4 )
        return v4 + a3;
      return result;
    }
    --v4;
    if ( a3 + 1LL + v4 <= v3 )
      return result;
  }
  return result;
}
