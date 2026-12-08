//
// Group: tt_size_init
// Total functions: 1
//

//----- (0000000000AB1470) ----------------------------------------------------
FT_Error __fastcall _tt_size_init(FT_Size ttsize)
{
  LOBYTE(ttsize[2].metrics.y_scale) = 0;
  ttsize[6].face = -1LL;
  ttsize[2].metrics.ascender = 0xFFFFFFFFLL;
  return 0;
}
