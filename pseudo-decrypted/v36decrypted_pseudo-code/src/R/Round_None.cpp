//
// Group: Round_None
// Total functions: 1
//

//----- (0000000000ABD07C) ----------------------------------------------------
FT_F26Dot6 __fastcall _Round_None(TT_ExecContext exc, FT_F26Dot6 distance, FT_F26Dot6 compensation)
{
  if ( distance < 0 )
    return (distance - compensation) & ((distance - compensation) >> 63);
  else
    return (compensation + distance) & ~((compensation + distance) >> 63);
}
