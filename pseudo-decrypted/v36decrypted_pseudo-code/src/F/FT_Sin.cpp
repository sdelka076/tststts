//
// Group: FT_Sin
// Total functions: 1
//

//----- (0000000000A8AF4C) ----------------------------------------------------
FT_Fixed __fastcall _FT_Sin(FT_Angle angle)
{
  __int64 v1; // x11
  __int64 v2; // x8
  __int64 v3; // x9
  __int64 v4; // x11
  __int64 v5; // x10
  __int64 v6; // x11
  char v7; // w13
  __int64 v8; // x14
  __int64 v9; // x15

  v1 = 14408027;
  if ( angle >= -2949120 )
  {
    if ( angle <= 2949120 )
    {
      v2 = 0;
      v3 = 14408027;
    }
    else
    {
      v4 = 0;
      v3 = 14408027;
      do
      {
        v2 = v3;
        angle -= 5898240LL;
        v3 = -v4;
        v4 = v2;
      }
      while ( angle > 2949120 );
    }
  }
  else
  {
    v2 = 0;
    do
    {
      v3 = v2;
      angle += 5898240LL;
      v2 = -v1;
      v1 = v3;
    }
    while ( angle < -2949120 );
  }
  v5 = 0;
  v6 = 1;
  do
  {
    v7 = v5 + 1;
    v8 = (v2 + v6) >> (v5 + 1);
    v9 = v3 + v6;
    if ( angle < 0 )
    {
      v3 += v8;
      v2 -= v9 >> v7;
      angle += ft_trig_arctan_table[v5];
    }
    else
    {
      v3 -= v8;
      v2 += v9 >> v7;
      angle -= ft_trig_arctan_table[v5];
    }
    ++v5;
    v6 *= 2;
  }
  while ( v5 != 22 );
  return (v2 + 128) >> 8;
}
