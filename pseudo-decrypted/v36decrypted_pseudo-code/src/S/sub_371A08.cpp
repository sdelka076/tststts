//
// Group: sub_371A08
// Total functions: 1
//

//----- (0000000000371A08) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_371A08()
{
  __int64 v0; // x9
  __int64 v1; // x10
  __int64 v2; // x19
  char v3; // w23
  __int64 v4; // x28
  int v5; // w8
  int v6; // w8

  *(v4 + 720) = v0;
  *(v4 + 704) = v1;
  v5 = *(v2 + 1760);
  *(v2 + 1764) = v5;
  *(v2 + 1774) = (((v3 * (v3 - 1)) & 1) == 0) == v5 - 1 < 3;
  *(v2 + 1768) = 2;
  *(v2 + 1808) = 2;
  *(v2 + 2052) = 1;
  *(v2 + 2276) = 2;
  v6 = *(v2 + 2276);
  *(v2 + 2280) = v6;
  if ( ((v3 * (v3 - 1)) & 1) != (v6 == 1) )
    JUMPOUT(0x3713AC);
  JUMPOUT(0x371838);
}
// 371A0C: positive sp value 8 has been found
// 372C48: control flows out of bounds to 3713AC
// 372C4C: control flows out of bounds to 371838
// 371A0C: variable 'v0' is possibly undefined
// 371A0C: variable 'v4' is possibly undefined
// 371A10: variable 'v1' is possibly undefined
// 371A14: variable 'v2' is possibly undefined
// 371A24: variable 'v3' is possibly undefined
