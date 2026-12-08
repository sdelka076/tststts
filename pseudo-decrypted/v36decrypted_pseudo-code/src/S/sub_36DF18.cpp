//
// Group: sub_36DF18
// Total functions: 1
//

//----- (000000000036DF18) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void __fastcall _sub_36DF18(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // x9
  __int64 v4; // x10

  *(a3 + 1080) = v3;
  *(a3 + 1064) = v4;
  *(a3 + 1063) = 0;
  JUMPOUT(0x36DBE0);
}
// 36DF1C: positive sp value 8 has been found
// 36DF28: control flows out of bounds to 36DBE0
// 36DF1C: variable 'v3' is possibly undefined
// 36DF20: variable 'v4' is possibly undefined
