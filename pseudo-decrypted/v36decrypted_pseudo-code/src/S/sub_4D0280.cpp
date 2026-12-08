//
// Group: sub_4D0280
// Total functions: 1
//

//----- (00000000004D0280) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void __fastcall _sub_4D0280(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // x9
  __int64 v6; // x10

  *(a5 + 2280) = v5;
  *(a5 + 2264) = v6;
  *(a5 + 2263) = 0;
  JUMPOUT(0x4CFF48);
}
// 4D0284: positive sp value 8 has been found
// 4D0290: control flows out of bounds to 4CFF48
// 4D0284: variable 'v5' is possibly undefined
// 4D0288: variable 'v6' is possibly undefined
