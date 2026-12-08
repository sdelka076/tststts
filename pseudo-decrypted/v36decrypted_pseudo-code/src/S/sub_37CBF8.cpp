//
// Group: sub_37CBF8
// Total functions: 1
//

//----- (000000000037CBF8) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_37CBF8()
{
  __int64 v0; // x9
  __int64 v1; // x10
  __int64 v2; // x19
  __int64 v3; // x28

  *(v3 + 928) = v0;
  *(v3 + 912) = v1;
  *(v2 + 2263) = 0;
  JUMPOUT(0x371794);
}
// 37CBFC: positive sp value 8 has been found
// 37CC08: control flows out of bounds to 371794
// 37CBFC: variable 'v0' is possibly undefined
// 37CBFC: variable 'v3' is possibly undefined
// 37CC00: variable 'v1' is possibly undefined
// 37CC04: variable 'v2' is possibly undefined
