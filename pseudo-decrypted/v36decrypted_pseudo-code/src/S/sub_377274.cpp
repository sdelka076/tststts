//
// Group: sub_377274
// Total functions: 1
//

//----- (0000000000377274) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void __fastcall _sub_377274(__int64 a1, __int64 a2)
{
  __int64 v2; // x9
  __int64 v3; // x10

  *(a2 + 1128) = v2;
  *(a2 + 1112) = v3;
  JUMPOUT(0x377020);
}
// 377278: positive sp value 8 has been found
// 377280: control flows out of bounds to 377020
// 377278: variable 'v2' is possibly undefined
// 37727C: variable 'v3' is possibly undefined
