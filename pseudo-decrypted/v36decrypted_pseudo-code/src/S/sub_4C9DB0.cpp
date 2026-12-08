//
// Group: sub_4C9DB0
// Total functions: 1
//

//----- (00000000004C9DB0) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_4C9DB0()
{
  __int64 v0; // x9
  __int64 v1; // x10
  __int64 v2; // x16

  *(v2 + 137) = v0;
  *(v2 + 121) = v1;
  *(v2 + 120) = 0;
  JUMPOUT(0x4C9A80);
}
// 4C9DB4: positive sp value 8 has been found
// 4C9DC0: control flows out of bounds to 4C9A80
// 4C9DB4: variable 'v0' is possibly undefined
// 4C9DB4: variable 'v2' is possibly undefined
// 4C9DB8: variable 'v1' is possibly undefined
