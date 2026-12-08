//
// Group: sub_4BE4BC
// Total functions: 1
//

//----- (00000000004BE4BC) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_4BE4BC()
{
  __int64 v0; // x9
  __int64 v1; // x10
  __int64 v2; // x14

  *(v2 + 2808) = v0;
  *(v2 + 2792) = v1;
  *(v2 + 2791) = 0;
  JUMPOUT(0x4BE17C);
}
// 4BE4C0: positive sp value 8 has been found
// 4BE4CC: control flows out of bounds to 4BE17C
// 4BE4C0: variable 'v0' is possibly undefined
// 4BE4C0: variable 'v2' is possibly undefined
// 4BE4C4: variable 'v1' is possibly undefined
