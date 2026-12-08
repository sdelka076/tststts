//
// Group: uloc_getAvailable_58
// Total functions: 1
//

//----- (00000000005578F8) ----------------------------------------------------
__int64 __fastcall _uloc_getAvailable_58(int a1)
{
  _load_installedLocales();
  if ( _installedLocalesCount >= a1 )
    return *(_installedLocales + 8LL * a1);
  else
    return 0;
}
// 11FBDC0: using guessed type __int64 _installedLocales;
// 11FD6C0: using guessed type int _installedLocalesCount;
