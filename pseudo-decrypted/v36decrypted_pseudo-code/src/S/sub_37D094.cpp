//
// Group: sub_37D094
// Total functions: 1
//

//----- (000000000037D094) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_37D094()
{
  int v0; // w8
  int v1; // w8
  __int64 v2; // x9
  __int64 v3; // x10
  __int64 v4; // x19
  __int64 v5; // x28
  char v6; // w8

  *(v5 + 432) = v2;
  *(v5 + 416) = v3;
  v6 = *(v4 + 1774);
  *(v4 + 1775) = v6;
  if ( (v6 & 1) != 0 )
  {
    *(v4 + 2128) = 3;
    JUMPOUT(0x389164);
  }
  v0 = *(v4 + 1748);
  *(v4 + 1756) = v0;
  *(v4 + 1788) = 1;
  *(v4 + 1784) = v0;
  *(v4 + 2100) = 1;
  *(v4 + 2096) = v0;
  v1 = (v0 | 1) - (v0 & 1);
  *(v4 + 1780) = v1;
  if ( v1 )
    JUMPOUT(0x372C20);
  JUMPOUT(0x3716BC);
}
// 3713E8: positive sp value 8 has been found
// 3713F0: control flows out of bounds to 389164
// 372AFC: control flows out of bounds to 372C20
// 372AF8: control flows out of bounds to 3716BC
// 37D098: variable 'v2' is possibly undefined
// 37D098: variable 'v5' is possibly undefined
// 37D09C: variable 'v3' is possibly undefined
// 37D0A0: variable 'v4' is possibly undefined
