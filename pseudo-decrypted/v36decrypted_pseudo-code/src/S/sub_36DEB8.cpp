//
// Group: sub_36DEB8
// Total functions: 1
//

//----- (000000000036DEB8) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void __fastcall _sub_36DEB8(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // x9
  __int64 v4; // x10

  *(a3 + 1128) = v3;
  *(a3 + 1112) = v4;
  JUMPOUT(0x36DC64);
}
// 36DEBC: positive sp value 8 has been found
// 36DEC4: control flows out of bounds to 36DC64
// 36DEBC: variable 'v3' is possibly undefined
// 36DEC0: variable 'v4' is possibly undefined
