//
// Group: sub_4DE8C4
// Total functions: 1
//

//----- (00000000004DE8C4) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
__int64 _sub_4DE8C4()
{
  __int64 v0; // x9
  __int64 v1; // x10
  __int64 v2; // x23
  __int64 v3; // x25

  *(v2 + 4616) = v0;
  *(v2 + 4600) = v1;
  *(v3 + 7280) = 0;
  return ((((&off_4DE8FC + &byte_4) ^ *(v3 + 7280)) + 2 * ((&off_4DE8FC + &byte_4) & *(v3 + 7280))))();
}
// 4DE8C8: positive sp value 8 has been found
// 4DE8C8: variable 'v0' is possibly undefined
// 4DE8C8: variable 'v2' is possibly undefined
// 4DE8CC: variable 'v1' is possibly undefined
// 4DE8D0: variable 'v3' is possibly undefined
// 4: using guessed type char byte_4;
// 4DE8FC: using guessed type __int64 (__fastcall *__ptr32 off_4DE8FC)();
