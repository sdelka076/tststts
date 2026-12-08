//
// Group: sub_4E910C
// Total functions: 1
//

//----- (00000000004E910C) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_4E910C()
{
  __int64 v0; // x9
  __int64 v1; // x10
  __int64 v2; // x19
  __int64 v3; // x26

  *(v2 + 2632) = v0;
  *(v2 + 2616) = v1;
  **(v2 + 2528) = *(v3 + 176);
  JUMPOUT(0x4A48E0);
}
// 4E9110: positive sp value 8 has been found
// 4E9128: control flows out of bounds to 4A48E0
// 4E9110: variable 'v0' is possibly undefined
// 4E9110: variable 'v2' is possibly undefined
// 4E9114: variable 'v1' is possibly undefined
// 4E9118: variable 'v3' is possibly undefined
