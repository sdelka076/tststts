//
// Group: uprv_compareEBCDICPropertyNames_58
// Total functions: 1
//

//----- (00000000001A3A8C) ----------------------------------------------------
__int64 __fastcall _uprv_compareEBCDICPropertyNames_58(_BYTE *a1, _BYTE *a2)
{
  int v4; // w23
  _BYTE *i; // x8
  __int64 v6; // x0
  int v7; // w24
  _BYTE *j; // x8
  __int64 v9; // x0
  __int64 result; // x0

  while ( 1 )
  {
    v4 = 256;
    for ( i = a1; ; ++i )
    {
      v6 = *i;
      if ( ((v6 - 5) > 0x3B || ((1LL << (v6 - 5)) & 0x8000001000101C1LL) == 0) && v6 != 109 && v6 != 96 )
        break;
      v4 += 256;
    }
    if ( *i )
      v4 |= _uprv_ebcdictolower_58(v6);
    v7 = 256;
    for ( j = a2; ; ++j )
    {
      v9 = *j;
      if ( ((v9 - 5) > 0x3B || ((1LL << (v9 - 5)) & 0x8000001000101C1LL) == 0) && v9 != 109 && v9 != 96 )
        break;
      v7 += 256;
    }
    if ( *j )
      v7 |= _uprv_ebcdictolower_58(v9);
    if ( !(v7 | v4) )
      break;
    if ( v4 != v7 )
    {
      result = v4 - v7;
      if ( v4 != v7 )
        return result;
    }
    a1 += v4 >> 8;
    a2 += v7 >> 8;
  }
  return 0;
}
