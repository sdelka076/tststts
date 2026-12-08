//
// Group: data_destroy_use
// Total functions: 1
//

//----- (00000000003F5A64) ----------------------------------------------------
void __fastcall data_destroy_use(_QWORD *p)
{
  _QWORD *v2; // x0

  v2 = p[1];
  if ( v2 )
    data_destroy_arabic(v2);
  __free(p);
}
