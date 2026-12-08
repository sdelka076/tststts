//
// Group: ustrenum_close
// Total functions: 1
//

//----- (00000000008EBC98) ----------------------------------------------------
void __fastcall ustrenum_close(_QWORD *p)
{
  __int64 v2; // x0

  v2 = p[1];
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  _uprv_free_58(p);
}
