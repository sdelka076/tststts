//
// Group: FT_Tan
// Total functions: 1
//

//----- (0000000000A8B034) ----------------------------------------------------
FT_Fixed __fastcall _FT_Tan(FT_Angle angle)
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
  __int64 v10; // x10
  __int64 v11; // x9
  int v12; // w8
  bool v13; // nf
  unsigned __int64 v14; // x10
  __int64 v15; // x9
  FT_Fixed v16; // x9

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
  v10 = v3 + 128;
  v11 = v2 + 128;
  if ( v2 + 128 < 0 )
    v12 = -1;
  else
    v12 = 1;
  v13 = v10 < 0;
  if ( v10 >= 0 )
    v14 = v10 >> 8;
  else
    v14 = -(v10 >> 8);
  if ( v13 )
    v12 = -v12;
  if ( v14 )
  {
    if ( v11 >= 0 )
      v15 = v11 >> 8;
    else
      v15 = -(v11 >> 8);
    v16 = ((v15 << 16) + (v14 >> 1)) / v14;
  }
  else
  {
    v16 = 0x7FFFFFFF;
  }
  if ( v12 >= 0 )
    return v16;
  else
    return -v16;
}
