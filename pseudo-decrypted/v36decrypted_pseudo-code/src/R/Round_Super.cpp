//
// Group: Round_Super
// Total functions: 1
//

//----- (0000000000ABD18C) ----------------------------------------------------
FT_F26Dot6 __fastcall _Round_Super(TT_ExecContext exc, FT_F26Dot6 distance, FT_F26Dot6 compensation)
{
  FT_F26Dot6 v3; // x8
  FT_F26Dot6 v4; // x11
  FT_F26Dot6 v5; // x10
  FT_F26Dot6 phase; // x9
  FT_F26Dot6 v8; // x10

  if ( distance < 0 )
  {
    phase = exc->phase;
    v8 = -exc->period;
    if ( -(((compensation - distance + exc->threshold - phase) & v8) + phase) < 0
      || ((compensation - distance + exc->threshold - phase) & v8) + phase == 0 )
    {
      return -(((compensation - distance + exc->threshold - phase) & v8) + phase);
    }
    else
    {
      return -phase;
    }
  }
  else
  {
    v3 = exc->phase;
    v4 = compensation + distance - v3;
    v5 = -exc->period;
    if ( ((v4 + exc->threshold) & v5) + v3 >= 0 )
      return ((v4 + exc->threshold) & v5) + v3;
    else
      return exc->phase;
  }
}
