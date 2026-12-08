//
// Group: FT_Angle_Diff
// Total functions: 1
//

//----- (0000000000A8B5B4) ----------------------------------------------------
FT_Angle __fastcall _FT_Angle_Diff(FT_Angle angle1, FT_Angle angle2)
{
  FT_Angle v2; // x8
  signed __int64 v3; // x8
  __int64 v4; // x12

  v2 = angle2 - angle1;
  if ( angle2 - angle1 <= -11796479 )
    v2 = -11796479;
  v3 = angle2 + 23592960 * ((v2 + angle1 + 23592959 - angle2) / 0x1680000uLL) - angle1;
  v4 = 11796480;
  if ( v3 < 11796480 )
    v4 = v3;
  return v3 - 23592960 * ((v3 + 23592959 - v4) / 0x1680000uLL);
}
