//
// Group: sub_4ACECC
// Total functions: 1
//

//----- (00000000004ACECC) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_4ACECC()
{
  __int64 v0; // x9
  __int64 v1; // x10
  __int64 v2; // x11

  *(v2 + 3528) = v0;
  *(v2 + 3512) = v1;
  JUMPOUT(0x4ACC58);
}
// 4ACED0: positive sp value 8 has been found
// 4ACEE0: control flows out of bounds to 4ACC58
// 4ACED0: variable 'v0' is possibly undefined
// 4ACED0: variable 'v2' is possibly undefined
// 4ACED4: variable 'v1' is possibly undefined
