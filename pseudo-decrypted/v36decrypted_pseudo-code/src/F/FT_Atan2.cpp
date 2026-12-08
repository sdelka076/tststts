//
// Group: FT_Atan2
// Total functions: 1
//

//----- (0000000000A8B164) ----------------------------------------------------
FT_Angle __fastcall _FT_Atan2(FT_Fixed dx, FT_Fixed dy)
{
  FT_Fixed v2; // x8
  FT_Fixed v3; // x9
  unsigned int v4; // w8
  unsigned int v5; // w9
  char v6; // w8
  char v7; // w8
  FT_Fixed v8; // x9
  FT_Fixed v9; // x8
  char v11; // w8
  FT_Fixed v12; // x11
  __int64 v13; // x9
  __int64 v14; // x10
  bool v15; // cc
  __int64 v16; // x11
  __int64 v17; // x12
  char v18; // w14
  __int64 v19; // x15
  __int64 v20; // x16

  if ( !(dy | dx) )
    return 0;
  if ( dx >= 0 )
    LODWORD(v2) = dx;
  else
    v2 = -dx;
  if ( dy >= 0 )
    LODWORD(v3) = dy;
  else
    v3 = -dy;
  v4 = v3 | v2;
  v5 = v4 >> 30;
  v6 = __clz(v4);
  if ( v5 )
  {
    v11 = 2 - v6;
    v8 = dx >> v11;
    v9 = dy >> v11;
  }
  else
  {
    v7 = v6 - 2;
    v8 = dx << v7;
    v9 = dy << v7;
  }
  v12 = -v8;
  if ( v9 <= v8 )
  {
    v15 = v9 < v12;
    if ( v9 >= v12 )
      v14 = v9;
    else
      v14 = v8;
    if ( v9 < v12 )
      v9 = -v9;
    else
      v9 = v8;
    if ( v15 )
      v13 = -5898240;
    else
      v13 = 0;
  }
  else if ( v9 <= v12 )
  {
    v13 = 11796480;
    if ( v9 <= 0 )
      v13 = -11796480;
    v14 = -v9;
    v9 = v12;
  }
  else
  {
    v13 = 5898240;
    v14 = v12;
  }
  v16 = 0;
  v17 = 1;
  do
  {
    v18 = v16 + 1;
    v19 = (v14 + v17) >> (v16 + 1);
    v20 = v9 + v17;
    if ( v14 < 1 )
    {
      v9 -= v19;
      v14 += v20 >> v18;
      v13 -= ft_trig_arctan_table[v16];
    }
    else
    {
      v9 += v19;
      v14 -= v20 >> v18;
      v13 += ft_trig_arctan_table[v16];
    }
    ++v16;
    v17 *= 2;
  }
  while ( v16 != 22 );
  if ( v13 < 0 )
    return -((8 - v13) & 0xFFFFFFFFFFFFFFF0LL);
  else
    return (v13 + 8) & 0xFFFFFFFFFFFFFFF0LL;
}
