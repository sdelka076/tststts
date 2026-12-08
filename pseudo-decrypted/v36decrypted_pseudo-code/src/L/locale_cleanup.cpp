//
// Group: locale_cleanup
// Total functions: 1
//

//----- (000000000041AFCC) ----------------------------------------------------
__int64 locale_cleanup()
{
  __int64 v0; // x21
  __int64 v1; // x8
  __int64 v2; // x22
  __int64 v3; // x24
  void *v4; // x0
  void *v5; // x8

  v0 = icu_58::gLocaleCache;
  if ( icu_58::gLocaleCache )
  {
    v1 = *(icu_58::gLocaleCache - 8);
    if ( v1 )
    {
      v2 = 224 * v1;
      do
      {
        v3 = v0 + v2;
        v4 = *(v0 + v2 - 16);
        v5 = *(v0 + v2 - 184);
        *(v0 + v2 - 224) = off_D312A0;
        if ( v4 != v5 )
        {
          _uprv_free_58(v4);
          v4 = *(v3 - 184);
        }
        *(v3 - 16) = 0;
        if ( (v3 - 176) != v4 )
        {
          _uprv_free_58(v4);
          *(v3 - 184) = 0;
        }
        icu_58::UObject::~UObject((v0 + v2 - 224));
        v2 -= 224;
      }
      while ( v2 );
    }
    icu_58::UMemory::operator delete[]((v0 - 8));
  }
  icu_58::gLocaleCache = 0;
  atomic_store(0, &icu_58::gLocaleCacheInitOnce);
  if ( icu_58::gDefaultLocalesHashT )
  {
    _uhash_close_58(icu_58::gDefaultLocalesHashT);
    icu_58::gDefaultLocalesHashT = 0;
  }
  icu_58::gDefaultLocale = 0;
  return 1;
}
// 6017D4: using guessed type void icu_58::UObject::~UObject(icu_58::UObject *__hidden this);
// D312A0: using guessed type void (__fastcall *[2])(icu_58::Locale *__hidden this);
// 11F0848: using guessed type __int64 icu_58::gDefaultLocalesHashT;
// 11F6610: using guessed type __int64 icu_58::gDefaultLocale;
// 11F6F10: using guessed type __int64 icu_58::gLocaleCache;
// 11FF8B8: using guessed type int icu_58::gLocaleCacheInitOnce;
