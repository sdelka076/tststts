//
// Group: u_getTimeZoneFilesDirectory_58
// Total functions: 1
//

//----- (0000000000662B28) ----------------------------------------------------
void *__fastcall _u_getTimeZoneFilesDirectory_58(int *a1)
{
  void *v1; // x21
  unsigned int v3; // w8
  __int64 v4; // x0
  __int64 v5; // x22
  char *v6; // x0
  int v7; // w8
  char *v8; // x1
  const char *v10; // [xsp+8h] [xbp-48h] BYREF
  int v11; // [xsp+10h] [xbp-40h]
  __int64 v12; // [xsp+18h] [xbp-38h]

  v1 = &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_17739;
  v12 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *a1 <= 0 )
  {
    v3 = atomic_load(&gTimeZoneFilesInitOnce_58);
    if ( v3 == 2 || !icu_58::umtx_initImplPreInit(&gTimeZoneFilesInitOnce_58) )
    {
      if ( dword_11F745C >= 1 )
      {
        *a1 = dword_11F745C;
        return &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_17739;
      }
    }
    else
    {
      _ucln_common_registerCleanup_58(17, putil_cleanup);
      v4 = icu_58::UMemory::operator new(0x40u);
      if ( v4 )
      {
        v5 = v4;
        *(v4 + 12) = 0;
        *(v4 + 56) = 0;
        *v4 = v4 + 13;
        *(v4 + 8) = 40;
        gTimeZoneFilesDirectory = v4;
        v6 = __getenv("ICU_TIMEZONE_FILES_DIR");
        v7 = *a1;
        if ( *a1 <= 0 )
        {
          if ( v6 )
            v8 = v6;
          else
            v8 = &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_17739;
          *(v5 + 56) = 0;
          *(v5 + 13) = 0;
          icu_58::StringPiece::StringPiece(&v10, v8);
          icu_58::CharString::append(v5, v10, v11, a1);
          v7 = *a1;
        }
      }
      else
      {
        v7 = 7;
        gTimeZoneFilesDirectory = 0;
        *a1 = 7;
      }
      dword_11F745C = v7;
      icu_58::umtx_initImplPostInit(&gTimeZoneFilesInitOnce_58);
    }
    if ( *a1 <= 0 )
      return *gTimeZoneFilesDirectory;
    else
      return &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_17739;
  }
  return v1;
}
// 11F2C08: using guessed type __int64 gTimeZoneFilesDirectory;
// 11F7458: using guessed type int gTimeZoneFilesInitOnce_58;
// 11F745C: using guessed type int dword_11F745C;
