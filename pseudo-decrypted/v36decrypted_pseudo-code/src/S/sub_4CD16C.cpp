//
// Group: sub_4CD16C
// Total functions: 1
//

//----- (00000000004CD16C) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_4CD16C()
{
  __int64 v0; // x9
  __int64 v1; // x10
  __int64 v2; // x17

  *(v2 + 3480) = v0;
  *(v2 + 3464) = v1;
  *(v2 + 3463) = 0;
  JUMPOUT(0x4CCE50);
}
// 4CD170: positive sp value 8 has been found
// 4CD17C: control flows out of bounds to 4CCE50
// 4CD170: variable 'v0' is possibly undefined
// 4CD170: variable 'v2' is possibly undefined
// 4CD174: variable 'v1' is possibly undefined
