//
// Group: ures_getFunctionalEquivalent_58
// Total functions: 1
//

//----- (00000000003E88E0) ----------------------------------------------------
__int64 __fastcall _ures_getFunctionalEquivalent_58(
        _BYTE *a1,
        int a2,
        const char *a3,
        const char *a4,
        const char *a5,
        char *a6,
        char *a7,
        char a8,
        int *a9)
{
  __int64 result; // x0
  void **v18; // x0
  void **v19; // x26
  const char *v20; // x0
  char v21; // w8
  char *v22; // x0
  int v23; // w8
  char *v24; // x28
  unsigned __int16 *StringByKey_58; // x0
  unsigned __int16 *v26; // x27
  int v27; // w0
  char *v28; // x0
  char *v29; // x28
  size_t v30; // x27
  unsigned __int16 *v31; // x0
  unsigned __int16 *v32; // x27
  int v33; // w0
  int v34; // w8
  char *v35; // x0
  char *v36; // x28
  size_t v37; // x27
  unsigned __int16 *v38; // x0
  unsigned __int16 *v39; // x27
  int v40; // w0
  size_t v41; // x24
  char *v42; // x1
  size_t v43; // x0
  int v44; // w23
  unsigned int v45; // w22
  int v46; // w0
  int v47; // [xsp+8h] [xbp-1E18h]
  int v48; // [xsp+10h] [xbp-1E10h] BYREF
  int v49; // [xsp+14h] [xbp-1E0Ch] BYREF
  int v50; // [xsp+18h] [xbp-1E08h] BYREF
  int v51; // [xsp+1Ch] [xbp-1E04h] BYREF
  _OWORD v52[12]; // [xsp+20h] [xbp-1E00h] BYREF
  __int64 v53; // [xsp+E0h] [xbp-1D40h]
  _OWORD p[12]; // [xsp+F0h] [xbp-1D30h] BYREF
  __int64 v55; // [xsp+1B0h] [xbp-1C70h]
  char v56[1024]; // [xsp+1B8h] [xbp-1C68h] BYREF
  char v57[1024]; // [xsp+5B8h] [xbp-1868h] BYREF
  char v58[1024]; // [xsp+9B8h] [xbp-1468h] BYREF
  _BYTE v59[1024]; // [xsp+DB8h] [xbp-1068h] BYREF
  char v60[1024]; // [xsp+11B8h] [xbp-C68h] BYREF
  char v61[1024]; // [xsp+15B8h] [xbp-868h] BYREF
  _QWORD v62[131]; // [xsp+19B8h] [xbp-468h] BYREF

  v62[128] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  __memset(v62, 0, 0x400u);
  __memset(v61, 0, sizeof(v61));
  __memset(v60, 0, sizeof(v60));
  __memset(v59, 0, sizeof(v59));
  __memset(v56, 0, sizeof(v56));
  v51 = 0;
  result = 0;
  if ( *a9 > 0 )
    return result;
  _uloc_getKeywordValue_58(a6, a5, v62, 1023, &v51);
  if ( v62[0] == *"default" )
    LOBYTE(v62[0]) = 0;
  _uloc_getBaseName_58(a6);
  v55 = 0;
  memset(p, 0, sizeof(p));
  memset(v52, 0, sizeof(v52));
  v53 = 0;
  ____strcpy_chk(v57, v59, 1024);
  ____strcpy_chk(v58, v59, 1024);
  if ( a7 )
  {
    v18 = _ures_openAvailableLocales_58(a3, &v51);
    *a7 = 1;
    v19 = v18;
    if ( v51 <= 0 )
    {
      do
      {
        v20 = _uenum_next_58(v19, 0, &v51);
        if ( !v20 )
        {
          v21 = 0;
          goto LABEL_11;
        }
      }
      while ( __strcmp(v20, v57) );
      v21 = 1;
LABEL_11:
      *a7 = v21;
    }
    _uenum_close_58(v19);
  }
  if ( v51 > 0 )
  {
    *a9 = v51;
    return 0;
  }
  v47 = a2;
  do
  {
    v51 = 0;
    v22 = ures_openWithType(0, a3, v57, 0, &v51);
    v23 = v51;
    v24 = v22;
    if ( a7 && (v51 | 1) == 0xFFFFFF81 )
      *a7 = 0;
    if ( v23 >= 1 )
    {
      *a9 = v23;
      v51 = 0;
      if ( !v22 )
        goto LABEL_26;
      goto LABEL_25;
    }
    if ( !v23 )
    {
      _ures_getByKey_58(v22, a4, p, &v51);
      if ( !v51 )
      {
        StringByKey_58 = _ures_getStringByKey_58(p, "default", &v50, &v51);
        if ( v51 <= 0 )
        {
          if ( v50 )
          {
            v26 = StringByKey_58;
            v27 = _u_strlen_58(StringByKey_58);
            _u_UCharsToChars_58(v26, v61, v27);
            ____strcpy_chk(v60, v57, 1024);
            if ( !LOBYTE(v62[0]) )
            {
              ____strcpy_chk(v62, v61, 1024);
              v51 = 0;
              if ( !v24 )
                goto LABEL_26;
LABEL_25:
              ____strcpy_chk(v58, **(v24 + 3), 1024);
              goto LABEL_26;
            }
          }
        }
      }
    }
    v51 = 0;
    if ( v24 )
      goto LABEL_25;
LABEL_26:
    _uloc_getParent_58(v58, v57, 1024, &v51);
    _ures_close_58(v24);
    if ( v61[0] )
      break;
    if ( !v58[0] )
      break;
    if ( !strcmp(v58, "root") )
      break;
    a7 = 0;
  }
  while ( *a9 < 1 );
  ____strcpy_chk(v57, v59, 1024);
  ____strcpy_chk(v58, v59, 1024);
  while ( 1 )
  {
    v51 = 0;
    v28 = ures_openWithType(0, a3, v57, 0, &v51);
    v29 = v28;
    if ( v51 < 1 )
    {
      if ( !v51 )
      {
        _ures_getByKey_58(v28, a4, p, &v51);
        if ( !v51 )
        {
          _ures_getByKey_58(p, v62, v52, &v51);
          if ( !v51 )
          {
            ____strcpy_chk(v56, v57, 1024);
            if ( !v56[0] )
              strcpy(v56, "root");
            v30 = ____strlen_chk(v60, 0x400u);
            if ( v30 > ____strlen_chk(v56, 0x400u) )
            {
              v31 = _ures_getStringByKey_58(p, "default", &v49, &v51);
              if ( v51 <= 0 )
              {
                if ( v49 )
                {
                  v32 = v31;
                  v33 = _u_strlen_58(v31);
                  _u_UCharsToChars_58(v32, v61, v33);
                  ____strcpy_chk(v60, v56, 1024);
                }
              }
            }
          }
        }
      }
    }
    else
    {
      *a9 = v51;
    }
    v51 = 0;
    ____strcpy_chk(v58, v57, 1024);
    _uloc_getParent_58(v58, v57, 1023, &v51);
    _ures_close_58(v29);
    v34 = v56[0];
    if ( v56[0] || !v58[0] )
      break;
    if ( *a9 > 0 )
      goto LABEL_53;
  }
  if ( v56[0] )
    goto LABEL_71;
LABEL_53:
  if ( !__strcmp(v62, v61) )
  {
    v34 = 0;
  }
  else
  {
    ____strcpy_chk(v62, v61, 1024);
    ____strcpy_chk(v57, v59, 1024);
    ____strcpy_chk(v58, v59, 1024);
    while ( 1 )
    {
      v51 = 0;
      v35 = ures_openWithType(0, a3, v57, 0, &v51);
      v36 = v35;
      if ( v51 < 1 )
      {
        if ( !v51 )
        {
          _ures_getByKey_58(v35, a4, p, &v51);
          if ( !v51 )
          {
            _ures_getByKey_58(p, v62, v52, &v51);
            if ( !v51 )
            {
              ____strcpy_chk(v56, v57, 1024);
              if ( !v56[0] )
                strcpy(v56, "root");
              v37 = ____strlen_chk(v60, 0x400u);
              if ( v37 > ____strlen_chk(v56, 0x400u) )
              {
                v38 = _ures_getStringByKey_58(p, "default", &v48, &v51);
                if ( v51 <= 0 )
                {
                  if ( v48 )
                  {
                    v39 = v38;
                    v40 = _u_strlen_58(v38);
                    _u_UCharsToChars_58(v39, v61, v40);
                    ____strcpy_chk(v60, v56, 1024);
                  }
                }
              }
            }
          }
        }
      }
      else
      {
        *a9 = v51;
      }
      v51 = 0;
      ____strcpy_chk(v58, v57, 1024);
      _uloc_getParent_58(v58, v57, 1023, &v51);
      _ures_close_58(v36);
      v34 = v56[0];
      if ( v56[0] || !v58[0] )
        break;
      if ( *a9 > 0 )
        goto LABEL_82;
    }
  }
LABEL_71:
  if ( *a9 <= 0 )
  {
    if ( v34 )
    {
      if ( a8 )
      {
        v41 = ____strlen_chk(v60, 0x400u);
        if ( v41 <= ____strlen_chk(v56, 0x400u) && !__strcmp(v62, v61) )
          LOBYTE(v62[0]) = 0;
      }
    }
    else
    {
      *a9 = 2;
    }
    ____strcpy_chk(v58, v56, 1024);
    if ( LOBYTE(v62[0]) )
    {
      ____strcat_chk(v58, "@", 1024);
      ____strcat_chk(v58, a5, 1024);
      ____strcat_chk(v58, "=", 1024);
      v42 = v62;
      goto LABEL_80;
    }
    if ( !a8 )
    {
      ____strcat_chk(v58, "@", 1024);
      ____strcat_chk(v58, a5, 1024);
      ____strcat_chk(v58, "=", 1024);
      v42 = v61;
LABEL_80:
      ____strcat_chk(v58, v42, 1024);
    }
  }
LABEL_82:
  _ures_close_58(p);
  _ures_close_58(v52);
  v43 = ____strlen_chk(v58, 0x400u);
  if ( *a9 <= 0 )
  {
    v44 = v47;
    v45 = v43;
    v46 = _uprv_min_58(v43, v47);
    if ( v46 >= 1 )
      ____strncpy_chk2(a1, v58, v46, -1, 1024);
    if ( !v45 )
      *a9 = 2;
  }
  else
  {
    v44 = v47;
    v45 = 0;
    *a1 = 0;
  }
  return _u_terminateChars_58(a1, v44, v45, a9);
}
// 1818B0: using guessed type __int64 __fastcall ____strcat_chk(_QWORD, _QWORD, _QWORD);
// 182760: using guessed type __int64 __fastcall ____strncpy_chk2(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD);
// 182A00: using guessed type __int64 __fastcall ____strcpy_chk(_QWORD, _QWORD, _QWORD);
