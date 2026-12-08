//
// Group: sub_4B3E74
// Total functions: 1
//

//----- (00000000004B3E74) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void __fastcall _sub_4B3E74(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v6; // x9
  __int64 v7; // x10

  *(a6 + 185) = v6;
  *(a6 + 169) = v7;
  JUMPOUT(0x4B3C20);
}
// 4B3E78: positive sp value 8 has been found
// 4B3E80: control flows out of bounds to 4B3C20
// 4B3E78: variable 'v6' is possibly undefined
// 4B3E7C: variable 'v7' is possibly undefined
