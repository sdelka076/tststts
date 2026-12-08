//
// Group: isCanonSegmentStarter
// Total functions: 1
//

//----- (0000000000356158) ----------------------------------------------------
bool __fastcall isCanonSegmentStarter(__int64 a1, unsigned int a2)
{
  __int64 NFCImpl; // x20
  _BOOL8 result; // x0
  int v5; // [xsp+4h] [xbp-2Ch] BYREF
  __int64 v6; // [xsp+8h] [xbp-28h]

  v6 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v5 = 0;
  NFCImpl = icu_58::Normalizer2Factory::getNFCImpl(&v5);
  result = 0;
  if ( v5 <= 0 )
    return icu_58::Normalizer2Impl::ensureCanonIterData(NFCImpl, &v5)
        && icu_58::Normalizer2Impl::isCanonSegmentStarter(NFCImpl, a2);
  return result;
}
