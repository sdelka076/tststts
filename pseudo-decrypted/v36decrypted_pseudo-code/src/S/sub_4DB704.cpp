//
// Group: sub_4DB704
// Total functions: 1
//

//----- (00000000004DB704) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_4DB704()
{
  __int64 v0; // x9
  __int64 v1; // x10
  __int64 v2; // x15

  *(v2 + 137) = v0;
  *(v2 + 121) = v1;
  *(v2 + 120) = 0;
  JUMPOUT(0x4DB3E4);
}
// 4DB708: positive sp value 8 has been found
// 4DB714: control flows out of bounds to 4DB3E4
// 4DB708: variable 'v0' is possibly undefined
// 4DB708: variable 'v2' is possibly undefined
// 4DB70C: variable 'v1' is possibly undefined
