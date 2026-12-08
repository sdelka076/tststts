//
// Group: sub_4BF438
// Total functions: 1
//

//----- (00000000004BF438) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_4BF438()
{
  __int64 v0; // x9
  __int64 v1; // x10
  __int64 v2; // x14

  *(v2 + 4008) = v0;
  *(v2 + 3992) = v1;
  *(v2 + 3991) = 0;
  JUMPOUT(0x4BF0E8);
}
// 4BF43C: positive sp value 8 has been found
// 4BF448: control flows out of bounds to 4BF0E8
// 4BF43C: variable 'v0' is possibly undefined
// 4BF43C: variable 'v2' is possibly undefined
// 4BF440: variable 'v1' is possibly undefined
