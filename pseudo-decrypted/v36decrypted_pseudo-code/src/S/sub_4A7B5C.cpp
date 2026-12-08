//
// Group: sub_4A7B5C
// Total functions: 1
//

//----- (00000000004A7B5C) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_4A7B5C()
{
  __int64 v0; // x9
  __int64 v1; // x10
  __int64 v2; // x14

  *(v2 + 2808) = v0;
  *(v2 + 2792) = v1;
  *(v2 + 2791) = 0;
  JUMPOUT(0x4A782C);
}
// 4A7B60: positive sp value 8 has been found
// 4A7B6C: control flows out of bounds to 4A782C
// 4A7B60: variable 'v0' is possibly undefined
// 4A7B60: variable 'v2' is possibly undefined
// 4A7B64: variable 'v1' is possibly undefined
