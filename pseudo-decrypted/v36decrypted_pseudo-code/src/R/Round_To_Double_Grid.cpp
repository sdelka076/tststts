//
// Group: Round_To_Double_Grid
// Total functions: 1
//

//----- (0000000000ABD15C) ----------------------------------------------------
FT_F26Dot6 __fastcall _Round_To_Double_Grid(TT_ExecContext exc, FT_F26Dot6 distance, FT_F26Dot6 compensation)
{
  if ( distance < 0 )
    return -((compensation - distance + 16) & 0xFFFFFFFFFFFFFFE0LL)
         & (-((compensation - distance + 16) & 0xFFFFFFFFFFFFFFE0LL) >> 63);
  else
    return (distance + compensation + 16)
         & 0xFFFFFFFFFFFFFFE0LL
         & ~(((distance + compensation + 16) & 0xFFFFFFFFFFFFFFE0LL) >> 63);
}
