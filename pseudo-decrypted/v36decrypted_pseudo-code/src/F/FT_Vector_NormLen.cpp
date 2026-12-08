//
// Group: FT_Vector_NormLen
// Total functions: 2
//

//----- (00000000001805D0) ----------------------------------------------------
// attributes: thunk
FT_UInt32 __fastcall __FT_Vector_NormLen(FT_Vector *vector)
{
  return _FT_Vector_NormLen(vector);
}

//----- (0000000000A82310) ----------------------------------------------------
FT_UInt32 __fastcall _FT_Vector_NormLen(FT_Vector *vector)
{
  int x; // w10
  int y; // w9
  FT_Pos v3; // x13
  FT_UInt32 v4; // w12
  FT_Pos v5; // x11
  FT_UInt32 v6; // w8
  unsigned __int64 v7; // x13
  unsigned int v8; // w11
  int v9; // w14
  int v10; // w11
  FT_UInt32 v11; // w12
  FT_UInt32 v12; // w8
  unsigned int v13; // w13
  unsigned int v15; // w15
  FT_UInt32 v16; // w14
  FT_UInt32 v17; // w13
  int v18; // w17
  FT_Pos v19; // x15
  int v20; // w8
  int v21; // w8
  FT_Pos v22; // x9
  int v23; // w8

  x = vector->x;
  y = vector->y;
  v3 = -65536;
  if ( SLODWORD(vector->x) >= 0 )
    v4 = vector->x;
  else
    v4 = -x;
  if ( x < 0 )
    v5 = -65536;
  else
    v5 = 0x10000;
  if ( y >= 0 )
    v6 = vector->y;
  else
    v6 = -y;
  if ( y >= 0 )
    v3 = 0x10000;
  if ( v4 )
  {
    if ( !v6 )
    {
      vector->x = v5;
      return v4;
    }
    LODWORD(v7) = v6 + (v4 >> 1);
    if ( v4 <= v6 )
      v7 = v7;
    else
      v7 = v4 + (v6 >> 1);
    v8 = __clz(v7);
    if ( 0xAAAAAAAAuLL >> v8 > v7 )
      v9 = 15;
    else
      v9 = 16;
    v10 = v8 - v9;
    if ( v10 < 1 )
    {
      v11 = v4 >> -v10;
      v12 = v6 >> -v10;
      v13 = v7 >> -v10;
    }
    else
    {
      v11 = v4 << v10;
      v12 = v6 << v10;
      v13 = v11 + (v12 >> 1);
      if ( v11 <= v12 )
        v13 = v12 + (v11 >> 1);
    }
    v15 = 0x10000 - v13;
    do
    {
      v16 = v12 + ((v15 * v12) >> 16);
      v17 = v11 + ((v15 * v11) >> 16);
      v18 = -((v16 * v16 + v17 * v17) / 512 * ((v15 + 0x10000) >> 8));
      v15 += v18 / 0x10000;
    }
    while ( v18 >= 0x10000 );
    v19 = v17;
    v20 = v16 * v12;
    if ( x < 0 )
      v19 = -v17;
    v21 = v20 + v17 * v11;
    if ( y >= 0 )
      v22 = v16;
    else
      v22 = -v16;
    vector->x = v19;
    vector->y = v22;
    v23 = v21 / 0x10000 + 0x10000;
    if ( v10 >= 1 )
      return (v23 + (1 << (v10 - 1))) >> v10;
    return v23 << -v10;
  }
  else if ( v6 )
  {
    vector->y = v3;
    return v6;
  }
  return v6;
}
