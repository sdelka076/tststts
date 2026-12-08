//
// Group: uprv_getMaxCharNameLength_58
// Total functions: 1
//

//----- (000000000043E8A4) ----------------------------------------------------
__int64 _uprv_getMaxCharNameLength_58()
{
  int v1; // [xsp+4h] [xbp-1Ch] BYREF
  __int64 v2; // [xsp+8h] [xbp-18h]

  v2 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v1 = 0;
  if ( icu_58::calcNameSetsLengths(&v1) )
    return icu_58::gMaxNameLength;
  else
    return 0;
}
// 11FD674: using guessed type int icu_58::gMaxNameLength;
