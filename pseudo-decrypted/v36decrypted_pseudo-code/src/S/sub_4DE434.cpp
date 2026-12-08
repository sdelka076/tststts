//
// Group: sub_4DE434
// Total functions: 1
//

//----- (00000000004DE434) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_4DE434()
{
  __int64 v0; // x9
  __int64 v1; // x10
  __int64 v2; // x23

  *(v2 + 3488) = v0;
  *(v2 + 3472) = v1;
  *(v2 + 3471) = 0;
  JUMPOUT(0x4DE118);
}
// 4DE438: positive sp value 8 has been found
// 4DE444: control flows out of bounds to 4DE118
// 4DE438: variable 'v0' is possibly undefined
// 4DE438: variable 'v2' is possibly undefined
// 4DE43C: variable 'v1' is possibly undefined
