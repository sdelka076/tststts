//
// Group: hb_tag_from_string
// Total functions: 1
//

//----- (0000000000427EA8) ----------------------------------------------------
__int64 __fastcall _hb_tag_from_string(_BYTE *a1, unsigned int a2)
{
  unsigned int v2; // w8
  unsigned int v3; // w9
  __int64 v4; // x13
  _BYTE *v5; // x10
  __int64 v6; // x12
  unsigned int v8; // [xsp+Ch] [xbp-4h] BYREF

  v2 = 0;
  if ( a1 )
  {
    if ( a2 )
    {
      v2 = *a1;
      if ( *a1 )
      {
        if ( a2 >= 4 )
          v3 = 4;
        else
          v3 = a2;
        if ( *a1 )
        {
          v4 = 0;
          v5 = a1 + 1;
          do
          {
            v6 = v4;
            *(&v8 + v4) = v2;
            if ( v4 + 1 >= v3 )
              break;
            LOBYTE(v2) = v5[v4++];
          }
          while ( v5[v6] );
          v2 = v6 + 1;
        }
        if ( v2 <= 3 )
          __memset(&v8 + v2, 32, 3 - v2 + 1LL);
        return bswap32(v8);
      }
    }
  }
  return v2;
}
// 427ED4: conditional instruction was optimized away because w9.4 is in (1..4)
