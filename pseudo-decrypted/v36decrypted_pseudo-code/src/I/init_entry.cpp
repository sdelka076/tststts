//
// Group: init_entry
// Total functions: 1
//

//----- (00000000005494B0) ----------------------------------------------------
void *__fastcall init_entry(const char *a1, const char *a2, int *a3)
{
  void *result; // x0
  const char *Default_58; // x22
  __int64 _58; // x23
  int v8; // w8
  char **v9; // x20
  size_t v10; // x0
  char *v11; // x26
  char *v12; // x0
  char *v13; // x0
  void **v14; // x27
  char *v15; // x1
  int v16; // w8
  __int64 inited; // x0
  __int64 v18; // x0
  char *v19; // x0
  char *v20; // x8
  char *v21; // x8
  char *v22; // x9
  char *v23; // x0
  char *v24; // x8
  char *v25; // x8
  char *v26; // x9
  __int64 v27; // x8
  unsigned int Resource_58; // w0
  unsigned __int16 *String_58; // x0
  int v30; // [xsp+0h] [xbp-150h] BYREF
  int v31; // [xsp+4h] [xbp-14Ch] BYREF
  _QWORD v32[15]; // [xsp+8h] [xbp-148h] BYREF
  _OWORD v33[6]; // [xsp+80h] [xbp-D0h] BYREF
  int v34; // [xsp+E0h] [xbp-70h]
  __int64 v35; // [xsp+F0h] [xbp-60h]

  v35 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v34 = 0;
  memset(v33, 0, sizeof(v33));
  v31 = 0;
  if ( *a3 > 0 )
    return 0;
  if ( a1 )
  {
    if ( *a1 )
      Default_58 = a1;
    else
      Default_58 = "root";
  }
  else
  {
    Default_58 = _uloc_getDefault_58();
  }
  v32[0] = Default_58;
  v32[1] = a2;
  _58 = _uhash_get_58(cache, v32);
  if ( !_58 )
  {
    result = _uprv_malloc_58(0x78u);
    if ( !result )
    {
      v8 = 7;
LABEL_18:
      *a3 = v8;
      return result;
    }
    v9 = result;
    *(result + 14) = 0;
    *(result + 5) = 0u;
    *(result + 6) = 0u;
    *(result + 3) = 0u;
    *(result + 4) = 0u;
    *(result + 1) = 0u;
    *(result + 2) = 0u;
    *result = 0u;
    v10 = __strlen(Default_58);
    v11 = (v9 + 13);
    if ( v10 > 2 )
    {
      v12 = _uprv_malloc_58(((v10 << 32) + 0x100000000LL) >> 32);
      *v9 = v12;
      if ( !v12 )
        goto LABEL_24;
    }
    else
    {
      v12 = (v9 + 13);
      *v9 = v11;
    }
    __strcpy(v12, Default_58);
    if ( *a3 >= 1 )
    {
LABEL_25:
      _uprv_free_58(v9);
      return 0;
    }
    if ( !a2 )
    {
      v14 = (v9 + 1);
      v15 = v9[1];
LABEL_27:
      _res_load_58(v9 + 5, v15, *v9, a3);
      if ( *a3 >= 1 )
      {
        v16 = -128;
LABEL_29:
        *a3 = v16;
LABEL_36:
        *(v9 + 28) = v16;
        goto LABEL_37;
      }
      if ( *(v9 + 98) )
      {
        inited = init_entry("pool", *v14, a3);
        v16 = *a3;
        if ( *a3 <= 0 )
        {
          if ( inited && !*(inited + 112) && *(inited + 97) )
          {
            v9[4] = inited;
            v27 = *(inited + 48);
            if ( *(v9[6] + 8) != *(v27 + 32) )
            {
              v16 = 3;
              goto LABEL_29;
            }
            v9[8] = (v27 + 4 + 4LL * *(v27 + 4));
            v9[10] = *(inited + 56);
            goto LABEL_65;
          }
          v16 = 3;
          *a3 = 3;
        }
        v9[4] = inited;
        goto LABEL_36;
      }
LABEL_65:
      Resource_58 = _res_getResource_58((v9 + 5), "%%ALIAS");
      if ( Resource_58 != -1 )
      {
        String_58 = _res_getString_58((v9 + 5), Resource_58, &v31);
        if ( String_58 )
        {
          if ( v31 >= 1 )
          {
            _u_UCharsToChars_58(String_58, v33, v31 + 1);
            v9[3] = init_entry(v33, a2, a3);
          }
        }
      }
LABEL_37:
      v18 = _uhash_get_58(cache, v9);
      if ( v18 )
      {
        _58 = v18;
        _res_unload_58(v9 + 5);
        v19 = *v9;
        if ( *v9 && v19 != v11 )
          _uprv_free_58(v19);
        if ( *v14 )
          _uprv_free_58(*v14);
        v20 = v9[4];
        if ( v20 )
          --*(v20 + 27);
        v21 = v9[3];
        if ( v21 )
        {
          do
          {
            v22 = v21;
            v21 = *(v21 + 3);
          }
          while ( v21 );
          --*(v22 + 27);
        }
        _uprv_free_58(v9);
      }
      else
      {
        v30 = 0;
        _uhash_put_58(cache, v9, v9, &v30);
        if ( v30 >= 1 )
        {
          *a3 = v30;
          _res_unload_58(v9 + 5);
          v23 = *v9;
          if ( *v9 && v23 != v11 )
            _uprv_free_58(v23);
          if ( *v14 )
            _uprv_free_58(*v14);
          v24 = v9[4];
          if ( v24 )
            --*(v24 + 27);
          v25 = v9[3];
          if ( v25 )
          {
            do
            {
              v26 = v25;
              v25 = *(v25 + 3);
            }
            while ( v25 );
            --*(v26 + 27);
          }
          _uprv_free_58(v9);
          return 0;
        }
        _58 = v9;
      }
      goto LABEL_10;
    }
    v13 = _uprv_strdup_58(a2);
    v9[1] = v13;
    v14 = (v9 + 1);
    if ( v13 )
    {
      v15 = v13;
      goto LABEL_27;
    }
LABEL_24:
    *a3 = 7;
    goto LABEL_25;
  }
  do
  {
LABEL_10:
    result = _58;
    _58 = *(_58 + 24);
  }
  while ( _58 );
  v8 = *(result + 28);
  ++*(result + 27);
  if ( v8 && *a3 <= 0 )
    goto LABEL_18;
  return result;
}
// 549750: conditional instruction was optimized away because x23.8!=0
// 5497F4: conditional instruction was optimized away because x20.8!=0
// 495BBC: using guessed type __int64 _uloc_getDefault_58(void);
// 11EFD88: using guessed type __int64 cache;
