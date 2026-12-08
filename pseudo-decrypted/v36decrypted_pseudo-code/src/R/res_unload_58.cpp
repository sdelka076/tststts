//
// Group: res_unload_58
// Total functions: 1
//

//----- (0000000000592FF4) ----------------------------------------------------
void __fastcall _res_unload_58(_OWORD **a1)
{
  _OWORD *v2; // x0

  v2 = *a1;
  if ( v2 )
  {
    _udata_close_58(v2);
    *a1 = 0;
  }
}
