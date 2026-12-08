//
// Group: u_setTimeZoneFilesDirectory_58
// Total functions: 1
//

//----- (0000000000724198) ----------------------------------------------------
char *__fastcall _u_setTimeZoneFilesDirectory_58(char *result, int *a2)
{
  char *v3; // x20
  unsigned int v4; // w8
  __int64 v5; // x0
  __int64 v6; // x22
  char *v7; // x0
  int v8; // w8
  char *v9; // x1
  __int64 v10; // x21
  _BYTE *v11; // x8
  const char *v12; // [xsp+8h] [xbp-58h] BYREF
  int v13; // [xsp+10h] [xbp-50h]
  const char *v14; // [xsp+18h] [xbp-48h] BYREF
  int v15; // [xsp+20h] [xbp-40h]
  __int64 v16; // [xsp+28h] [xbp-38h]

  v16 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *a2 <= 0 )
  {
    v3 = result;
    v4 = atomic_load(&gTimeZoneFilesInitOnce_58);
    if ( v4 == 2 || (result = icu_58::umtx_initImplPreInit(&gTimeZoneFilesInitOnce_58), !result) )
    {
      if ( dword_11F745C >= 1 )
      {
        *a2 = dword_11F745C;
        return result;
      }
    }
    else
    {
      _ucln_common_registerCleanup_58(17, putil_cleanup);
      v5 = icu_58::UMemory::operator new(0x40u);
      if ( v5 )
      {
        v6 = v5;
        *(v5 + 12) = 0;
        *(v5 + 56) = 0;
        *v5 = v5 + 13;
        *(v5 + 8) = 40;
        gTimeZoneFilesDirectory = v5;
        v7 = __getenv("ICU_TIMEZONE_FILES_DIR");
        v8 = *a2;
        if ( *a2 <= 0 )
        {
          if ( v7 )
            v9 = v7;
          else
            v9 = &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_17739;
          *(v6 + 56) = 0;
          *(v6 + 13) = 0;
          icu_58::StringPiece::StringPiece(&v14, v9);
          icu_58::CharString::append(v6, v14, v15, a2);
          v8 = *a2;
        }
      }
      else
      {
        v8 = 7;
        gTimeZoneFilesDirectory = 0;
        *a2 = 7;
      }
      dword_11F745C = v8;
      result = icu_58::umtx_initImplPostInit(&gTimeZoneFilesInitOnce_58);
    }
    if ( *a2 <= 0 )
    {
      v10 = gTimeZoneFilesDirectory;
      v11 = *gTimeZoneFilesDirectory;
      *(gTimeZoneFilesDirectory + 56) = 0;
      *v11 = 0;
      icu_58::StringPiece::StringPiece(&v12, v3);
      return icu_58::CharString::append(v10, v12, v13, a2);
    }
  }
  return result;
}
// 11F2C08: using guessed type __int64 gTimeZoneFilesDirectory;
// 11F7458: using guessed type int gTimeZoneFilesInitOnce_58;
// 11F745C: using guessed type int dword_11F745C;
