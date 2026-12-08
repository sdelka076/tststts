//
// Group: ftc_size_node_reset
// Total functions: 1
//

//----- (0000000000ADD6D0) ----------------------------------------------------
FT_Error __fastcall _ftc_size_node_reset(FTC_MruNode ftcnode, FT_Pointer ftcscaler, FT_Pointer ftcmanager)
{
  FTC_MruNode v3; // x20
  __int128 v6; // q1

  v3 = ftcnode + 1;
  __FT_Done_Size(ftcnode[1].next);
  v6 = *(ftcscaler + 1);
  *&v3->prev = *ftcscaler;
  *&v3[1].prev = v6;
  return _ftc_scaler_lookup_size(ftcmanager, ftcscaler, v3);
}
