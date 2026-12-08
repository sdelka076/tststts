//
// Group: Round_Down_To_Grid
// Total functions: 1
//

//----- (0000000000ABD0F8) ----------------------------------------------------
FT_F26Dot6 __fastcall _Round_Down_To_Grid(TT_ExecContext exc, FT_F26Dot6 distance, FT_F26Dot6 compensation)
{
  if ( distance < 0 )
    return -((compensation - distance) & 0xFFFFFFFFFFFFFFC0LL)
         & (-((compensation - distance) & 0xFFFFFFFFFFFFFFC0LL) >> 63);
  else
    return (compensation + distance)
         & 0xFFFFFFFFFFFFFFC0LL
         & ~(((compensation + distance) & 0xFFFFFFFFFFFFFFC0LL) >> 63);
}
