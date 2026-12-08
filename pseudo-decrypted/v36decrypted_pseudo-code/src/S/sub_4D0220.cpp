//
// Group: sub_4D0220
// Total functions: 1
//

//----- (00000000004D0220) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void __fastcall _sub_4D0220(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // x9
  __int64 v6; // x10

  *(a5 + 2328) = v5;
  *(a5 + 2312) = v6;
  JUMPOUT(0x4CFFCC);
}
// 4D0224: positive sp value 8 has been found
// 4D022C: control flows out of bounds to 4CFFCC
// 4D0224: variable 'v5' is possibly undefined
// 4D0228: variable 'v6' is possibly undefined
