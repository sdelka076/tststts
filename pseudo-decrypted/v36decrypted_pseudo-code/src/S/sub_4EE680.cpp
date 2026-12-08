//
// Group: sub_4EE680
// Total functions: 1
//

//----- (00000000004EE680) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_4EE680()
{
  __int64 v0; // x9
  __int64 v1; // x10
  __int64 v2; // x15

  *(v2 + 3480) = v0;
  *(v2 + 3464) = v1;
  *(v2 + 3463) = 0;
  JUMPOUT(0x4EE350);
}
// 4EE684: positive sp value 8 has been found
// 4EE690: control flows out of bounds to 4EE350
// 4EE684: variable 'v0' is possibly undefined
// 4EE684: variable 'v2' is possibly undefined
// 4EE688: variable 'v1' is possibly undefined
