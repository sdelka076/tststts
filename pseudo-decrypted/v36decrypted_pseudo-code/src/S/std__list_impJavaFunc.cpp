//
// Group: std__list_impJavaFunc
// Total functions: 1
//

//----- (0000000000A54194) ----------------------------------------------------
_QWORD *__fastcall std::__list_imp<JavaFunc *>::~__list_imp(_QWORD *result)
{
  _QWORD *v1; // x19
  __int64 v2; // x8
  __int64 v3; // x10
  _QWORD *v4; // x20

  if ( result[2] )
  {
    v1 = result;
    v2 = *result;
    result = result[1];
    v3 = *result;
    *(v3 + 8) = *(v2 + 8);
    **(v2 + 8) = v3;
    v1[2] = 0;
    if ( result != v1 )
    {
      do
      {
        v4 = result[1];
        ___ZdlPv(result);
        result = v4;
      }
      while ( v4 != v1 );
    }
  }
  return result;
}
