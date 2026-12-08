//
// Group: sub_4FC7C4
// Total functions: 1
//

//----- (00000000004FC7C4) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_4FC7C4()
{
  __int64 v0; // x9
  __int64 v1; // x10
  __int64 v2; // x11
  _QWORD *v3; // x21
  __int64 v4; // x23
  __int64 v5; // x8

  v3[358] = v0;
  v3[356] = v1;
  v5 = v3[187];
  v3[188] = v5;
  v3[189] = v2 + 3;
  v3[190] = v2 + 3;
  v3[360] = (*(v2 + 3) | (v5 << 8)) << 8;
  v3[191] = v2 + 4;
  v3[192] = v2 + 4;
  v3[361] = *(v2 + 4);
  *(v4 + 140) = 4;
  JUMPOUT(0x4FCA10);
}
// 4FC7C8: positive sp value 8 has been found
// 4FC810: control flows out of bounds to 4FCA10
// 4FC7C8: variable 'v0' is possibly undefined
// 4FC7C8: variable 'v3' is possibly undefined
// 4FC7CC: variable 'v1' is possibly undefined
// 4FC7D8: variable 'v2' is possibly undefined
// 4FC80C: variable 'v4' is possibly undefined
