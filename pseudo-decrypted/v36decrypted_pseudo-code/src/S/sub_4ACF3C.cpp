//
// Group: sub_4ACF3C
// Total functions: 1
//

//----- (00000000004ACF3C) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_4ACF3C()
{
  __int64 v0; // x9
  __int64 v1; // x10
  __int64 v2; // x11
  __int64 v3; // x19

  *(v2 + 3480) = v0;
  *(v2 + 3464) = v1;
  *(v3 + 22087) = 0;
  JUMPOUT(0x4ACBCC);
}
// 4ACF40: positive sp value 8 has been found
// 4ACF54: control flows out of bounds to 4ACBCC
// 4ACF40: variable 'v0' is possibly undefined
// 4ACF40: variable 'v2' is possibly undefined
// 4ACF44: variable 'v1' is possibly undefined
// 4ACF50: variable 'v3' is possibly undefined
