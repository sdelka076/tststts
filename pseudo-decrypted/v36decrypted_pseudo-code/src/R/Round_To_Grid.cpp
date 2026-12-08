//
// Group: Round_To_Grid
// Total functions: 1
//

//----- (0000000000ABD098) ----------------------------------------------------
FT_F26Dot6 __fastcall _Round_To_Grid(TT_ExecContext exc, FT_F26Dot6 distance, FT_F26Dot6 compensation)
{
  if ( distance < 0 )
    return -((compensation - distance + 32) & 0xFFFFFFFFFFFFFFC0LL)
         & (-((compensation - distance + 32) & 0xFFFFFFFFFFFFFFC0LL) >> 63);
  else
    return (distance + compensation + 32)
         & 0xFFFFFFFFFFFFFFC0LL
         & ~(((distance + compensation + 32) & 0xFFFFFFFFFFFFFFC0LL) >> 63);
}
