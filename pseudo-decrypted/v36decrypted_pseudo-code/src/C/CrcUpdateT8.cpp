//
// Group: CrcUpdateT8
// Total functions: 1
//

//----- (00000000005F31D4) ----------------------------------------------------
__int64 __fastcall _CrcUpdateT8(__int64 result, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // x10
  __int64 i; // x11
  unsigned __int8 *v6; // x8
  unsigned __int64 v7; // x9
  int v8; // t1
  unsigned int v9; // t1

  if ( a3 )
  {
    v4 = 0;
    for ( i = a3 - 4; ; --i )
    {
      v6 = (a2 + v4);
      if ( ((a2 + v4) & 3) == 0 )
        break;
      ++v4;
      result = *(a4 + 4LL * (result ^ *v6)) ^ (result >> 8);
      if ( a3 == v4 )
        return result;
    }
    v7 = a3 - v4;
    if ( (a3 - v4) <= 3 )
      goto LABEL_10;
    do
    {
      v8 = *v6;
      v6 += 4;
      v7 -= 4LL;
      result = (*(a4 + 4LL * (((v8 ^ result) >> 8) | 0x200u)) ^ *(a4 + 4LL * ((v8 ^ result) | 0x300u)))
             ^ *(a4 + 4LL * (((v8 ^ result) >> 16) | 0x100u))
             ^ *(a4 + 4LL * ((v8 ^ result) >> 24));
    }
    while ( v7 > 3 );
    v7 = a3 - (i & 0xFFFFFFFFFFFFFFFCLL) - 4 - v4;
    if ( v7 )
    {
      v6 = (a2 + (i & 0xFFFFFFFFFFFFFFFCLL) + v4 + 4);
      do
      {
LABEL_10:
        v9 = *v6++;
        --v7;
        result = *(a4 + 4LL * (result ^ v9)) ^ (result >> 8);
      }
      while ( v7 );
    }
  }
  return result;
}
