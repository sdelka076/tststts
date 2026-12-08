//
// Group: sub_4C7EF4
// Total functions: 1
//

//----- (00000000004C7EF4) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_4C7EF4()
{
  __int64 v0; // x9
  __int64 v1; // x10
  __int64 v2; // x17

  *(v2 + 2808) = v0;
  *(v2 + 2792) = v1;
  *(v2 + 2791) = 0;
  JUMPOUT(0x4C7BC4);
}
// 4C7EF8: positive sp value 8 has been found
// 4C7F04: control flows out of bounds to 4C7BC4
// 4C7EF8: variable 'v0' is possibly undefined
// 4C7EF8: variable 'v2' is possibly undefined
// 4C7EFC: variable 'v1' is possibly undefined
