//
// Group: locale_get_default_58
// Total functions: 1
//

//----- (00000000001C4D2C) ----------------------------------------------------
__int64 _locale_get_default_58()
{
  __int64 v0; // x19
  int v2; // [xsp+4h] [xbp-2Ch] BYREF
  __int64 v3; // [xsp+8h] [xbp-28h]

  v3 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  _umtx_lock_58(&icu_58::gDefaultLocaleMutex);
  v0 = icu_58::gDefaultLocale;
  _umtx_unlock_58(&icu_58::gDefaultLocaleMutex);
  if ( !v0 )
  {
    v2 = 0;
    v0 = icu_58::locale_set_default_internal(0, &v2);
  }
  return *(v0 + 40);
}
// 11EF120: using guessed type pthread_mutex_t icu_58::gDefaultLocaleMutex;
// 11F6610: using guessed type __int64 icu_58::gDefaultLocale;
