//
// Group: sub_368FD4
// Total functions: 1
//

//----- (0000000000368FD4) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void __fastcall _sub_368FD4(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // x9
  __int64 v4; // x10
  __int64 v5; // x19

  *(a3 + 408) = v3;
  *(a3 + 392) = v4;
  *(v5 + 2855) = 0;
  JUMPOUT(0x368CB0);
}
// 368FD8: positive sp value 8 has been found
// 368FE4: control flows out of bounds to 368CB0
// 368FD8: variable 'v3' is possibly undefined
// 368FDC: variable 'v4' is possibly undefined
// 368FE0: variable 'v5' is possibly undefined
