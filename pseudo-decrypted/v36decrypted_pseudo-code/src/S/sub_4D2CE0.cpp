//
// Group: sub_4D2CE0
// Total functions: 1
//

//----- (00000000004D2CE0) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void __fastcall _sub_4D2CE0(__int64 a1, _QWORD *a2)
{
  __int64 v2; // x9
  __int64 v3; // x10
  __int64 v4; // x11
  __int64 v5; // x12
  __int64 v6; // x13
  __int64 v7; // x8

  *(v5 + 42) = v2;
  *(v5 + 26) = v3;
  v7 = a2[547];
  a2[548] = v7;
  a2[549] = v6 + 3;
  a2[550] = v6 + 3;
  *(v5 + 58) = (*(v6 + 3) | (v7 << 8)) << 8;
  a2[551] = v6 + 4;
  a2[552] = v6 + 4;
  *(v5 + 66) = *(v6 + 4);
  *(v4 + 1180) = 4;
  JUMPOUT(0x4D2F2C);
}
// 4D2CE4: positive sp value 8 has been found
// 4D2D2C: control flows out of bounds to 4D2F2C
// 4D2CE4: variable 'v2' is possibly undefined
// 4D2CE4: variable 'v5' is possibly undefined
// 4D2CE8: variable 'v3' is possibly undefined
// 4D2CF4: variable 'v6' is possibly undefined
// 4D2D28: variable 'v4' is possibly undefined
