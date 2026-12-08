//
// Group: utf16BEIteratorNext
// Total functions: 1
//

//----- (00000000005372F8) ----------------------------------------------------
__int64 __fastcall utf16BEIteratorNext(__int64 *a1)
{
  __int64 v1; // x8
  __int64 v2; // x10

  v1 = *(a1 + 4);
  if ( v1 >= *(a1 + 5) )
    return 0xFFFFFFFFLL;
  v2 = *a1;
  *(a1 + 4) = v1 + 1;
  return *(v2 + ((2 * v1) | 1LL)) | (*(v2 + 2 * v1) << 8);
}
