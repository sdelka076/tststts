//
// Group: sub_4C379C
// Total functions: 1
//

//----- (00000000004C379C) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_4C379C()
{
  __int64 v0; // x9
  __int64 v1; // x10
  __int64 v2; // x16

  *(v2 + 3480) = v0;
  *(v2 + 3464) = v1;
  *(v2 + 3463) = 0;
  JUMPOUT(0x4C3480);
}
// 4C37A0: positive sp value 8 has been found
// 4C37AC: control flows out of bounds to 4C3480
// 4C37A0: variable 'v0' is possibly undefined
// 4C37A0: variable 'v2' is possibly undefined
// 4C37A4: variable 'v1' is possibly undefined
