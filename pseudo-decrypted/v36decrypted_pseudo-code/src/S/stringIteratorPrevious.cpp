//
// Group: stringIteratorPrevious
// Total functions: 1
//

//----- (0000000000213FD8) ----------------------------------------------------
__int64 __fastcall stringIteratorPrevious(__int64 *a1)
{
  int v1; // w8
  __int64 v2; // x9
  int v3; // w8

  v1 = *(a1 + 4);
  if ( v1 <= *(a1 + 3) )
    return 0xFFFFFFFFLL;
  v2 = *a1;
  v3 = v1 - 1;
  *(a1 + 4) = v3;
  return *(v2 + 2LL * v3);
}
