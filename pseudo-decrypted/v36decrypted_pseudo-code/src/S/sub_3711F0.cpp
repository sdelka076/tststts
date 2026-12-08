//
// Group: sub_3711F0
// Total functions: 1
//

//----- (00000000003711F0) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void __fastcall _sub_3711F0(__int64 a1, __int64 a2)
{
  __int64 v2; // x9
  __int64 v3; // x10

  *(a2 + 185) = v2;
  *(a2 + 169) = v3;
  JUMPOUT(0x370F94);
}
// 3711F4: positive sp value 8 has been found
// 3711FC: control flows out of bounds to 370F94
// 3711F4: variable 'v2' is possibly undefined
// 3711F8: variable 'v3' is possibly undefined
