//
// Group: Round_To_Half_Grid
// Total functions: 1
//

//----- (0000000000ABD120) ----------------------------------------------------
FT_F26Dot6 __fastcall _Round_To_Half_Grid(TT_ExecContext exc, FT_F26Dot6 distance, FT_F26Dot6 compensation)
{
  if ( distance < 0 )
  {
    if ( compensation - distance >= 0 )
      return -((compensation - distance) & 0xFFFFFFFFFFFFFFC0LL | 0x20);
    else
      return -32;
  }
  else if ( compensation + distance >= 0 )
  {
    return (compensation + distance) & 0xFFFFFFFFFFFFFFC0LL | 0x20;
  }
  else
  {
    return 32;
  }
}
