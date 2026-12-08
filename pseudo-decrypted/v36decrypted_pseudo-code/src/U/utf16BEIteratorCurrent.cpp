//
// Group: utf16BEIteratorCurrent
// Total functions: 1
//

//----- (00000000008F7C7C) ----------------------------------------------------
__int64 __fastcall utf16BEIteratorCurrent(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 16);
  if ( v1 >= *(a1 + 20) )
    return 0xFFFFFFFFLL;
  else
    return *(*a1 + ((2 * v1) | 1LL)) | (*(*a1 + 2 * v1) << 8);
}
