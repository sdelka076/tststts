//
// Group: sub_4C46BC
// Total functions: 1
//

//----- (00000000004C46BC) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_4C46BC()
{
  __int64 v0; // x9
  __int64 v1; // x10
  __int64 v2; // x15

  *(v2 + 137) = v0;
  *(v2 + 121) = v1;
  *(v2 + 120) = 0;
  JUMPOUT(0x4C43A0);
}
// 4C46C0: positive sp value 8 has been found
// 4C46CC: control flows out of bounds to 4C43A0
// 4C46C0: variable 'v0' is possibly undefined
// 4C46C0: variable 'v2' is possibly undefined
// 4C46C4: variable 'v1' is possibly undefined
