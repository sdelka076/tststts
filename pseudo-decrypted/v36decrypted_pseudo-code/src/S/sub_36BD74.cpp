//
// Group: sub_36BD74
// Total functions: 1
//

//----- (000000000036BD74) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void __fastcall _sub_36BD74(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // x9
  __int64 v4; // x10

  *(a3 + 4008) = v3;
  *(a3 + 3992) = v4;
  *(a3 + 3991) = 0;
  JUMPOUT(0x36BA60);
}
// 36BD78: positive sp value 8 has been found
// 36BD84: control flows out of bounds to 36BA60
// 36BD78: variable 'v3' is possibly undefined
// 36BD7C: variable 'v4' is possibly undefined
