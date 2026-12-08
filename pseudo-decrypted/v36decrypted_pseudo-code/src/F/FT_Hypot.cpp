//
// Group: FT_Hypot
// Total functions: 2
//

//----- (0000000000181700) ----------------------------------------------------
// attributes: thunk
FT_Fixed __fastcall __FT_Hypot(FT_Fixed x, FT_Fixed y)
{
  return _FT_Hypot(x, y);
}

//----- (0000000000A81AE4) ----------------------------------------------------
FT_Fixed __fastcall _FT_Hypot(FT_Fixed x, FT_Fixed y)
{
  FT_Vector vec; // [xsp+8h] [xbp-28h] BYREF
  __int64 v4; // [xsp+18h] [xbp-18h]

  v4 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  vec.x = x;
  vec.y = y;
  return __FT_Vector_Length(&vec);
}
