//
// Group: uloc_countAvailable_58
// Total functions: 1
//

//----- (00000000005D47DC) ----------------------------------------------------
__int64 _uloc_countAvailable_58()
{
  _load_installedLocales();
  return _installedLocalesCount;
}
// 11FD6C0: using guessed type int _installedLocalesCount;
