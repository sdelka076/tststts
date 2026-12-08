//
// Group: LzmaDec_Init
// Total functions: 1
//

//----- (000000000046A278) ----------------------------------------------------
double __fastcall _LzmaDec_Init(__int64 a1)
{
  double result; // d0

  *(a1 + 48) = 0;
  *(a1 + 108) = 0;
  *(a1 + 64) = 0;
  *(a1 + 92) = 0x100000000LL;
  *(a1 + 100) = 1;
  *&result = 0x100000000LL;
  return result;
}
