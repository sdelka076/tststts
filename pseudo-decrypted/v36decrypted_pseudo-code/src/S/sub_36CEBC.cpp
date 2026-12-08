//
// Group: sub_36CEBC
// Total functions: 1
//

//----- (000000000036CEBC) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void __fastcall _sub_36CEBC(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // x9
  __int64 v5; // x10

  *(a4 + 137) = v4;
  *(a4 + 121) = v5;
  *(a4 + 120) = 0;
  JUMPOUT(0x36CB94);
}
// 36CEC0: positive sp value 8 has been found
// 36CECC: control flows out of bounds to 36CB94
// 36CEC0: variable 'v4' is possibly undefined
// 36CEC4: variable 'v5' is possibly undefined
