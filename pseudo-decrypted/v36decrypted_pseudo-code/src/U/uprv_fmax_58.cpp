//
// Group: uprv_fmax_58
// Total functions: 1
//

//----- (0000000000533568) ----------------------------------------------------
double __fastcall _uprv_fmax_58(double a1, double a2)
{
  double result; // d0

  if ( (*&a1 & 0x7FFFFFFFFFFFFFFFuLL) >= 0x7FF0000000000001LL )
    return NAN;
  result = a2;
  if ( (*&a2 & 0x7FFFFFFFFFFFFFFFuLL) >= 0x7FF0000000000001LL )
    return NAN;
  if ( ((*&a1 & 0x8000000000000000LL) == 0 || a2 != 0.0 || a1 != 0.0) && a1 > a2 )
    return a1;
  return result;
}
