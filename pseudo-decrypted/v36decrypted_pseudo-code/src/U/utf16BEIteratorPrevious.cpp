//
// Group: utf16BEIteratorPrevious
// Total functions: 1
//

//----- (00000000001BCE50) ----------------------------------------------------
__int64 __fastcall utf16BEIteratorPrevious(__int64 *a1)
{
  int v1; // w8
  int v2; // w8
  __int64 v3; // x9

  v1 = *(a1 + 4);
  if ( v1 <= *(a1 + 3) )
    return 0xFFFFFFFFLL;
  v2 = v1 - 1;
  v3 = *a1;
  *(a1 + 4) = v2;
  return *(v3 + ((2 * v2) | 1LL)) | (*(v3 + 2LL * v2) << 8);
}
