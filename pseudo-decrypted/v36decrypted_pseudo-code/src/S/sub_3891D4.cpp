//
// Group: sub_3891D4
// Total functions: 1
//

//----- (00000000003891D4) ----------------------------------------------------
__int64 _sub_3891D4()
{
  __int64 v1; // x19
  char v2; // w23
  __int64 v3; // x25
  int v4; // w8

  v4 = *(v1 + 1584);
  *(v1 + 1592) = v4;
  *(v1 + 1634) = (v2 * (v2 - 1)) & 1 ^ (v4 + 1 < 3);
  *(v1 + 1628) = 2;
  *(v3 + 1280) = 0;
  return ((((&off_37CFC4 + &byte_4) ^ *(v3 + 1280)) + 2 * ((&off_37CFC4 + &byte_4) & *(v3 + 1280))))();
}
// 3891D4: variable 'v1' is possibly undefined
// 3891E4: variable 'v2' is possibly undefined
// 37CF98: variable 'v3' is possibly undefined
// 4: using guessed type char byte_4;
// 37CFC4: using guessed type __int64 (__fastcall *__ptr32 off_37CFC4)();
