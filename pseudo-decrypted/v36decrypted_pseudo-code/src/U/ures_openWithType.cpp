//
// Group: ures_openWithType
// Total functions: 1
//

//----- (00000000003B1D4C) ----------------------------------------------------
char *__fastcall ures_openWithType(char *a1, const char *a2, char *a3, int a4, int *a5)
{
  char *v5; // x19
  unsigned int v10; // w8
  unsigned int v11; // w8
  int v12; // w8
  const char **inited; // x0
  const char **v14; // x22
  int v16; // w8
  int v17; // w8
  const char **FirstExisting; // x0
  _BOOL4 v19; // w8
  int v20; // w24
  __int64 Default_58; // x0
  const char **v22; // x0
  const char **v23; // x23
  const char **v24; // x0
  char *v25; // x8
  int v26; // w0
  __int64 v27; // x8
  size_t v28; // x0
  char *v29; // x0
  __int64 v30; // x23
  int v31; // w9
  int v32; // w9
  _BOOL4 v33; // w21
  __int64 v34; // x26
  char *v35; // x0
  __int64 v36; // x9
  void *v37; // x0
  char *v38; // x0
  int v39; // w9
  int v40; // w10
  __int128 v41; // q1
  __int128 v42; // q2
  __int128 v43; // q3
  bool v44; // w8
  unsigned int v45; // w1
  int v46; // w0
  const char **v47; // x9
  __int64 *v48; // x8
  __int64 v49; // x9
  __int64 v50; // t1
  __int64 v51; // x10
  __int64 v52; // x8
  __int64 v53; // t1
  void *v54; // x0
  _BYTE v55[4]; // [xsp+4h] [xbp-1CCh] BYREF
  bool v56[4]; // [xsp+8h] [xbp-1C8h] BYREF
  bool v57[4]; // [xsp+Ch] [xbp-1C4h] BYREF
  const char **v58; // [xsp+10h] [xbp-1C0h] BYREF
  void *v59; // [xsp+18h] [xbp-1B8h] BYREF
  int v60; // [xsp+24h] [xbp-1ACh] BYREF
  int v61; // [xsp+28h] [xbp-1A8h] BYREF
  int v62; // [xsp+2Ch] [xbp-1A4h] BYREF
  char v63[160]; // [xsp+30h] [xbp-1A0h] BYREF
  char v64[160]; // [xsp+D0h] [xbp-100h] BYREF
  __int64 v65; // [xsp+170h] [xbp-60h]

  v65 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *a5 > 0 )
    return 0;
  v5 = a1;
  if ( a4 == 2 )
  {
    v11 = atomic_load(&gCacheInitOnce);
    if ( v11 == 2 || !icu_58::umtx_initImplPreInit(&gCacheInitOnce) )
    {
      v12 = dword_11F07EC;
      if ( dword_11F07EC >= 1 )
      {
LABEL_21:
        v5 = 0;
        *a5 = v12;
        return v5;
      }
    }
    else
    {
      cache = _uhash_open_58(hashEntry, compareEntries, 0, a5);
      _ucln_common_registerCleanup_58(21, ures_cleanup);
      dword_11F07EC = *a5;
      icu_58::umtx_initImplPostInit(&gCacheInitOnce);
    }
    if ( *a5 > 0 )
      return 0;
    _umtx_lock_58(&resbMutex);
    inited = init_entry(a3, a2, a5);
    if ( *a5 > 0 )
      goto LABEL_17;
    v14 = inited;
    if ( *(inited + 28) )
    {
      --*(inited + 27);
LABEL_17:
      v14 = 0;
      v59 = 0;
      goto LABEL_18;
    }
    v59 = inited;
    v26 = __strcmp(a3, "root");
    v27 = v14;
    if ( !v26 )
      goto LABEL_109;
    v27 = v14;
    if ( v14[2] )
      goto LABEL_109;
    v27 = v14;
    if ( *(v14 + 96) )
      goto LABEL_109;
    v28 = __strlen(a3);
    v27 = v14;
    if ( v28 > 0x9C )
      goto LABEL_109;
    ____strcpy_chk(v64, a3, 157);
    v29 = ____strrchr_chk(v64, 95, 0x9Du);
    v30 = v14;
    if ( v29 )
    {
      *v29 = 0;
      v30 = v14;
      if ( strcmp(v64, "root") )
      {
        if ( !loadParentsExceptRoot(&v59, v64, a5) )
        {
LABEL_61:
          if ( *a5 > 0 )
          {
LABEL_62:
            v14 = 0;
            goto LABEL_18;
          }
          v27 = v59;
LABEL_109:
          v50 = *(v27 + 16);
          v48 = (v27 + 16);
          v49 = v50;
          if ( v50 )
          {
            do
            {
              ++*(v49 + 108);
              v51 = *v48;
              v52 = *v48;
              v53 = *(v52 + 16);
              v48 = (v52 + 16);
              v49 = v53;
            }
            while ( v53 );
            v59 = v51;
          }
LABEL_18:
          _umtx_unlock_58(&resbMutex);
          if ( *a5 <= 0 )
            goto LABEL_75;
          return 0;
        }
        v30 = v59;
      }
    }
    if ( __strcmp(*v30, "root") && !*(v30 + 16) )
    {
      if ( *a5 >= 1 )
        goto LABEL_62;
      v62 = 0;
      v54 = init_entry("root", *(v30 + 8), &v62);
      if ( v62 < 1 )
      {
        *(v30 + 16) = v54;
        v59 = v54;
      }
      else
      {
        *a5 = v62;
      }
    }
    goto LABEL_61;
  }
  _uloc_getBaseName_58(a3);
  if ( *a5 > 0 || *a5 == -124 )
  {
    v12 = 1;
    goto LABEL_21;
  }
  v60 = 0;
  v58 = 0;
  v57[0] = 0;
  v56[0] = 0;
  v55[0] = 1;
  v10 = atomic_load(&gCacheInitOnce);
  if ( v10 == 2 || !icu_58::umtx_initImplPreInit(&gCacheInitOnce) )
  {
    v16 = dword_11F07EC;
    if ( dword_11F07EC >= 1 )
    {
      v14 = 0;
      *a5 = dword_11F07EC;
      if ( v16 <= 0 )
        goto LABEL_75;
      return 0;
    }
  }
  else
  {
    cache = _uhash_open_58(hashEntry, compareEntries, 0, a5);
    _ucln_common_registerCleanup_58(21, ures_cleanup);
    dword_11F07EC = *a5;
    icu_58::umtx_initImplPostInit(&gCacheInitOnce);
  }
  v17 = *a5;
  if ( *a5 > 0 )
  {
LABEL_70:
    v14 = 0;
    if ( v17 <= 0 )
      goto LABEL_75;
    return 0;
  }
  ____strncpy_chk2(v64, v63, 156, 157, 157);
  v64[156] = 0;
  _umtx_lock_58(&resbMutex);
  FirstExisting = findFirstExisting(a2, v64, v56, v55, v57, &v60);
  v14 = FirstExisting;
  if ( !FirstExisting )
  {
    v19 = v56[0];
    v20 = 0;
    goto LABEL_34;
  }
  v19 = v56[0];
  v20 = 1;
  v58 = FirstExisting;
  if ( !v55[0] || v56[0] )
  {
LABEL_34:
    if ( a4 )
      goto LABEL_42;
    goto LABEL_35;
  }
  if ( !loadParentsExceptRoot(&v58, v64, a5) )
    goto LABEL_69;
  v19 = 0;
  v20 = 1;
  if ( a4 )
  {
LABEL_42:
    if ( v14 )
      goto LABEL_43;
LABEL_48:
    strcpy(v64, "root");
    v24 = findFirstExisting(a2, v64, v56, v55, v57, &v60);
    if ( !v24 )
    {
      v14 = 0;
      *a5 = 2;
      goto LABEL_69;
    }
    v14 = v24;
    v58 = v24;
    v60 = -127;
    if ( v56[0] )
      goto LABEL_69;
LABEL_66:
    v25 = v24[2];
    if ( !v25 )
    {
LABEL_68:
      v58 = v24;
      goto LABEL_69;
    }
    do
    {
LABEL_67:
      v31 = *(v25 + 27);
      v24 = v25;
      v25 = *(v25 + 2);
      *(v24 + 27) = v31 + 1;
    }
    while ( v25 );
    goto LABEL_68;
  }
LABEL_35:
  if ( v14 || v57[0] || v19 )
    goto LABEL_42;
  Default_58 = _uloc_getDefault_58();
  ____strcpy_chk(v64, Default_58, 157);
  v22 = findFirstExisting(a2, v64, v56, v55, v57, &v60);
  v60 = -127;
  if ( !v22 )
    goto LABEL_48;
  v19 = v56[0];
  v14 = v22;
  v20 = 1;
  v58 = v22;
  v57[0] = 1;
  if ( v55[0] && !v56[0] )
  {
    if ( !loadParentsExceptRoot(&v58, v64, a5) )
      goto LABEL_69;
    v20 = 1;
    goto LABEL_44;
  }
LABEL_43:
  if ( v19 )
    goto LABEL_69;
LABEL_44:
  v23 = v58;
  if ( !__strcmp(*v58, "root") || v23[2] )
  {
    v24 = v23;
    v25 = v23[2];
    if ( !v25 )
      goto LABEL_68;
    goto LABEL_67;
  }
  if ( *(v14 + 96) )
  {
    v24 = v23;
    goto LABEL_66;
  }
  if ( *a5 <= 0 )
  {
    v61 = 0;
    v24 = init_entry("root", v23[1], &v61);
    if ( v61 < 1 )
    {
      v23[2] = v24;
      v58 = v24;
      if ( !v20 )
      {
        *(v14 + 28) = -127;
        v25 = v24[2];
        if ( !v25 )
          goto LABEL_68;
        goto LABEL_67;
      }
      goto LABEL_66;
    }
    *a5 = v61;
  }
LABEL_69:
  _umtx_unlock_58(&resbMutex);
  v17 = *a5;
  if ( *a5 > 0 )
    goto LABEL_70;
  v32 = v60;
  if ( v60 )
  {
    *a5 = v60;
    v17 = v32;
  }
  if ( v17 > 0 )
    return 0;
LABEL_75:
  if ( !v14 )
  {
    v12 = 2;
    goto LABEL_21;
  }
  if ( v5 )
  {
    if ( *(v5 + 45) == 19700503 )
    {
      v33 = *(v5 + 46) != 19641227;
      v34 = *(v5 + 1);
      if ( !v34 )
        goto LABEL_87;
    }
    else
    {
      v33 = 1;
      v34 = *(v5 + 1);
      if ( !v34 )
      {
LABEL_87:
        v37 = *(v5 + 2);
        if ( v37 )
          _uprv_free_58(v37);
        v38 = *(v5 + 4);
        if ( v38 && v38 != v5 + 104 )
          _uprv_free_58(v38);
        *(v5 + 4) = 0;
        *(v5 + 42) = 0;
        goto LABEL_93;
      }
    }
    _umtx_lock_58(&resbMutex);
    do
    {
      v36 = *(v34 + 16);
      --*(v34 + 108);
      v34 = v36;
    }
    while ( v36 );
    _umtx_unlock_58(&resbMutex);
    goto LABEL_87;
  }
  v35 = _uprv_malloc_58(0xC8u);
  if ( !v35 )
  {
    _umtx_lock_58(&resbMutex);
    do
    {
      v47 = v14[2];
      --*(v14 + 27);
      v14 = v47;
    }
    while ( v47 );
    _umtx_unlock_58(&resbMutex);
    v12 = 7;
    goto LABEL_21;
  }
  v5 = v35;
  v33 = 0;
LABEL_93:
  if ( v33 )
    v39 = 0;
  else
    v39 = 19700503;
  if ( v33 )
    v40 = 0;
  else
    v40 = 19641227;
  *(v5 + 24) = 0;
  *(v5 + 10) = 0u;
  *(v5 + 11) = 0u;
  *v5 = 0u;
  *(v5 + 1) = 0u;
  *(v5 + 8) = 0u;
  *(v5 + 9) = 0u;
  *(v5 + 6) = 0u;
  *(v5 + 7) = 0u;
  *(v5 + 4) = 0u;
  *(v5 + 5) = 0u;
  *(v5 + 2) = 0u;
  *(v5 + 3) = 0u;
  *(v5 + 1) = v14;
  *(v5 + 3) = v14;
  *(v5 + 45) = v39;
  *(v5 + 46) = v40;
  v41 = *(v14 + 9);
  v42 = *(v14 + 7);
  v43 = *(v14 + 5);
  v44 = 0;
  *(v5 + 88) = *(v14 + 11);
  *(v5 + 72) = v41;
  *(v5 + 56) = v42;
  *(v5 + 40) = v43;
  if ( a4 != 2 )
    v44 = v5[96] == 0;
  v45 = *(v5 + 18);
  v5[176] = v44;
  v5[177] = 1;
  *(v5 + 43) = v45;
  v46 = _res_countArrayItems_58((v5 + 40), v45);
  *(v5 + 47) = -1;
  *(v5 + 48) = v46;
  return v5;
}
// 182760: using guessed type __int64 __fastcall ____strncpy_chk2(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD);
// 182A00: using guessed type __int64 __fastcall ____strcpy_chk(_QWORD, _QWORD, _QWORD);
// 495BBC: using guessed type __int64 _uloc_getDefault_58(void);
// 11EFD88: using guessed type __int64 cache;
// 11F07E8: using guessed type int gCacheInitOnce;
// 11F07EC: using guessed type int dword_11F07EC;
// 11F6570: using guessed type pthread_mutex_t resbMutex;
