//
// Group: sub_37A3D8
// Total functions: 1
//

//----- (000000000037A3D8) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void __fastcall _sub_37A3D8(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // x9
  __int64 v4; // x10

  *(a3 + 137) = v3;
  *(a3 + 121) = v4;
  *(a3 + 120) = 0;
  JUMPOUT(0x37A0C4);
}
// 37A3DC: positive sp value 8 has been found
// 37A3E8: control flows out of bounds to 37A0C4
// 37A3DC: variable 'v3' is possibly undefined
// 37A3E0: variable 'v4' is possibly undefined
