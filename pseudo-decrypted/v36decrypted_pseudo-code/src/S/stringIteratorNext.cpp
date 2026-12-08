//
// Group: stringIteratorNext
// Total functions: 1
//

//----- (000000000072248C) ----------------------------------------------------
__int64 __fastcall stringIteratorNext(__int64 *a1)
{
  __int64 v1; // x8
  __int64 v2; // x9

  v1 = *(a1 + 4);
  if ( v1 >= *(a1 + 5) )
    return 0xFFFFFFFFLL;
  v2 = *a1;
  *(a1 + 4) = v1 + 1;
  return *(v2 + 2 * v1);
}
