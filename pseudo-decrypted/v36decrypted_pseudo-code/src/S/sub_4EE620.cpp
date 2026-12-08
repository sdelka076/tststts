//
// Group: sub_4EE620
// Total functions: 1
//

//----- (00000000004EE620) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_4EE620()
{
  __int64 v0; // x9
  __int64 v1; // x10
  __int64 v2; // x15

  *(v2 + 3528) = v0;
  *(v2 + 3512) = v1;
  JUMPOUT(0x4EE3CC);
}
// 4EE624: positive sp value 8 has been found
// 4EE62C: control flows out of bounds to 4EE3CC
// 4EE624: variable 'v0' is possibly undefined
// 4EE624: variable 'v2' is possibly undefined
// 4EE628: variable 'v1' is possibly undefined
