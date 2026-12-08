//
// Group: sub_4DA0E8
// Total functions: 1
//

//----- (00000000004DA0E8) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_4DA0E8()
{
  __int64 v0; // x9
  __int64 v1; // x10
  __int64 v2; // x16

  *(v2 + 3528) = v0;
  *(v2 + 3512) = v1;
  JUMPOUT(0x4D9E94);
}
// 4DA0EC: positive sp value 8 has been found
// 4DA0F4: control flows out of bounds to 4D9E94
// 4DA0EC: variable 'v0' is possibly undefined
// 4DA0EC: variable 'v2' is possibly undefined
// 4DA0F0: variable 'v1' is possibly undefined
