//
// Group: ft_corner_orientation
// Total functions: 2
//

//----- (0000000000180F60) ----------------------------------------------------
// attributes: thunk
FT_Int __fastcall __ft_corner_orientation(FT_Pos in_x, FT_Pos in_y, FT_Pos out_x, FT_Pos out_y)
{
  return _ft_corner_orientation(in_x, in_y, out_x, out_y);
}

//----- (0000000000A8247C) ----------------------------------------------------
FT_Int __fastcall _ft_corner_orientation(FT_Pos in_x, FT_Pos in_y, FT_Pos out_x, FT_Pos out_y)
{
  return (out_y * in_x - out_x * in_y > 0) - ((out_y * in_x - out_x * in_y) >> 63);
}
