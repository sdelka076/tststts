//
// Group: Round_Super_45
// Total functions: 1
//

//----- (0000000000ABD1F4) ----------------------------------------------------
FT_F26Dot6 __fastcall _Round_Super_45(TT_ExecContext exc, FT_F26Dot6 distance, FT_F26Dot6 compensation)
{
  FT_F26Dot6 v3; // x8
  FT_F26Dot6 period; // x10
  FT_F26Dot6 v5; // x11
  FT_F26Dot6 phase; // x9

  if ( distance < 0 )
  {
    phase = exc->phase;
    if ( (compensation - distance + exc->threshold - phase) % exc->period - (compensation - distance + exc->threshold) > 0 )
      return -phase;
    else
      return (compensation - distance + exc->threshold - phase) % exc->period
           - (compensation
            - distance
            + exc->threshold);
  }
  else
  {
    v3 = exc->phase;
    period = exc->period;
    v5 = compensation + distance - v3;
    if ( v3 + (v5 + exc->threshold) / period * period >= 0 )
      return v3 + (v5 + exc->threshold) / period * period;
    else
      return exc->phase;
  }
}
