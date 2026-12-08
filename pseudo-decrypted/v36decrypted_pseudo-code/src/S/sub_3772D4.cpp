//
// Group: sub_3772D4
// Total functions: 1
//

//----- (00000000003772D4) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void __fastcall _sub_3772D4(__int64 a1, __int64 a2)
{
  __int64 v2; // x9
  __int64 v3; // x10

  *(a2 + 1080) = v2;
  *(a2 + 1064) = v3;
  *(a2 + 1063) = 0;
  JUMPOUT(0x376FC0);
}
// 3772D8: positive sp value 8 has been found
// 3772E4: control flows out of bounds to 376FC0
// 3772D8: variable 'v2' is possibly undefined
// 3772DC: variable 'v3' is possibly undefined
