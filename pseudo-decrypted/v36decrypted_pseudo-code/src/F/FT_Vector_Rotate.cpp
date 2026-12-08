//
// Group: FT_Vector_Rotate
// Total functions: 2
//

//----- (0000000000180A10) ----------------------------------------------------
// attributes: thunk
void __fastcall __FT_Vector_Rotate(FT_Vector *vec, FT_Angle angle)
{
  _FT_Vector_Rotate(vec, angle);
}

//----- (0000000000A8B294) ----------------------------------------------------
void __fastcall _FT_Vector_Rotate(FT_Vector *vec, FT_Angle angle)
{
  FT_Pos y; // x9
  FT_Pos x; // x10
  FT_Pos v4; // x8
  FT_Pos v5; // x11
  unsigned int v6; // w8
  unsigned int v7; // w11
  unsigned int v8; // w8
  int v9; // w8
  __int64 v10; // x11
  __int64 v11; // x9
  __int64 v12; // x10
  __int64 v13; // x13
  __int64 v14; // x11
  __int64 v15; // x12
  char v16; // w14
  __int64 v17; // x15
  __int64 v18; // x16
  bool v19; // nf
  signed __int64 v20; // x10
  bool v21; // nf
  signed __int64 v22; // x9
  __int64 v23; // x11
  FT_Pos v24; // x10
  FT_Pos v25; // x8
  int v26; // w8

  if ( vec )
  {
    if ( angle )
    {
      x = vec->x;
      y = vec->y;
      if ( *vec != 0 )
      {
        if ( x >= 0 )
          v4 = vec->x;
        else
          v4 = -x;
        if ( y >= 0 )
          v5 = vec->y;
        else
          v5 = -y;
        v6 = v5 | v4;
        v7 = v6 >> 30;
        v8 = __clz(v6);
        if ( v7 )
        {
          v10 = x >> (2 - v8);
          v11 = y >> (2 - v8);
          v9 = v8 - 2;
        }
        else
        {
          v9 = v8 - 2;
          v10 = x << v9;
          v11 = y << v9;
        }
        if ( angle >= -2949120 )
        {
          if ( angle <= 2949120 )
          {
            v12 = v10;
          }
          else
          {
            v13 = v11;
            v12 = v10;
            do
            {
              v11 = v12;
              angle -= 5898240LL;
              v12 = -v13;
              v13 = v11;
            }
            while ( angle > 2949120 );
          }
        }
        else
        {
          do
          {
            v12 = v11;
            angle += 5898240LL;
            v11 = -v10;
            v10 = v12;
          }
          while ( angle < -2949120 );
        }
        v14 = 0;
        v15 = 1;
        do
        {
          v16 = v14 + 1;
          v17 = (v11 + v15) >> (v14 + 1);
          v18 = v12 + v15;
          if ( angle < 0 )
          {
            v12 += v17;
            v11 -= v18 >> v16;
            angle += ft_trig_arctan_table[v14];
          }
          else
          {
            v12 -= v17;
            v11 += v18 >> v16;
            angle -= ft_trig_arctan_table[v14];
          }
          ++v14;
          v15 *= 2;
        }
        while ( v14 != 22 );
        v19 = v12 < 0;
        if ( v12 < 0 )
          v12 = -v12;
        v20 = (3688454934LL * v12 + 0x40000000) >> 32;
        if ( v19 )
          v20 = -v20;
        v21 = v11 < 0;
        if ( v11 < 0 )
          v11 = -v11;
        v22 = (3688454934LL * v11 + 0x40000000) >> 32;
        if ( v21 )
          v22 = -v22;
        if ( v9 < 1 )
        {
          v26 = -v9;
          v24 = v20 << v26;
          v25 = v22 << v26;
        }
        else
        {
          v23 = 1 << (v9 - 1);
          v24 = (v20 + v23 + (v20 >> 63)) >> v9;
          v25 = (v22 + v23 + (v22 >> 63)) >> v9;
        }
        vec->x = v24;
        vec->y = v25;
      }
    }
  }
}
