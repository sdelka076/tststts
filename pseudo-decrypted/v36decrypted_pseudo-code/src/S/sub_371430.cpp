//
// Group: sub_371430
// Total functions: 1
//

//----- (0000000000371430) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_371430()
{
  __int64 v0; // x9
  __int64 v1; // x10
  __int64 v2; // x19
  char v3; // w23
  __int64 v4; // x28
  int v5; // w8
  int v6; // w8

  *(v4 + 584) = v0;
  *(v4 + 568) = v1;
  v5 = *(v2 + 1548);
  *(v2 + 1556) = v5;
  *(v2 + 1566) = (((v3 * (v3 - 1)) & 1) == 0) == v5 - 1 < 3;
  *(v2 + 1560) = 4;
  *(v2 + 2400) = 4;
  v6 = *(v2 + 2400);
  *(v2 + 2412) = v6;
  if ( v6 - 1 < 3 )
    JUMPOUT(0x3880C8);
  JUMPOUT(0x389160);
}
// 371434: positive sp value 8 has been found
// 3890CC: control flows out of bounds to 3880C8
// 3890D0: control flows out of bounds to 389160
// 371434: variable 'v0' is possibly undefined
// 371434: variable 'v4' is possibly undefined
// 371438: variable 'v1' is possibly undefined
// 37143C: variable 'v2' is possibly undefined
// 37144C: variable 'v3' is possibly undefined
