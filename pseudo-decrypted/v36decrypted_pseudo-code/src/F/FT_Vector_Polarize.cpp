//
// Group: FT_Vector_Polarize
// Total functions: 1
//

//----- (0000000000A8B428) ----------------------------------------------------
void __fastcall _FT_Vector_Polarize(FT_Vector *vec, FT_Fixed *length, FT_Angle *angle)
{
  FT_Pos y; // x9
  FT_Pos x; // x10
  FT_Pos v5; // x8
  FT_Pos v6; // x11
  unsigned int v7; // w8
  unsigned int v8; // w11
  unsigned int v9; // w8
  int v10; // w8
  __int64 v11; // x10
  __int64 v12; // x9
  __int64 v13; // x12
  __int64 v14; // x10
  __int64 v15; // x11
  bool v16; // cc
  __int64 v17; // x12
  __int64 v18; // x13
  char v19; // w15
  __int64 v20; // x16
  __int64 v21; // x17
  FT_Angle v22; // x10
  bool v23; // nf
  signed __int64 v24; // x9
  int v25; // w13
  FT_Fixed v26; // x8
  FT_Fixed v27; // x9

  if ( vec )
  {
    if ( length )
    {
      if ( angle )
      {
        x = vec->x;
        y = vec->y;
        if ( *vec != 0 )
        {
          if ( x >= 0 )
            v5 = vec->x;
          else
            v5 = -x;
          if ( y >= 0 )
            v6 = vec->y;
          else
            v6 = -y;
          v7 = v6 | v5;
          v8 = v7 >> 30;
          v9 = __clz(v7);
          if ( v8 )
          {
            v11 = x >> (2 - v9);
            v12 = y >> (2 - v9);
            v10 = v9 - 2;
          }
          else
          {
            v10 = v9 - 2;
            v11 = x << v10;
            v12 = y << v10;
          }
          v13 = -v11;
          if ( v12 <= v11 )
          {
            v16 = v12 < v13;
            if ( v12 >= v13 )
              v15 = v12;
            else
              v15 = v11;
            if ( v12 < v13 )
              v12 = -v12;
            else
              v12 = v11;
            if ( v16 )
              v14 = -5898240;
            else
              v14 = 0;
          }
          else if ( v12 <= v13 )
          {
            v14 = 11796480;
            if ( v12 <= 0 )
              v14 = -11796480;
            v15 = -v12;
            v12 = v13;
          }
          else
          {
            v14 = 5898240;
            v15 = v13;
          }
          v17 = 0;
          v18 = 1;
          do
          {
            v19 = v17 + 1;
            v20 = (v15 + v18) >> (v17 + 1);
            v21 = v12 + v18;
            if ( v15 < 1 )
            {
              v12 -= v20;
              v15 += v21 >> v19;
              v14 -= ft_trig_arctan_table[v17];
            }
            else
            {
              v12 += v20;
              v15 -= v21 >> v19;
              v14 += ft_trig_arctan_table[v17];
            }
            ++v17;
            v18 *= 2;
          }
          while ( v17 != 22 );
          if ( v14 < 0 )
            v22 = -((8 - v14) & 0xFFFFFFFFFFFFFFF0LL);
          else
            v22 = (v14 + 8) & 0xFFFFFFFFFFFFFFF0LL;
          v23 = v12 < 0;
          if ( v12 < 0 )
            v12 = -v12;
          v24 = (3688454934LL * v12 + 0x40000000) >> 32;
          v25 = -v10;
          if ( v23 )
            v24 = -v24;
          v23 = v10 < 0;
          v26 = v24 >> v10;
          v27 = (v24 << v25);
          if ( v23 )
            v26 = v27;
          *length = v26;
          *angle = v22;
        }
      }
    }
  }
}
