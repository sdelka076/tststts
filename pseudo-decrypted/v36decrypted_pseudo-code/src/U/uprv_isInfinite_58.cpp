//
// Group: uprv_isInfinite_58
// Total functions: 1
//

//----- (000000000032815C) ----------------------------------------------------
bool __fastcall _uprv_isInfinite_58(double a1)
{
  return (*&a1 & 0x7FFFFFFFFFFFFFFFLL) == 0x7FF0000000000000LL;
}
