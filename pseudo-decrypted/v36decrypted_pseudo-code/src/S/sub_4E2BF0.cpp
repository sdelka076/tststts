//
// Group: sub_4E2BF0
// Total functions: 1
//

//----- (00000000004E2BF0) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_4E2BF0()
{
  __int64 v0; // x9
  __int64 v1; // x10
  __int64 v2; // x17

  *(v2 + 3480) = v0;
  *(v2 + 3464) = v1;
  *(v2 + 3463) = 0;
  JUMPOUT(0x4E28B0);
}
// 4E2BF4: positive sp value 8 has been found
// 4E2C00: control flows out of bounds to 4E28B0
// 4E2BF4: variable 'v0' is possibly undefined
// 4E2BF4: variable 'v2' is possibly undefined
// 4E2BF8: variable 'v1' is possibly undefined
