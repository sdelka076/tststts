//
// Group: uprv_isNegativeInfinity_58
// Total functions: 1
//

//----- (00000000005545C0) ----------------------------------------------------
bool __fastcall _uprv_isNegativeInfinity_58(double a1)
{
  return a1 < 0.0 && (*&a1 & 0x7FFFFFFFFFFFFFFFLL) == 0x7FF0000000000000LL;
}
