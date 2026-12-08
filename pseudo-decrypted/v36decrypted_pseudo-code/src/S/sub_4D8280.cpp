//
// Group: sub_4D8280
// Total functions: 1
//

//----- (00000000004D8280) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_4D8280()
{
  __int64 v0; // x9
  __int64 v1; // x10
  __int64 v2; // x16

  *(v2 + 1080) = v0;
  *(v2 + 1064) = v1;
  *(v2 + 1063) = 0;
  JUMPOUT(0x4D7F50);
}
// 4D8284: positive sp value 8 has been found
// 4D8290: control flows out of bounds to 4D7F50
// 4D8284: variable 'v0' is possibly undefined
// 4D8284: variable 'v2' is possibly undefined
// 4D8288: variable 'v1' is possibly undefined
