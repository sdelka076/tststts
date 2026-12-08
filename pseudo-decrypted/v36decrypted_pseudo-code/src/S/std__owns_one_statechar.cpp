//
// Group: std__owns_one_statechar
// Total functions: 2
//

//----- (00000000009ECABC) ----------------------------------------------------
__int64 __fastcall std::__owns_one_state<char>::~__owns_one_state(_QWORD *a1)
{
  __int64 result; // x0

  result = a1[1];
  *a1 = &off_D760A8;
  if ( result )
    return (*(*result + 8LL))(result);
  return result;
}
// D760A8: using guessed type __int64 (__fastcall *off_D760A8)();

//----- (0000000000A0BD48) ----------------------------------------------------
void __fastcall std::__owns_one_state<char>::~__owns_one_state(_QWORD *a1)
{
  __int64 v2; // x0

  v2 = a1[1];
  *a1 = &off_D760A8;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  ___ZdlPv(a1);
}
// D760A8: using guessed type __int64 (__fastcall *off_D760A8)();
