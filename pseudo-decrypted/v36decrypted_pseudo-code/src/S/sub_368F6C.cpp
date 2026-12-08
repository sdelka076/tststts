//
// Group: sub_368F6C
// Total functions: 1
//

//----- (0000000000368F6C) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void __fastcall _sub_368F6C(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // x9
  __int64 v4; // x10

  *(a3 + 456) = v3;
  *(a3 + 440) = v4;
  JUMPOUT(0x368D10);
}
// 368F70: positive sp value 8 has been found
// 368F80: control flows out of bounds to 368D10
// 368F70: variable 'v3' is possibly undefined
// 368F74: variable 'v4' is possibly undefined
