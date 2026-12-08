//
// Group: tt_size_done
// Total functions: 1
//

//----- (0000000000AB148C) ----------------------------------------------------
void __fastcall _tt_size_done(FT_Size ttsize)
{
  _tt_size_done_bytecode(ttsize);
  LOBYTE(ttsize[2].metrics.y_scale) = 0;
}
