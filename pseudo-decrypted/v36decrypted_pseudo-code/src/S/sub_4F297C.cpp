//
// Group: sub_4F297C
// Total functions: 1
//

//----- (00000000004F297C) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void __fastcall _sub_4F297C(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v6; // x9
  __int64 v7; // x10

  *(a6 + 3480) = v6;
  *(a6 + 3464) = v7;
  *(a6 + 3463) = 0;
  JUMPOUT(0x4F2660);
}
// 4F2980: positive sp value 8 has been found
// 4F298C: control flows out of bounds to 4F2660
// 4F2980: variable 'v6' is possibly undefined
// 4F2984: variable 'v7' is possibly undefined
