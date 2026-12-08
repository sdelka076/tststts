//
// Group: sub_4D2BAC
// Total functions: 1
//

//----- (00000000004D2BAC) ----------------------------------------------------
void __fastcall _sub_4D2BAC(__int64 a1, _QWORD *a2)
{
  __int64 v2; // x12
  __int64 v3; // x13
  __int64 v4; // x8

  v4 = *(v2 + 114);
  *(v2 + 122) = v4;
  a2[571] = v4;
  a2[572] = v4;
  *(v2 + 130) = *(v2 + 106);
  a2[573] = v3 + 13;
  a2[574] = v3 + 13;
  JUMPOUT(0x4D24E8);
}
// 4D2BE0: control flows out of bounds to 4D24E8
// 4D2BAC: variable 'v2' is possibly undefined
// 4D2BD0: variable 'v3' is possibly undefined
