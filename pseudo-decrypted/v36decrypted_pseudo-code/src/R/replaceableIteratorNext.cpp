//
// Group: replaceableIteratorNext
// Total functions: 1
//

//----- (0000000000488F0C) ----------------------------------------------------
__int64 __fastcall replaceableIteratorNext(__int64 a1)
{
  int v1; // w1
  _QWORD *v2; // x8

  v1 = *(a1 + 16);
  if ( v1 >= *(a1 + 20) )
    return 0xFFFFFFFFLL;
  v2 = *a1;
  *(a1 + 16) = v1 + 1;
  return (*(*v2 + 72LL))(v2, v2);
}
