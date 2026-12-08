//
// Group: sub_4D1448
// Total functions: 1
//

//----- (00000000004D1448) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void __fastcall _sub_4D1448(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // x9
  __int64 v6; // x10

  *(a5 + 3488) = v5;
  *(a5 + 3472) = v6;
  *(a5 + 3471) = 0;
  JUMPOUT(0x4D1118);
}
// 4D144C: positive sp value 8 has been found
// 4D1458: control flows out of bounds to 4D1118
// 4D144C: variable 'v5' is possibly undefined
// 4D1450: variable 'v6' is possibly undefined
