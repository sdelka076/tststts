//
// Group: uset_cleanup
// Total functions: 1
//

//----- (00000000008DE7AC) ----------------------------------------------------
__int64 uset_cleanup()
{
  __int64 v0; // x20
  void *v1; // x19
  __int64 *v2; // x8
  void *v3; // x19

  v0 = 0;
  v1 = gInclusions[0];
  if ( gInclusions[0] )
    goto LABEL_4;
  while ( 1 )
  {
    v2 = &gInclusions[v0];
    v0 += 2;
    *v2 = 0;
    atomic_store(0, v2 + 2);
    if ( v0 == 24 )
      break;
    v1 = gInclusions[v0];
    if ( v1 )
    {
LABEL_4:
      icu_58::UnicodeSet::~UnicodeSet(v1);
      icu_58::UMemory::operator delete(v1);
    }
  }
  v3 = uni32Singleton;
  if ( uni32Singleton )
  {
    icu_58::UnicodeSet::~UnicodeSet(uni32Singleton);
    icu_58::UMemory::operator delete(v3);
  }
  uni32Singleton = 0;
  atomic_store(0, &uni32InitOnce);
  return 1;
}
// 11F2BC8: using guessed type __int64 uni32Singleton;
// 11F6898: using guessed type int uni32InitOnce;
// 11F9A30: using guessed type __int64 gInclusions[];
