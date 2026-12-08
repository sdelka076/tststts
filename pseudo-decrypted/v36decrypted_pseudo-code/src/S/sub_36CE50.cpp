//
// Group: sub_36CE50
// Total functions: 1
//

//----- (000000000036CE50) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void __fastcall _sub_36CE50(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // x9
  __int64 v5; // x10

  *(a4 + 185) = v4;
  *(a4 + 169) = v5;
  JUMPOUT(0x36CBF4);
}
// 36CE54: positive sp value 8 has been found
// 36CE68: control flows out of bounds to 36CBF4
// 36CE54: variable 'v4' is possibly undefined
// 36CE58: variable 'v5' is possibly undefined
