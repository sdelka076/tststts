//
// Group: sub_36AE68
// Total functions: 1
//

//----- (000000000036AE68) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void __fastcall _sub_36AE68(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // x9
  __int64 v4; // x10

  *(a3 + 2808) = v3;
  *(a3 + 2792) = v4;
  *(a3 + 2791) = 0;
  JUMPOUT(0x36AB50);
}
// 36AE6C: positive sp value 8 has been found
// 36AE78: control flows out of bounds to 36AB50
// 36AE6C: variable 'v3' is possibly undefined
// 36AE70: variable 'v4' is possibly undefined
