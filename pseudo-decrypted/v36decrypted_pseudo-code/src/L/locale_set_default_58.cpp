//
// Group: locale_set_default_58
// Total functions: 1
//

//----- (0000000000269168) ----------------------------------------------------
__int64 __fastcall _locale_set_default_58(__int64 a1)
{
  int v2; // [xsp+4h] [xbp-1Ch] BYREF
  __int64 v3; // [xsp+8h] [xbp-18h]

  v3 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = 0;
  return icu_58::locale_set_default_internal(a1, &v2);
}
