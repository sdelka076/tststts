//
// Group: sub_4EB86C
// Total functions: 1
//

//----- (00000000004EB86C) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_4EB86C()
{
  __int64 v0; // x9
  __int64 v1; // x10
  __int64 v2; // x16

  *(v2 + 137) = v0;
  *(v2 + 121) = v1;
  *(v2 + 120) = 0;
  JUMPOUT(0x4EB550);
}
// 4EB870: positive sp value 8 has been found
// 4EB87C: control flows out of bounds to 4EB550
// 4EB870: variable 'v0' is possibly undefined
// 4EB870: variable 'v2' is possibly undefined
// 4EB874: variable 'v1' is possibly undefined
