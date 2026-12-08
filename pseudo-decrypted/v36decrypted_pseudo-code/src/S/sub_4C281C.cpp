//
// Group: sub_4C281C
// Total functions: 1
//

//----- (00000000004C281C) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_4C281C()
{
  __int64 v0; // x9
  __int64 v1; // x10
  __int64 v2; // x16

  *(v2 + 2328) = v0;
  *(v2 + 2312) = v1;
  JUMPOUT(0x4C25C0);
}
// 4C2820: positive sp value 8 has been found
// 4C2828: control flows out of bounds to 4C25C0
// 4C2820: variable 'v0' is possibly undefined
// 4C2820: variable 'v2' is possibly undefined
// 4C2824: variable 'v1' is possibly undefined
