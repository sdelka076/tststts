//
// Group: putil_cleanup
// Total functions: 1
//

//----- (0000000000728F24) ----------------------------------------------------
__int64 putil_cleanup()
{
  void *v0; // x19

  if ( gDataDirectory && *gDataDirectory )
    _uprv_free_58(gDataDirectory);
  gDataDirectory = 0;
  atomic_store(0, &gDataDirInitOnce);
  v0 = gTimeZoneFilesDirectory;
  if ( gTimeZoneFilesDirectory )
  {
    if ( *(gTimeZoneFilesDirectory + 12) )
      _uprv_free_58(*gTimeZoneFilesDirectory);
    icu_58::UMemory::operator delete(v0);
  }
  gTimeZoneFilesDirectory = 0;
  atomic_store(0, &gTimeZoneFilesInitOnce_58);
  if ( gCorrectedPOSIXLocale )
  {
    _uprv_free_58(gCorrectedPOSIXLocale);
    gCorrectedPOSIXLocale = 0;
  }
  return 1;
}
// 11F2C08: using guessed type __int64 gTimeZoneFilesDirectory;
// 11F6CC8: using guessed type __int64 gDataDirectory;
// 11F7458: using guessed type int gTimeZoneFilesInitOnce_58;
// 11F7AE0: using guessed type int gDataDirInitOnce;
// 120A878: using guessed type void *gCorrectedPOSIXLocale;
