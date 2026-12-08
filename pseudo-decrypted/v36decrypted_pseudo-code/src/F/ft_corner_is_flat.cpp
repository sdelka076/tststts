//
// Group: ft_corner_is_flat
// Total functions: 2
//

//----- (000000000017F480) ----------------------------------------------------
// attributes: thunk
FT_Int __fastcall __ft_corner_is_flat(FT_Pos in_x, FT_Pos in_y, FT_Pos out_x, FT_Pos out_y)
{
  return _ft_corner_is_flat(in_x, in_y, out_x, out_y);
}

//----- (0000000000A8249C) ----------------------------------------------------
FT_Int __fastcall _ft_corner_is_flat(FT_Pos in_x, FT_Pos in_y, FT_Pos out_x, FT_Pos out_y)
{
  FT_Pos v4; // x10
  FT_Pos v5; // x11
  FT_Pos v6; // x12
  unsigned __int64 v7; // x11
  FT_Pos v8; // x12
  unsigned __int64 v9; // x10
  FT_Pos v10; // x11
  FT_Pos v11; // x8
  FT_Pos v12; // x9
  FT_Pos v13; // x13
  unsigned __int64 v14; // x11
  FT_Pos v15; // x12

  if ( in_x >= 0 )
    v4 = in_x;
  else
    v4 = -in_x;
  if ( in_y >= 0 )
    v5 = in_y;
  else
    v5 = -in_y;
  if ( v4 <= v5 )
    v6 = v4;
  else
    v6 = v5;
  if ( v4 <= v5 )
    v4 = v5;
  v7 = 3 * v6;
  if ( out_x >= 0 )
    v8 = out_x;
  else
    v8 = -out_x;
  v9 = v4 + (v7 >> 3);
  if ( out_y >= 0 )
    v10 = out_y;
  else
    v10 = -out_y;
  v11 = out_x + in_x;
  v12 = out_y + in_y;
  if ( v8 <= v10 )
    v13 = v8;
  else
    v13 = v10;
  if ( v8 > v10 )
    v10 = v8;
  if ( v11 < 0 )
    v11 = -v11;
  if ( v12 < 0 )
    v12 = -v12;
  v14 = v10 + ((3 * v13) >> 3);
  if ( v11 <= v12 )
    v15 = v11;
  else
    v15 = v12;
  if ( v11 <= v12 )
    v11 = v12;
  return (v14 + v9 - (v11 + ((3 * v15) >> 3))) < ((v11 + ((3 * v15) >> 3)) >> 4);
}
