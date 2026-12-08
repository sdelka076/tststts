//
// Group: uhash_setResizePolicy_58
// Total functions: 1
//

//----- (0000000000528FD8) ----------------------------------------------------
float __fastcall _uhash_setResizePolicy_58(__int64 a1, int a2)
{
  float v2; // w10
  float v3; // w8
  float v4; // s0
  float result; // s0
  int v6; // [xsp+Ch] [xbp-4h] BYREF

  v6 = 0;
  v2 = RESIZE_POLICY_RATIO_TABLE[(2 * a2) | 1];
  v3 = RESIZE_POLICY_RATIO_TABLE[2 * a2];
  v4 = *(a1 + 52);
  *(a1 + 64) = v2;
  *(a1 + 68) = v3;
  *(a1 + 56) = (v2 * v4);
  *(a1 + 60) = (v3 * v4);
  _uhash_rehash(a1, &v6);
  return result;
}
// BA4218: using guessed type float RESIZE_POLICY_RATIO_TABLE[6];
