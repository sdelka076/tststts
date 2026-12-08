//
// Group: RBBISetTable_deleter
// Total functions: 1
//

//----- (0000000000648584) ----------------------------------------------------
void __fastcall RBBISetTable_deleter(__int64 *p)
{
  __int64 v2; // x0

  v2 = *p;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  _uprv_free_58(p);
}
