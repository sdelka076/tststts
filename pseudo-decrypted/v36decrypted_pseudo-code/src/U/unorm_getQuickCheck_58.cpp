//
// Group: unorm_getQuickCheck_58
// Total functions: 1
//

//----- (000000000070CDB0) ----------------------------------------------------
__int64 __fastcall _unorm_getQuickCheck_58(unsigned int a1, int a2)
{
  __int64 Instance; // x0
  int v5; // [xsp+4h] [xbp-1Ch] BYREF
  __int64 v6; // [xsp+8h] [xbp-18h]

  v6 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( (a2 - 2) > 3 )
    return 1;
  v5 = 0;
  Instance = icu_58::Normalizer2Factory::getInstance(a2, &v5);
  if ( v5 <= 0 )
    return (*(*Instance + 152LL))(Instance, a1);
  else
    return 2;
}
