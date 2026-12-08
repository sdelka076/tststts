//
// Group: sub_3763C8
// Total functions: 1
//

//----- (00000000003763C8) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void __fastcall _sub_3763C8(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // x9
  __int64 v4; // x10

  *(a3 + 137) = v3;
  *(a3 + 121) = v4;
  *(a3 + 120) = 0;
  JUMPOUT(0x376084);
}
// 3763CC: positive sp value 8 has been found
// 3763D8: control flows out of bounds to 376084
// 3763CC: variable 'v3' is possibly undefined
// 3763D0: variable 'v4' is possibly undefined
