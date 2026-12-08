//
// Group: sub_4CE01C
// Total functions: 1
//

//----- (00000000004CE01C) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_4CE01C()
{
  __int64 v0; // x9
  __int64 v1; // x10
  __int64 v2; // x16

  *(v2 + 185) = v0;
  *(v2 + 169) = v1;
  JUMPOUT(0x4CDDC0);
}
// 4CE020: positive sp value 8 has been found
// 4CE028: control flows out of bounds to 4CDDC0
// 4CE020: variable 'v0' is possibly undefined
// 4CE020: variable 'v2' is possibly undefined
// 4CE024: variable 'v1' is possibly undefined
