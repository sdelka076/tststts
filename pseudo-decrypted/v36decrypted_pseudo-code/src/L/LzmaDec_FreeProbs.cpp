//
// Group: LzmaDec_FreeProbs
// Total functions: 1
//

//----- (000000000075E7A4) ----------------------------------------------------
__int64 __fastcall _LzmaDec_FreeProbs(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  result = (*(a2 + 8))(a2, *(a1 + 16));
  *(a1 + 16) = 0;
  return result;
}
