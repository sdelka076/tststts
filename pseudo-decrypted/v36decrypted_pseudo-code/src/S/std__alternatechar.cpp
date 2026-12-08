//
// Group: std__alternatechar
// Total functions: 3
//

//----- (0000000000985C2C) ----------------------------------------------------
void __fastcall std::__alternate<char>::~__alternate(_QWORD *a1)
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

//----- (0000000000985FC4) ----------------------------------------------------
__int64 __fastcall std::__alternate<char>::__exec_split(__int64 result, char a2, __int64 a3)
{
  __int64 v3; // x8

  *a3 = -994;
  if ( (a2 & 1) != 0 )
    v3 = *(result + 16);
  else
    v3 = *(result + 8);
  *(a3 + 80) = v3;
  return result;
}

//----- (00000000009F5978) ----------------------------------------------------
void __fastcall std::__alternate<char>::__exec(__int64 a1, _DWORD *a2)
{
  *a2 = -992;
}
