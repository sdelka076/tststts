//
// Group: sub_4F0B3C
// Total functions: 1
//

//----- (00000000004F0B3C) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void __fastcall _sub_4F0B3C(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v6; // x9
  __int64 v7; // x10

  *(a6 + 1080) = v6;
  *(a6 + 1064) = v7;
  *(a6 + 1063) = 0;
  JUMPOUT(0x4F0820);
}
// 4F0B40: positive sp value 8 has been found
// 4F0B4C: control flows out of bounds to 4F0820
// 4F0B40: variable 'v6' is possibly undefined
// 4F0B44: variable 'v7' is possibly undefined
