//
// Group: sub_3880D8
// Total functions: 1
//

//----- (00000000003880D8) ----------------------------------------------------
__int64 _sub_3880D8()
{
  __int64 v0; // x19
  __int64 v1; // x25
  _QWORD *v2; // x28
  __int64 v3; // x11

  *(v0 + 1500) = *(v0 + 2404);
  v3 = v2[8];
  v2[9] = v3;
  v2[10] = v3;
  v2[11] = v3;
  *(v1 + 4360) = 0;
  return ((((&off_38811C + &byte_4) ^ *(v1 + 4360)) + 2 * ((&off_38811C + &byte_4) & *(v1 + 4360))))();
}
// 3880D8: variable 'v0' is possibly undefined
// 3880E0: variable 'v2' is possibly undefined
// 3880F0: variable 'v1' is possibly undefined
// 4: using guessed type char byte_4;
// 38811C: using guessed type __int64 (__fastcall *__ptr32 off_38811C)();
