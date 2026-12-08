//
// Group: FT_Vector_Unit
// Total functions: 1
//

//----- (0000000000A8AE48) ----------------------------------------------------
void __fastcall _FT_Vector_Unit(FT_Vector *vec, FT_Angle angle)
{
  __int64 v2; // x11
  __int64 v3; // x8
  __int64 v4; // x9
  __int64 v5; // x11
  __int64 v6; // x10
  __int64 v7; // x11
  char v8; // w13
  __int64 v9; // x14
  __int64 v10; // x15

  if ( vec )
  {
    v2 = 14408027;
    *vec = xmmword_BB3830;
    if ( angle >= -2949120 )
    {
      if ( angle <= 2949120 )
      {
        v3 = 0;
        v4 = 14408027;
      }
      else
      {
        v5 = 0;
        v4 = 14408027;
        do
        {
          v3 = v4;
          angle -= 5898240LL;
          v4 = -v5;
          v5 = v3;
        }
        while ( angle > 2949120 );
      }
    }
    else
    {
      v3 = 0;
      do
      {
        v4 = v3;
        angle += 5898240LL;
        v3 = -v2;
        v2 = v4;
      }
      while ( angle < -2949120 );
    }
    v6 = 0;
    v7 = 1;
    do
    {
      v8 = v6 + 1;
      v9 = (v3 + v7) >> (v6 + 1);
      v10 = v4 + v7;
      if ( angle < 0 )
      {
        v4 += v9;
        v3 -= v10 >> v8;
        angle += ft_trig_arctan_table[v6];
      }
      else
      {
        v4 -= v9;
        v3 += v10 >> v8;
        angle -= ft_trig_arctan_table[v6];
      }
      ++v6;
      v7 *= 2;
    }
    while ( v6 != 22 );
    vec->x = (v4 + 128) >> 8;
    vec->y = (v3 + 128) >> 8;
  }
}
// BB3830: using guessed type __int128 xmmword_BB3830;
