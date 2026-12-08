//
// Group: sub_4CF308
// Total functions: 1
//

//----- (00000000004CF308) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void __fastcall _sub_4CF308(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // x9
  __int64 v6; // x10

  *(a5 + 1080) = v5;
  *(a5 + 1064) = v6;
  *(a5 + 1063) = 0;
  JUMPOUT(0x4CEFD0);
}
// 4CF30C: positive sp value 8 has been found
// 4CF318: control flows out of bounds to 4CEFD0
// 4CF30C: variable 'v5' is possibly undefined
// 4CF310: variable 'v6' is possibly undefined
