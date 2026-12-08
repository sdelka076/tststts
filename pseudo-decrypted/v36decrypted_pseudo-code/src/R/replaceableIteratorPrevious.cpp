//
// Group: replaceableIteratorPrevious
// Total functions: 1
//

//----- (00000000005CBBAC) ----------------------------------------------------
__int64 __fastcall replaceableIteratorPrevious(__int64 a1)
{
  int v1; // w9
  _QWORD *v2; // x8

  v1 = *(a1 + 16);
  if ( v1 <= *(a1 + 12) )
    return 0xFFFFFFFFLL;
  v2 = *a1;
  *(a1 + 16) = v1 - 1;
  return (*(*v2 + 72LL))(v2, v2);
}
