//
// Group: sub_4E3B40
// Total functions: 1
//

//----- (00000000004E3B40) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_4E3B40()
{
  __int64 v0; // x9
  __int64 v1; // x10
  __int64 v2; // x16

  *(v2 + 137) = v0;
  *(v2 + 121) = v1;
  *(v2 + 120) = 0;
  JUMPOUT(0x4E3810);
}
// 4E3B44: positive sp value 8 has been found
// 4E3B50: control flows out of bounds to 4E3810
// 4E3B44: variable 'v0' is possibly undefined
// 4E3B44: variable 'v2' is possibly undefined
// 4E3B48: variable 'v1' is possibly undefined
