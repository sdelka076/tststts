//
// Group: sub_36FD8C
// Total functions: 1
//

//----- (000000000036FD8C) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void __fastcall _sub_36FD8C(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // x9
  __int64 v4; // x10

  *(a3 + 3528) = v3;
  *(a3 + 3512) = v4;
  JUMPOUT(0x36FB38);
}
// 36FD90: positive sp value 8 has been found
// 36FD98: control flows out of bounds to 36FB38
// 36FD90: variable 'v3' is possibly undefined
// 36FD94: variable 'v4' is possibly undefined
