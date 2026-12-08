//
// Group: uloc_cleanup
// Total functions: 1
//

//----- (00000000006A3194) ----------------------------------------------------
__int64 uloc_cleanup()
{
  void *v0; // x0

  v0 = _installedLocales;
  if ( _installedLocales )
  {
    _installedLocales = 0;
    _installedLocalesCount = 0;
    atomic_store(0, &_installedLocalesInitOnce);
    _uprv_free_58(v0);
  }
  return 1;
}
// 11F03E0: using guessed type int _installedLocalesInitOnce;
// 11FBDC0: using guessed type __int64 _installedLocales;
// 11FD6C0: using guessed type int _installedLocalesCount;
