//
// Group: hb_ot_layout_destroy
// Total functions: 1
//

//----- (0000000000474400) ----------------------------------------------------
void __fastcall _hb_ot_layout_destroy(__int64 a1)
{
  __free(*(a1 + 56));
  __free(*(a1 + 64));
  _hb_blob_destroy(*a1);
  _hb_blob_destroy(*(a1 + 8));
  _hb_blob_destroy(*(a1 + 16));
  __free(a1);
}
