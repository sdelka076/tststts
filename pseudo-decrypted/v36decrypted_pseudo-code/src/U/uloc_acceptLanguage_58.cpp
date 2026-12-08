//
// Group: uloc_acceptLanguage_58
// Total functions: 1
//

//----- (0000000000241754) ----------------------------------------------------
__int64 __fastcall _uloc_acceptLanguage_58(char *a1, int a2, _DWORD *a3, __int64 a4, int a5, __int64 a6, int *a7)
{
  _QWORD *v15; // x0
  _QWORD *v16; // x20
  __int64 v17; // x22
  int v18; // w23
  __int64 v19; // x28
  __int64 v20; // x24
  __int64 _58; // x0
  const char *v22; // x28
  int v23; // w27
  void *v24; // x0
  int v25; // w22
  __int64 v26; // x23
  const char *v27; // x0
  const char *v28; // x0
  const char *v29; // x27
  int v30; // w26
  int Parent_58; // w26
  void **v32; // x19
  void *v33; // t1
  int v34; // w0
  void **v35; // x23
  void *v36; // t1
  __int64 v37; // x0
  int v38; // w1
  unsigned int v39; // w2
  int v40; // w0
  __int64 i; // x22
  _DWORD *v42; // [xsp+8h] [xbp-118h]
  int v43; // [xsp+14h] [xbp-10Ch]
  char *v44; // [xsp+18h] [xbp-108h]
  char v45[160]; // [xsp+20h] [xbp-100h] BYREF
  __int64 v46; // [xsp+C0h] [xbp-60h]

  v46 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *a7 > 0 )
    return 0xFFFFFFFFLL;
  v15 = _uprv_malloc_58(8LL * a5);
  if ( !v15 )
  {
    *a7 = 7;
    return 0xFFFFFFFFLL;
  }
  v16 = v15;
  if ( a5 < 1 )
  {
LABEL_32:
    _uprv_free_58(v16);
    return 0xFFFFFFFFLL;
  }
  v44 = a1;
  v43 = a2;
  v17 = 0;
  v18 = 0;
  v19 = a5;
  v42 = a3;
  do
  {
    v20 = v19;
    _58 = _uenum_next_58(a6, 0, a7);
    if ( _58 )
    {
      v22 = _58;
      do
      {
        v23 = __strlen(v22);
        if ( !__strcmp(*(a4 + 8 * v17), v22) )
        {
          if ( v42 )
            *v42 = 1;
          if ( v23 >= 1 )
          {
            v34 = _uprv_min_58(v23, v43);
            __strncpy(v44, v22, v34);
          }
          if ( v17 )
          {
            v17 = v17;
            v35 = v16;
            do
            {
              v36 = *v35++;
              _uprv_free_58(v36);
              --v17;
            }
            while ( v17 );
          }
          _uprv_free_58(v16);
          v37 = v44;
          v38 = v43;
          v39 = v23;
          return _u_terminateChars_58(v37, v38, v39, a7);
        }
        if ( v18 < v23 )
          v18 = v23;
        v22 = _uenum_next_58(a6, 0, a7);
      }
      while ( v22 );
    }
    _uenum_reset_58(a6, a7);
    if ( _uloc_getParent_58(*(a4 + 8 * v17), v45, 158, a7) )
      v24 = _uprv_strdup_58(v45);
    else
      v24 = 0;
    v16[v17++] = v24;
    v19 = v20;
  }
  while ( v17 != v20 );
  v25 = v18 - 1;
  if ( v18 - 1 < 1 )
  {
LABEL_30:
    v32 = v16;
    do
    {
      v33 = *v32++;
      _uprv_free_58(v33);
      --v19;
    }
    while ( v19 );
    goto LABEL_32;
  }
LABEL_17:
  v26 = 0;
  v27 = *v16;
  if ( *v16 )
    goto LABEL_20;
  do
  {
    do
    {
LABEL_18:
      if ( ++v26 == v20 )
      {
        if ( v42 )
          *v42 = 0;
        if ( --v25 <= 0 )
          goto LABEL_30;
        goto LABEL_17;
      }
      v27 = v16[v26];
    }
    while ( !v27 );
LABEL_20:
    ;
  }
  while ( v25 != __strlen(v27) );
  do
  {
    v28 = _uenum_next_58(a6, 0, a7);
    if ( !v28 )
    {
      _uenum_reset_58(a6, a7);
      Parent_58 = _uloc_getParent_58(v16[v26], v45, 158, a7);
      _uprv_free_58(v16[v26]);
      if ( Parent_58 )
        v16[v26] = _uprv_strdup_58(v45);
      else
        v16[v26] = 0;
      goto LABEL_18;
    }
    v29 = v28;
    v30 = __strlen(v28);
  }
  while ( __strcmp(v16[v26], v29) );
  if ( v42 )
    *v42 = 2;
  if ( v30 >= 1 )
  {
    v40 = _uprv_min_58(v30, v43);
    __strncpy(v44, v29, v40);
  }
  for ( i = 0; i != v20; ++i )
    _uprv_free_58(v16[i]);
  _uprv_free_58(v16);
  v38 = v43;
  v37 = v44;
  v39 = v30;
  return _u_terminateChars_58(v37, v38, v39, a7);
}
// 2418C8: conditional instruction was optimized away because %var_120.4>=1
// 24199C: conditional instruction was optimized away because %var_120.4>=1
