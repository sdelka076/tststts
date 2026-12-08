//
// Group: FT_Vector_Length
// Total functions: 2
//

//----- (0000000000181270) ----------------------------------------------------
// attributes: thunk
FT_Fixed __fastcall __FT_Vector_Length(FT_Vector *vec)
{
  return _FT_Vector_Length(vec);
}

//----- (0000000000A81B30) ----------------------------------------------------
FT_Fixed __fastcall _FT_Vector_Length(FT_Vector *vec)
{
  FT_Pos y; // x9
  FT_Pos x; // x10
  FT_Pos v3; // x8
  unsigned int v4; // w8
  unsigned int v5; // w11
  unsigned int v6; // w8
  int v7; // w8
  __int64 v8; // x11
  __int64 v9; // x10
  __int64 v10; // x12
  __int64 v11; // x9
  __int64 v12; // x11
  __int64 v13; // x12
  __int64 v14; // x13
  __int64 v15; // x14
  bool v16; // nf
  unsigned __int64 v17; // x9

  if ( vec )
  {
    x = vec->x;
    y = vec->y;
    if ( vec->x )
    {
      if ( x >= 0 )
        vec = vec->x;
      else
        vec = -x;
      if ( y )
      {
        if ( y >= 0 )
          LODWORD(v3) = y;
        else
          v3 = -y;
        v4 = v3 | vec;
        v5 = v4 >> 30;
        v6 = __clz(v4);
        if ( v5 )
        {
          v8 = x >> (2 - v6);
          v9 = y >> (2 - v6);
          v7 = v6 - 2;
        }
        else
        {
          v7 = v6 - 2;
          v8 = x << v7;
          v9 = y << v7;
        }
        v10 = -v8;
        if ( v9 <= v8 )
        {
          if ( v9 < v10 )
            v11 = -v9;
          else
            v11 = v8;
          if ( v9 < v10 )
            v9 = v8;
        }
        else
        {
          if ( v9 <= v10 )
            v11 = -v8;
          else
            v11 = v9;
          if ( v9 <= v10 )
            v9 = -v9;
          else
            v9 = -v8;
        }
        v12 = 1;
        v13 = 1;
        do
        {
          v14 = (v9 + v13) >> v12;
          v15 = v11 + v13;
          if ( v9 < 1 )
          {
            v11 -= v14;
            v9 += v15 >> v12;
          }
          else
          {
            v11 += v14;
            v9 -= v15 >> v12;
          }
          ++v12;
          v13 *= 2;
        }
        while ( v12 != 23 );
        v16 = v11 < 0;
        if ( v11 < 0 )
          v11 = -v11;
        v17 = (3688454934LL * v11 + 0x40000000) >> 32;
        if ( v16 )
          v17 = -v17;
        if ( v7 < 1 )
          return (v17 << -v7);
        else
          return (v17 + (1LL << (v7 - 1))) >> v7;
      }
    }
    else if ( y >= 0 )
    {
      return vec->y;
    }
    else
    {
      return -y;
    }
  }
  return vec;
}
