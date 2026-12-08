//
// Group: std__owns_two_stateschar
// Total functions: 2
//

//----- (0000000000A25568) ----------------------------------------------------
void __fastcall std::__owns_two_states<char>::~__owns_two_states(_QWORD *a1)
{
  __int64 v2; // x0
  __int64 v3; // x0

  v2 = a1[2];
  *a1 = &off_D79EB0;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = a1[1];
  *a1 = &off_D760A8;
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  ___ZdlPv(a1);
}
// D760A8: using guessed type __int64 (__fastcall *off_D760A8)();
// D79EB0: using guessed type __int64 (__fastcall *off_D79EB0)();

//----- (0000000000A541F0) ----------------------------------------------------
__int64 __fastcall std::__owns_two_states<char>::~__owns_two_states(_QWORD *a1)
{
  __int64 v2; // x0
  __int64 result; // x0

  v2 = a1[2];
  *a1 = &off_D79EB0;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  result = a1[1];
  *a1 = &off_D760A8;
  if ( result )
    return (*(*result + 8LL))(result);
  return result;
}
// D760A8: using guessed type __int64 (__fastcall *off_D760A8)();
// D79EB0: using guessed type __int64 (__fastcall *off_D79EB0)();
