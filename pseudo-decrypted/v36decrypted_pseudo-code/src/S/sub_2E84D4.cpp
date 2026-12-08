//
// Group: sub_2E84D4
// Total functions: 1
//

//----- (00000000002E84D4) ----------------------------------------------------
__int64 __fastcall _sub_2E84D4(__int64 a1)
{
  __int64 v1; // x19
  __int64 v2; // x27

  *(v1 + 2224) = a1;
  *(v1 + 2112) = a1 + 424;
  *(v2 + 1496) = 0;
  return ((((&off_2E850C + &byte_4) ^ *(v2 + 1496)) + 2 * ((&off_2E850C + &byte_4) & *(v2 + 1496))))();
}
// 2E84D4: variable 'v1' is possibly undefined
// 2E84E0: variable 'v2' is possibly undefined
// 4: using guessed type char byte_4;
// 2E850C: using guessed type _UNKNOWN *__ptr32 off_2E850C;
