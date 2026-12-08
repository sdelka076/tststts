//
// Group: hb_face_for_data_closure_destroy
// Total functions: 1
//

//----- (000000000074AA6C) ----------------------------------------------------
void __fastcall _hb_face_for_data_closure_destroy(int **a1)
{
  _hb_blob_destroy(*a1);
  __free(a1);
}
