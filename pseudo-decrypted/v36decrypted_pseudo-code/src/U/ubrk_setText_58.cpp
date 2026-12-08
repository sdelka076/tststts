//
// Group: ubrk_setText_58
// Total functions: 1
//

//----- (000000000022800C) ----------------------------------------------------
__int64 __fastcall _ubrk_setText_58(__int64 a1, unsigned __int64 a2, int a3, int *a4)
{
  _OWORD v7[9]; // [xsp+0h] [xbp-C0h] BYREF
  __int64 v8; // [xsp+98h] [xbp-28h]

  v8 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  memset(v7, 0, sizeof(v7));
  HIDWORD(v7[0]) = 144;
  LODWORD(v7[0]) = 878368812;
  _utext_openUChars_58(v7, a2, a3, a4);
  return (*(*a1 + 64LL))(a1, v7, a4);
}
