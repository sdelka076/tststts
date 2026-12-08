//
// Group: sub_379438
// Total functions: 1
//

//----- (0000000000379438) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void __fastcall _sub_379438(__int64 a1, __int64 a2)
{
  __int64 v2; // x9
  __int64 v3; // x10

  *(a2 + 3480) = v2;
  *(a2 + 3464) = v3;
  *(a2 + 3463) = 0;
  JUMPOUT(0x379100);
}
// 37943C: positive sp value 8 has been found
// 379448: control flows out of bounds to 379100
// 37943C: variable 'v2' is possibly undefined
// 379440: variable 'v3' is possibly undefined
