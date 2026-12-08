//
// Group: sub_36EE54
// Total functions: 1
//

//----- (000000000036EE54) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void __fastcall _sub_36EE54(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // x9
  __int64 v4; // x10

  *(a3 + 2328) = v3;
  *(a3 + 2312) = v4;
  JUMPOUT(0x36EC00);
}
// 36EE58: positive sp value 8 has been found
// 36EE60: control flows out of bounds to 36EC00
// 36EE58: variable 'v3' is possibly undefined
// 36EE5C: variable 'v4' is possibly undefined
