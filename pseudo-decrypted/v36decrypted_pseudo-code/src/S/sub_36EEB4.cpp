//
// Group: sub_36EEB4
// Total functions: 1
//

//----- (000000000036EEB4) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void __fastcall _sub_36EEB4(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // x9
  __int64 v4; // x10

  *(a3 + 2280) = v3;
  *(a3 + 2264) = v4;
  *(a3 + 2263) = 0;
  JUMPOUT(0x36EBA0);
}
// 36EEB8: positive sp value 8 has been found
// 36EEC4: control flows out of bounds to 36EBA0
// 36EEB8: variable 'v3' is possibly undefined
// 36EEBC: variable 'v4' is possibly undefined
