//
// Group: ftc_size_node_init
// Total functions: 1
//

//----- (0000000000ADD6B4) ----------------------------------------------------
FT_Error __fastcall _ftc_size_node_init(FTC_MruNode ftcnode, FT_Pointer ftcscaler, FT_Pointer ftcmanager)
{
  __int128 v3; // q1

  v3 = *ftcscaler;
  *(ftcnode + 40) = *(ftcscaler + 1);
  *&ftcnode[1].prev = v3;
  return _ftc_scaler_lookup_size(ftcmanager, ftcscaler, &ftcnode[1]);
}
