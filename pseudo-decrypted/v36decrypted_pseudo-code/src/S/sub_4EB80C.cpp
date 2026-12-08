//
// Group: sub_4EB80C
// Total functions: 1
//

//----- (00000000004EB80C) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_4EB80C()
{
  __int64 v0; // x9
  __int64 v1; // x10
  __int64 v2; // x16

  *(v2 + 185) = v0;
  *(v2 + 169) = v1;
  JUMPOUT(0x4EB5B0);
}
// 4EB810: positive sp value 8 has been found
// 4EB818: control flows out of bounds to 4EB5B0
// 4EB810: variable 'v0' is possibly undefined
// 4EB810: variable 'v2' is possibly undefined
// 4EB814: variable 'v1' is possibly undefined
