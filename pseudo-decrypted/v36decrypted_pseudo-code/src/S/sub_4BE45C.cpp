//
// Group: sub_4BE45C
// Total functions: 1
//

//----- (00000000004BE45C) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_4BE45C()
{
  __int64 v0; // x9
  __int64 v1; // x10
  __int64 v2; // x14

  *(v2 + 2856) = v0;
  *(v2 + 2840) = v1;
  JUMPOUT(0x4BE1F8);
}
// 4BE460: positive sp value 8 has been found
// 4BE468: control flows out of bounds to 4BE1F8
// 4BE460: variable 'v0' is possibly undefined
// 4BE460: variable 'v2' is possibly undefined
// 4BE464: variable 'v1' is possibly undefined
