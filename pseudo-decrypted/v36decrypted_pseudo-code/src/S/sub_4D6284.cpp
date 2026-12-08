//
// Group: sub_4D6284
// Total functions: 1
//

//----- (00000000004D6284) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void __fastcall _sub_4D6284(__int64 a1, __int64 a2)
{
  __int64 v2; // x9
  __int64 v3; // x10

  *(a2 + 3256) = v2;
  *(a2 + 3240) = v3;
  JUMPOUT(0x4D6028);
}
// 4D6288: positive sp value 8 has been found
// 4D6290: control flows out of bounds to 4D6028
// 4D6288: variable 'v2' is possibly undefined
// 4D628C: variable 'v3' is possibly undefined
