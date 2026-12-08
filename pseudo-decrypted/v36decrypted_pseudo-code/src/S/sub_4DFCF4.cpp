//
// Group: sub_4DFCF4
// Total functions: 1
//

//----- (00000000004DFCF4) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void __fastcall _sub_4DFCF4(__int64 a1)
{
  __int64 v1; // x9
  __int64 v2; // x10

  *(a1 + 137) = v1;
  *(a1 + 121) = v2;
  *(a1 + 120) = 0;
  JUMPOUT(0x4DF9D8);
}
// 4DFCF8: positive sp value 8 has been found
// 4DFD04: control flows out of bounds to 4DF9D8
// 4DFCF8: variable 'v1' is possibly undefined
// 4DFCFC: variable 'v2' is possibly undefined
