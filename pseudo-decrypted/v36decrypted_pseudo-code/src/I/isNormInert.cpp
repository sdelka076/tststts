//
// Group: isNormInert
// Total functions: 1
//

//----- (000000000052CB48) ----------------------------------------------------
bool __fastcall isNormInert(__int64 a1, unsigned int a2, int a3)
{
  _QWORD *Instance; // x8
  _BOOL8 result; // x0
  int v6; // [xsp+4h] [xbp-1Ch] BYREF
  __int64 v7; // [xsp+8h] [xbp-18h]

  v7 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v6 = 0;
  Instance = icu_58::Normalizer2Factory::getInstance(a3 - 35, &v6);
  result = 0;
  if ( v6 <= 0 )
    return (*(*Instance + 120LL))(Instance, Instance, a2) != 0;
  return result;
}
