//
// Group: sub_3783CC
// Total functions: 1
//

//----- (00000000003783CC) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void __fastcall _sub_3783CC(__int64 a1, __int64 a2)
{
  __int64 v2; // x9
  __int64 v3; // x10

  *(a2 + 2328) = v2;
  *(a2 + 2312) = v3;
  JUMPOUT(0x378170);
}
// 3783D0: positive sp value 8 has been found
// 3783E4: control flows out of bounds to 378170
// 3783D0: variable 'v2' is possibly undefined
// 3783D4: variable 'v3' is possibly undefined
