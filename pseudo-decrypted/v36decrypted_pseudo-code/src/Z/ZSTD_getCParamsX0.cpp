//
// Group: ZSTD_getCParamsX0
// Total functions: 1
//

//----- (0000000000B0DCEC) ----------------------------------------------------
__int64 __usercall _ZSTD_getCParams@<X0>(int a1@<W0>, __int64 a2@<X1>, unsigned __int64 a3@<X2>, __int64 a4@<X8>)
{
  if ( !a2 )
    a2 = -1;
  return _ZSTD_getCParams_internal(a1, a2, a3, 3, a4);
}
