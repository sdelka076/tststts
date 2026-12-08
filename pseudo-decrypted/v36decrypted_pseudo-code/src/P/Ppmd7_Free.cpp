//
// Group: Ppmd7_Free
// Total functions: 1
//

//----- (00000000006A25F0) ----------------------------------------------------
__int64 __fastcall _Ppmd7_Free(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  result = (*(a2 + 8))(a2, *(a1 + 64));
  *(a1 + 52) = 0;
  *(a1 + 64) = 0;
  return result;
}
