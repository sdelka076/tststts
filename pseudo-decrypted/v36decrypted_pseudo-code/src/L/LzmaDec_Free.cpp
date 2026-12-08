//
// Group: LzmaDec_Free
// Total functions: 1
//

//----- (000000000053CCEC) ----------------------------------------------------
__int64 __fastcall _LzmaDec_Free(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  (*(a2 + 8))(a2, *(a1 + 16));
  *(a1 + 16) = 0;
  result = (*(a2 + 8))(a2, *(a1 + 24));
  *(a1 + 24) = 0;
  return result;
}
