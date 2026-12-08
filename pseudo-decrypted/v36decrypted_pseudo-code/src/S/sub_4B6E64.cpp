//
// Group: sub_4B6E64
// Total functions: 1
//

//----- (00000000004B6E64) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_4B6E64()
{
  __int64 v0; // x9
  __int64 v1; // x10
  __int64 v2; // x13

  *(v2 + 3480) = v0;
  *(v2 + 3464) = v1;
  *(v2 + 3463) = 0;
  JUMPOUT(0x4B6B2C);
}
// 4B6E68: positive sp value 8 has been found
// 4B6E74: control flows out of bounds to 4B6B2C
// 4B6E68: variable 'v0' is possibly undefined
// 4B6E68: variable 'v2' is possibly undefined
// 4B6E6C: variable 'v1' is possibly undefined
