//
// Group: ZNSt6__ndk120__get_collation_nameEPKcX0
// Total functions: 2
//

//----- (00000000001821E0) ----------------------------------------------------
// attributes: thunk
__int64 __usercall ___ZNSt6__ndk120__get_collation_nameEPKc@<X0>(const char *a1@<X0>, __int64 a2@<X8>)
{
  return __ZNSt6__ndk120__get_collation_nameEPKc(a1, a2);
}

//----- (0000000000B93080) ----------------------------------------------------
__int64 __usercall __ZNSt6__ndk120__get_collation_nameEPKc@<X0>(const char *a1@<X0>, __int64 a2@<X8>)
{
  char **v4; // x21
  unsigned __int64 v5; // x22
  const char **v6; // x24
  const char **v7; // x24
  const char *v8; // t1
  __int64 result; // x0
  unsigned __int8 v10; // w8

  v4 = &std::`anonymous namespace'::collatenames;
  v5 = 111;
  do
  {
    v6 = &v4[2 * (v5 >> 1)];
    v8 = *v6;
    v7 = v6 + 2;
    result = __strcmp(v8, a1);
    if ( result >= 0 )
      v5 >>= 1;
    else
      v5 += ~(v5 >> 1);
    if ( result < 0 )
      v4 = v7;
  }
  while ( v5 );
  *a2 = 0;
  *(a2 + 8) = 0;
  *(a2 + 16) = 0;
  if ( v4 != &std::`anonymous namespace'::ClassNames )
  {
    result = __strcmp(a1, *v4);
    if ( !result )
    {
      v10 = *(v4 + 8);
      *a2 = 2;
      *(a2 + 1) = v10;
    }
  }
  return result;
}
// D86088: using guessed type _UNKNOWN *std::`anonymous namespace'::collatenames;
// D86778: using guessed type char *std::`anonymous namespace'::ClassNames;
