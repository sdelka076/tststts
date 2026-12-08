//
// Group: sub_4DA148
// Total functions: 1
//

//----- (00000000004DA148) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_4DA148()
{
  __int64 v0; // x9
  __int64 v1; // x10
  __int64 v2; // x16

  *(v2 + 3480) = v0;
  *(v2 + 3464) = v1;
  *(v2 + 3463) = 0;
  JUMPOUT(0x4D9E18);
}
// 4DA14C: positive sp value 8 has been found
// 4DA158: control flows out of bounds to 4D9E18
// 4DA14C: variable 'v0' is possibly undefined
// 4DA14C: variable 'v2' is possibly undefined
// 4DA150: variable 'v1' is possibly undefined
