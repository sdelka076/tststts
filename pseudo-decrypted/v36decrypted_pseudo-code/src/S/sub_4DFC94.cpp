//
// Group: sub_4DFC94
// Total functions: 1
//

//----- (00000000004DFC94) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void __fastcall _sub_4DFC94(__int64 a1)
{
  __int64 v1; // x9
  __int64 v2; // x10

  *(a1 + 185) = v1;
  *(a1 + 169) = v2;
  JUMPOUT(0x4DFA38);
}
// 4DFC98: positive sp value 8 has been found
// 4DFCA0: control flows out of bounds to 4DFA38
// 4DFC98: variable 'v1' is possibly undefined
// 4DFC9C: variable 'v2' is possibly undefined
