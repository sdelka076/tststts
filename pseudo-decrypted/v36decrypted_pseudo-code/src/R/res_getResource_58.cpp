//
// Group: res_getResource_58
// Total functions: 1
//

//----- (0000000000586EA8) ----------------------------------------------------
__int64 __fastcall _res_getResource_58(__int64 a1, const char *a2)
{
  int v3; // [xsp+Ch] [xbp-24h] BYREF
  const char *v4[2]; // [xsp+10h] [xbp-20h] BYREF

  v4[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v4[0] = a2;
  return _res_getTableItemByKey_58(a1, *(a1 + 32), &v3, v4);
}
