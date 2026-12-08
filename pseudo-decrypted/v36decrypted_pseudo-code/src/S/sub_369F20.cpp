//
// Group: sub_369F20
// Total functions: 1
//

//----- (0000000000369F20) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void __fastcall _sub_369F20(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // x9
  __int64 v4; // x10
  __int64 v5; // x19

  *(a3 + 1608) = v3;
  *(a3 + 1592) = v4;
  *(v5 + 4055) = 0;
  JUMPOUT(0x369BF8);
}
// 369F24: positive sp value 8 has been found
// 369F30: control flows out of bounds to 369BF8
// 369F24: variable 'v3' is possibly undefined
// 369F28: variable 'v4' is possibly undefined
// 369F2C: variable 'v5' is possibly undefined
