//
// Group: _uprv_getDefaultLocaleID_58
// Total functions: 1
//

//----- (00000000002D2024) ----------------------------------------------------
char *_uprv_getDefaultLocaleID_58()
{
  const char *v0; // x19
  char *v1; // x0
  char *v2; // x20
  char *v4; // x0
  char *v5; // x21
  size_t v6; // x0
  char *v7; // x0
  size_t v8; // x21
  char *v9; // x0
  char *v10; // x0
  char *v11; // x0
  char *v12; // x21
  size_t v13; // x0
  char *v14; // x0
  const char *v15; // x19
  const char *v16; // x1
  char *v17; // x0
  char *v18; // x21
  int v19; // w0
  size_t v20; // x2
  size_t v21; // x0
  char *v22; // x0

  v0 = uprv_getPOSIXIDForDefaultLocale(void)::posixID;
  if ( !uprv_getPOSIXIDForDefaultLocale(void)::posixID )
  {
    v1 = __setlocale(5, 0);
    if ( (!v1 || (v0 = v1, !__strcmp("C", v1)) || !__strcmp("POSIX", v0))
      && (v0 = __getenv("LC_ALL")) == 0
      && (v0 = __getenv("LC_MESSAGES")) == 0
      && (v0 = __getenv("LANG")) == 0
      || !__strcmp("C", v0)
      || !__strcmp("POSIX", v0) )
    {
      v0 = "en_US_POSIX";
    }
    uprv_getPOSIXIDForDefaultLocale(void)::posixID = v0;
  }
  v2 = gCorrectedPOSIXLocale;
  if ( !gCorrectedPOSIXLocale )
  {
    v4 = __strchr(v0, 46);
    if ( v4 )
    {
      v5 = v4;
      v6 = __strlen(v0);
      v7 = _uprv_malloc_58(v6 + 1);
      v2 = v7;
      if ( !v7 )
        return v2;
      v8 = v5 - v0;
      v9 = __strncpy(v7, v0, v8);
      v2[v8] = 0;
      v10 = __strchr(v9, 64);
      if ( v10 )
        *v10 = 0;
    }
    else
    {
      v2 = 0;
    }
    v11 = __strrchr(v0, 64);
    if ( v11 )
    {
      v12 = v11;
      if ( !v2 )
      {
        v13 = __strlen(v0);
        v14 = _uprv_malloc_58(v13 + 1);
        v2 = v14;
        if ( !v14 )
          return v2;
        __strncpy(v14, v0, v12 - v0);
        v2[v12 - v0] = 0;
      }
      if ( !__strcmp(v12 + 1, "nynorsk") )
        v15 = "NY";
      else
        v15 = v12 + 1;
      if ( __strchr(v2, 95) )
        v16 = "_";
      else
        v16 = "__";
      __strcat(v2, v16);
      v17 = __strchr(v15, 46);
      if ( v17 )
      {
        v18 = v17;
        v19 = __strlen(v2);
        v20 = v18 - v15;
        LODWORD(v18) = v19 + v18 - v15;
        __strncat(v2, v15, v20);
        v2[v18] = 0;
        if ( !gCorrectedPOSIXLocale )
          goto LABEL_39;
LABEL_38:
        _uprv_free_58(v2);
        return v2;
      }
      __strcat(v2, v15);
    }
    else if ( !v2 )
    {
      v21 = __strlen(v0);
      v22 = _uprv_malloc_58(v21 + 1);
      v2 = v22;
      if ( !v22 )
        return v2;
      __strcpy(v22, v0);
      if ( gCorrectedPOSIXLocale )
        goto LABEL_38;
LABEL_39:
      gCorrectedPOSIXLocale = v2;
      _ucln_common_registerCleanup_58(17, putil_cleanup);
      return v2;
    }
    if ( gCorrectedPOSIXLocale )
      goto LABEL_38;
    goto LABEL_39;
  }
  return v2;
}
// 11EE6A0: using guessed type __int64 uprv_getPOSIXIDForDefaultLocale(void)::posixID;
// 120A878: using guessed type void *gCorrectedPOSIXLocale;
