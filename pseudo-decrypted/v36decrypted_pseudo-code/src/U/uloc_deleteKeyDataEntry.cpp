//
// Group: uloc_deleteKeyDataEntry
// Total functions: 1
//

//----- (000000000045CCC0) ----------------------------------------------------
void __fastcall uloc_deleteKeyDataEntry(_QWORD *p)
{
  char **v2; // x0

  v2 = p[2];
  if ( v2 )
    _uhash_close_58(v2);
  _uprv_free_58(p);
}
