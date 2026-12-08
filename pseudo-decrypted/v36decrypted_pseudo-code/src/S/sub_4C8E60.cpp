//
// Group: sub_4C8E60
// Total functions: 1
//

//----- (00000000004C8E60) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_4C8E60()
{
  __int64 v0; // x9
  __int64 v1; // x10
  __int64 v2; // x17

  *(v2 + 4008) = v0;
  *(v2 + 3992) = v1;
  *(v2 + 3991) = 0;
  JUMPOUT(0x4C8B20);
}
// 4C8E64: positive sp value 8 has been found
// 4C8E70: control flows out of bounds to 4C8B20
// 4C8E64: variable 'v0' is possibly undefined
// 4C8E64: variable 'v2' is possibly undefined
// 4C8E68: variable 'v1' is possibly undefined
