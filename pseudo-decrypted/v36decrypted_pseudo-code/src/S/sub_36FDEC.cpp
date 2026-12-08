//
// Group: sub_36FDEC
// Total functions: 1
//

//----- (000000000036FDEC) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void __fastcall _sub_36FDEC(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // x9
  __int64 v4; // x10

  *(a3 + 3480) = v3;
  *(a3 + 3464) = v4;
  *(a3 + 3463) = 0;
  JUMPOUT(0x36FAD8);
}
// 36FDF0: positive sp value 8 has been found
// 36FDFC: control flows out of bounds to 36FAD8
// 36FDF0: variable 'v3' is possibly undefined
// 36FDF4: variable 'v4' is possibly undefined
