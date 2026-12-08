//
// Group: sub_4D13E8
// Total functions: 1
//

//----- (00000000004D13E8) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void __fastcall _sub_4D13E8(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // x9
  __int64 v6; // x10

  *(a5 + 3536) = v5;
  *(a5 + 3520) = v6;
  JUMPOUT(0x4D1194);
}
// 4D13EC: positive sp value 8 has been found
// 4D13F4: control flows out of bounds to 4D1194
// 4D13EC: variable 'v5' is possibly undefined
// 4D13F0: variable 'v6' is possibly undefined
