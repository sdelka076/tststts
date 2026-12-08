//
// Group: sub_4E6F00
// Total functions: 1
//

//----- (00000000004E6F00) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_4E6F00()
{
  __int64 v0; // x9
  __int64 v1; // x10
  __int64 v2; // x16

  *(v2 + 3480) = v0;
  *(v2 + 3464) = v1;
  *(v2 + 3463) = 0;
  JUMPOUT(0x4E6BE4);
}
// 4E6F04: positive sp value 8 has been found
// 4E6F10: control flows out of bounds to 4E6BE4
// 4E6F04: variable 'v0' is possibly undefined
// 4E6F04: variable 'v2' is possibly undefined
// 4E6F08: variable 'v1' is possibly undefined
