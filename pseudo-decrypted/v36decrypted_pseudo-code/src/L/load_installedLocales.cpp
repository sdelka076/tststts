//
// Group: load_installedLocales
// Total functions: 1
//

//----- (00000000005377A4) ----------------------------------------------------
void _load_installedLocales()
{
  unsigned int v0; // w8
  char *v1; // x19
  int Size_58; // w20
  bool hasNext_58; // w0
  __int64 v4; // x8
  __int64 v5; // x25
  unsigned int v6; // w24
  bool v7; // w0
  __int64 v8; // x9
  int v9; // [xsp+Ch] [xbp-114h] BYREF
  _QWORD p[26]; // [xsp+10h] [xbp-110h] BYREF

  p[25] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v0 = atomic_load(&_installedLocalesInitOnce);
  if ( v0 != 2 && icu_58::umtx_initImplPreInit(&_installedLocalesInitOnce) )
  {
    v9 = 0;
    _installedLocalesCount = 0;
    _ures_initStackObject_58(p);
    v1 = _ures_openDirect_58(0, _kIndexLocaleName, &v9);
    _ures_getByKey_58(v1, _kIndexTag, p, &v9);
    if ( v9 <= 0 )
    {
      Size_58 = _ures_getSize_58(p);
      _installedLocales = _uprv_malloc_58(8LL * (Size_58 + 1));
      if ( _installedLocales )
      {
        _ures_resetIterator_58(p);
        hasNext_58 = _ures_hasNext_58(p);
        v4 = _installedLocales;
        if ( hasNext_58 )
        {
          v5 = 0;
          v6 = 0;
          do
          {
            ++v6;
            _ures_getNextString_58(p, 0, (v4 + v5), &v9);
            v7 = _ures_hasNext_58(p);
            v4 = _installedLocales;
            v5 += 8;
          }
          while ( v7 );
          v8 = v6;
        }
        else
        {
          v8 = 0;
        }
        *(v4 + 8 * v8) = 0;
        _installedLocalesCount = Size_58;
        _ucln_common_registerCleanup_58(7, uloc_cleanup);
      }
    }
    _ures_close_58(p);
    _ures_close_58(v1);
    icu_58::umtx_initImplPostInit(&_installedLocalesInitOnce);
  }
}
// 11F03E0: using guessed type int _installedLocalesInitOnce;
// 11FBDC0: using guessed type __int64 _installedLocales;
// 11FD6C0: using guessed type int _installedLocalesCount;
