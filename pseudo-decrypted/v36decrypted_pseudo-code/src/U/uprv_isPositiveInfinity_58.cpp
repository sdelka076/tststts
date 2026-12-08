//
// Group: uprv_isPositiveInfinity_58
// Total functions: 1
//

//----- (000000000055E6B8) ----------------------------------------------------
bool __fastcall _uprv_isPositiveInfinity_58(double a1)
{
  return a1 > 0.0 && (*&a1 & 0x7FFFFFFFFFFFFFFFLL) == 0x7FF0000000000000LL;
}
