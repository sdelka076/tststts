//
// Group: uprv_isNaN_58
// Total functions: 1
//

//----- (00000000006544E8) ----------------------------------------------------
bool __fastcall _uprv_isNaN_58(double a1)
{
  return (*&a1 & 0x7FFFFFFFFFFFFFFFuLL) > 0x7FF0000000000000LL;
}
