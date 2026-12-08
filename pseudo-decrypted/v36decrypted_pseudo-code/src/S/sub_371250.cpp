//
// Group: sub_371250
// Total functions: 1
//

//----- (0000000000371250) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void __fastcall _sub_371250(__int64 a1, __int64 a2)
{
  __int64 v2; // x9
  __int64 v3; // x10

  *(a2 + 137) = v2;
  *(a2 + 121) = v3;
  *(a2 + 120) = 0;
  JUMPOUT(0x370F34);
}
// 371254: positive sp value 8 has been found
// 371260: control flows out of bounds to 370F34
// 371254: variable 'v2' is possibly undefined
// 371258: variable 'v3' is possibly undefined
