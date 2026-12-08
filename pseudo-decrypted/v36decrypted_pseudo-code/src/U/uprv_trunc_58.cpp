//
// Group: uprv_trunc_58
// Total functions: 1
//

//----- (000000000053E628) ----------------------------------------------------
double __fastcall _uprv_trunc_58(double a1)
{
  if ( (*&a1 & 0x7FFFFFFFFFFFFFFFuLL) > 0x7FF0000000000000LL )
    return NAN;
  if ( (*&a1 & 0x7FFFFFFFFFFFFFFFLL) == 0x7FF0000000000000LL )
    return INFINITY;
  if ( (*&a1 & 0x8000000000000000LL) != 0 )
    return ceil(a1);
  return floor(a1);
}
