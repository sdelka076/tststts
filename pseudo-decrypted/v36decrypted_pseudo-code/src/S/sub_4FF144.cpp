//
// Group: sub_4FF144
// Total functions: 1
//

//----- (00000000004FF144) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_4FF144()
{
  __int64 v0; // x9
  __int64 v1; // x10
  __int64 v2; // x25

  *(v2 + 408) = v0;
  *(v2 + 392) = v1;
  *(v2 + 391) = 0;
  JUMPOUT(0x4FEE28);
}
// 4FF148: positive sp value 8 has been found
// 4FF154: control flows out of bounds to 4FEE28
// 4FF148: variable 'v0' is possibly undefined
// 4FF148: variable 'v2' is possibly undefined
// 4FF14C: variable 'v1' is possibly undefined
