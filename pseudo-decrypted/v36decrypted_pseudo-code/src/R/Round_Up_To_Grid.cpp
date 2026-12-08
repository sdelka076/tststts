//
// Group: Round_Up_To_Grid
// Total functions: 1
//

//----- (0000000000ABD0C8) ----------------------------------------------------
FT_F26Dot6 __fastcall _Round_Up_To_Grid(TT_ExecContext exc, FT_F26Dot6 distance, FT_F26Dot6 compensation)
{
  if ( distance < 0 )
    return -((compensation - distance + 63) & 0xFFFFFFFFFFFFFFC0LL)
         & (-((compensation - distance + 63) & 0xFFFFFFFFFFFFFFC0LL) >> 63);
  else
    return (distance + compensation + 63)
         & 0xFFFFFFFFFFFFFFC0LL
         & ~(((distance + compensation + 63) & 0xFFFFFFFFFFFFFFC0LL) >> 63);
}
