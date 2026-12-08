//
// Group: OTFeatureParams
// Total functions: 1
//

//----- (00000000009F3848) ----------------------------------------------------
__int64 __fastcall OT::FeatureParams::sanitize(unsigned __int16 *a1, __int64 a2, int a3)
{
  unsigned __int64 v3; // x8
  unsigned int v4; // w8
  int v5; // w8
  unsigned __int64 v7; // x8
  unsigned __int64 v8; // x10
  unsigned __int64 v9; // x9
  unsigned __int16 *v10; // x11
  unsigned __int16 *v11; // x11

  if ( a3 == 1936292453 )
  {
    if ( *(a2 + 8) <= a1 )
    {
      v3 = *(a2 + 16);
      if ( v3 >= a1 && (v3 - a1) >= 0xA )
      {
        v4 = bswap32(*a1) >> 16;
        if ( v4 )
        {
          if ( bswap32(a1[1]) >> 16 || bswap32(a1[2]) >> 16 || bswap32(a1[3]) >> 16 || bswap32(a1[4]) >> 16 )
          {
            if ( v4 >= bswap32(a1[3]) >> 16 && v4 <= bswap32(a1[4]) >> 16 )
            {
              v5 = bswap32(a1[2]);
              return (HIWORD(v5) > 0xFFu) & (v5 >> 16 >= 0);
            }
            return 0;
          }
          return 1;
        }
        return v4;
      }
    }
  }
  else
  {
    if ( (a3 & 0xFFFF0000) != 0x63760000 )
    {
      if ( (a3 & 0xFFFF0000) == 0x73730000 )
      {
        if ( *(a2 + 8) <= a1 )
        {
          v7 = *(a2 + 16);
          if ( v7 >= a1 )
            return (v7 - a1) > 3;
        }
        return 0;
      }
      return 1;
    }
    v8 = *(a2 + 8);
    if ( v8 <= a1 )
    {
      v9 = *(a2 + 16);
      if ( v9 >= a1 && (v9 - a1) >= 0xE )
      {
        v10 = a1 + 6;
        v4 = 0;
        if ( v8 > (a1 + 6) || v9 < v10 )
          return v4;
        if ( (v9 - v10) >= 2 )
        {
          v11 = a1 + 7;
          v4 = 0;
          if ( v8 <= (a1 + 7) && v9 >= v11 )
            return 3 * (*(a1 + 13) | (*(a1 + 12) << 8)) <= (v9 - v11);
          return v4;
        }
      }
    }
  }
  return 0;
}
