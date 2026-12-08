//
// Group: locale_available_cleanup
// Total functions: 1
//

//----- (000000000045F658) ----------------------------------------------------
__int64 locale_available_cleanup()
{
  __int64 v0; // x9
  void *v1; // x19
  __int64 v2; // x21
  __int64 v3; // x22

  if ( icu_58::availableLocaleList )
  {
    v1 = (icu_58::availableLocaleList - 8);
    v0 = *(icu_58::availableLocaleList - 8);
    if ( v0 )
    {
      v2 = 224 * v0;
      v3 = icu_58::availableLocaleList - 224;
      do
      {
        icu_58::Locale::~Locale((v3 + v2));
        v2 -= 224;
      }
      while ( v2 );
    }
    icu_58::UMemory::operator delete[](v1);
    icu_58::availableLocaleList = 0;
  }
  icu_58::availableLocaleListCount = 0;
  atomic_store(0, str_1202614);
  return 1;
}
// 11F0290: using guessed type int icu_58::availableLocaleListCount;
// 11F70A0: using guessed type __int64 icu_58::availableLocaleList;
// 1202614: using guessed type unsigned int str_1202614[3];
