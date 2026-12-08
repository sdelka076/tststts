//
// Group: sub_4C373C
// Total functions: 1
//

//----- (00000000004C373C) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_4C373C()
{
  __int64 v0; // x9
  __int64 v1; // x10
  __int64 v2; // x16

  *(v2 + 3528) = v0;
  *(v2 + 3512) = v1;
  JUMPOUT(0x4C34E0);
}
// 4C3740: positive sp value 8 has been found
// 4C3748: control flows out of bounds to 4C34E0
// 4C3740: variable 'v0' is possibly undefined
// 4C3740: variable 'v2' is possibly undefined
// 4C3744: variable 'v1' is possibly undefined
