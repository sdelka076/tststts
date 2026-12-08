//
// Group: sub_388FF8
// Total functions: 1
//

//----- (0000000000388FF8) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_388FF8()
{
  __int64 v0; // x9
  __int64 v1; // x10
  __int64 v2; // x25

  *(v2 + 408) = v0;
  *(v2 + 392) = v1;
  *(v2 + 391) = 0;
  JUMPOUT(0x388CC8);
}
// 388FFC: positive sp value 8 has been found
// 389008: control flows out of bounds to 388CC8
// 388FFC: variable 'v0' is possibly undefined
// 388FFC: variable 'v2' is possibly undefined
// 389000: variable 'v1' is possibly undefined
