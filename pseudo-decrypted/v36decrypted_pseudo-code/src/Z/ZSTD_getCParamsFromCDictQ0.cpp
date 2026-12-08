//
// Group: ZSTD_getCParamsFromCDictQ0
// Total functions: 1
//

//----- (0000000000B0DB24) ----------------------------------------------------
long double __usercall _ZSTD_getCParamsFromCDict@<Q0>(__int64 a1@<X0>, __int64 a2@<X8>)
{
  long double result; // q0
  __int128 v3; // q1

  result = *(a1 + 300);
  v3 = *(a1 + 288);
  *(a2 + 12) = result;
  *a2 = v3;
  return result;
}
