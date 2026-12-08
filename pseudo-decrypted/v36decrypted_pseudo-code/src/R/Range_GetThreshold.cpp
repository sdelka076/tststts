//
// Group: Range_GetThreshold
// Total functions: 1
//

//----- (0000000000906B7C) ----------------------------------------------------
__int64 __fastcall _Range_GetThreshold(__int64 a1, unsigned int a2)
{
  unsigned int v2; // w10
  unsigned int v3; // w8

  v2 = *(a1 + 24) / a2;
  v3 = *(a1 + 28) / v2;
  *(a1 + 24) = v2;
  return v3;
}
