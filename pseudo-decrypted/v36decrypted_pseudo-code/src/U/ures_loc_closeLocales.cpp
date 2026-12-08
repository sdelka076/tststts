//
// Group: ures_loc_closeLocales
// Total functions: 1
//

//----- (0000000000603054) ----------------------------------------------------
void __fastcall ures_loc_closeLocales(_QWORD *a1)
{
  _QWORD *v1; // x20

  v1 = a1[1];
  _ures_close_58(v1 + 25);
  _ures_close_58(v1);
  _uprv_free_58(v1);
  _uprv_free_58(a1);
}
