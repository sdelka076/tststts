//
// Group: sub_4D62E4
// Total functions: 1
//

//----- (00000000004D62E4) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void __fastcall _sub_4D62E4(__int64 a1, __int64 a2)
{
  __int64 v2; // x9
  __int64 v3; // x10

  *(a2 + 3208) = v2;
  *(a2 + 3192) = v3;
  *(a2 + 3191) = 0;
  JUMPOUT(0x4D5FC8);
}
// 4D62E8: positive sp value 8 has been found
// 4D62F4: control flows out of bounds to 4D5FC8
// 4D62E8: variable 'v2' is possibly undefined
// 4D62EC: variable 'v3' is possibly undefined
