//
// Group: ZSTD_getParamsX0
// Total functions: 1
//

//----- (0000000000B0F978) ----------------------------------------------------
__int64 __usercall _ZSTD_getParams@<X0>(int a1@<W0>, __int64 a2@<X1>, unsigned __int64 a3@<X2>, __int64 a4@<X8>)
{
  __int64 result; // x0

  if ( !a2 )
    a2 = -1;
  result = _ZSTD_getCParams_internal(a1, a2, a3, 3, a4);
  *(a4 + 32) = 0;
  *(a4 + 28) = 1;
  return result;
}
