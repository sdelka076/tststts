//
// Group: init_resb_result
// Total functions: 1
//

//----- (00000000002E4D34) ----------------------------------------------------
__int64 __fastcall init_resb_result(
        _OWORD *a1,
        unsigned int a2,
        const char *a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6,
        int a7,
        _QWORD *a8,
        int *a9)
{
  _QWORD *v9; // x20
  __int64 v10; // x24
  unsigned __int16 *Alias_58; // x0
  int v20; // w21
  const char *v21; // x0
  int v22; // w8
  int v23; // w8
  __int64 v24; // x24
  __int64 v25; // x9
  void *v26; // x0
  char *v27; // x0
  int v28; // w8
  _QWORD *v29; // x0
  __int64 v30; // x8
  char *v31; // x1
  int v32; // w2
  __int64 v33; // x0
  char *v34; // x1
  __int64 v35; // x8
  __int128 v36; // q3
  __int128 v37; // q1
  __int128 v38; // q2
  int v39; // w25
  char *v40; // x25
  char *v41; // x0
  const char *v42; // x21
  const char *v43; // x25
  char *v44; // x0
  const char *v45; // x21
  char *v46; // x0
  char *v47; // x2
  char *v48; // x0
  char *v49; // x0
  char *v50; // x25
  _BYTE *v51; // x21
  __int64 v52; // x23
  char *v53; // x22
  size_t v54; // x0
  const char *v55; // x8
  unsigned int v56; // w26
  unsigned int Resource_58; // w27
  __int64 inited; // x0
  const char *v59; // x1
  unsigned int v60; // w26
  int v61; // w8
  unsigned int TableItemByIndex_58; // w0
  __int64 v63; // x0
  int v64; // [xsp+10h] [xbp-360h]
  unsigned __int16 *v65; // [xsp+18h] [xbp-358h]
  char *v66; // [xsp+18h] [xbp-358h]
  char *v67; // [xsp+20h] [xbp-350h] BYREF
  const char *v68; // [xsp+28h] [xbp-348h] BYREF
  int v69; // [xsp+34h] [xbp-33Ch] BYREF
  const char *v70; // [xsp+38h] [xbp-338h] BYREF
  int v71; // [xsp+44h] [xbp-32Ch] BYREF
  char v72[256]; // [xsp+48h] [xbp-328h] BYREF
  _BYTE v73[256]; // [xsp+148h] [xbp-228h] BYREF
  _BYTE v74[200]; // [xsp+248h] [xbp-128h] BYREF
  __int64 v75; // [xsp+310h] [xbp-60h]

  v9 = a8;
  v75 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !a9 || *a9 > 0 )
    return v9;
  if ( !a6 )
  {
    v23 = 1;
LABEL_12:
    v10 = 0;
    *a9 = v23;
    return v10;
  }
  if ( a2 >> 28 != 3 )
  {
    if ( a8 )
    {
      v24 = a8[1];
      if ( v24 )
      {
        _umtx_lock_58(&resbMutex);
        do
        {
          v25 = *(v24 + 16);
          --*(v24 + 108);
          v24 = v25;
        }
        while ( v25 );
        _umtx_unlock_58(&resbMutex);
      }
      v26 = v9[2];
      if ( v26 )
        _uprv_free_58(v26);
      v10 = a6;
      if ( a6 == v9 )
      {
LABEL_29:
        *(v10 + 8) = a5;
        _umtx_lock_58(&resbMutex);
        v30 = *(a5 + 16);
        ++*(a5 + 108);
        for ( ; v30; v30 = *(v30 + 16) )
          ++*(v30 + 108);
        _umtx_unlock_58(&resbMutex);
        *(v10 + 176) = 0;
        *(v10 + 188) = -1;
        *v10 = a3;
        *(v10 + 24) = *(a6 + 24);
        if ( v10 != a6 )
        {
          v31 = *(a6 + 32);
          if ( v31 )
            ures_appendResPath(v10, v31, *(a6 + 168), a9);
        }
        if ( a3 )
        {
          v32 = __strlen(a3);
          v33 = v10;
          v34 = a3;
        }
        else
        {
          if ( (a4 & 0x80000000) != 0 )
          {
LABEL_40:
            if ( v10 + 104 == *(v10 + 32) )
              v35 = *(v10 + 168);
            else
              v35 = 0;
            __memset((v10 + v35 + 104), 0, 64 - v35);
            *(v10 + 16) = 0;
            *(v10 + 172) = a2;
            v36 = a1[1];
            v37 = a1[2];
            v38 = a1[3];
            *(v10 + 40) = *a1;
            *(v10 + 88) = v38;
            *(v10 + 72) = v37;
            *(v10 + 56) = v36;
            *(v10 + 192) = _res_countArrayItems_58(v10 + 40, a2);
            return v10;
          }
          v32 = _T_CString_integerToString_58(v72, a4, 0xAu);
          v34 = v72;
          v33 = v10;
        }
        ures_appendResPath(v33, v34, v32, a9);
        if ( *(*(v10 + 168) + *(v10 + 32) - 1LL) != 47 )
          ures_appendResPath(v10, "/", 1, a9);
        goto LABEL_40;
      }
      v27 = v9[4];
      if ( v27 && v27 != (v9 + 13) )
        _uprv_free_58(v27);
      v9[4] = 0;
    }
    else
    {
      v29 = _uprv_malloc_58(0xC8u);
      if ( !v29 )
        goto LABEL_102;
      v9 = v29;
      v29[4] = 0;
      *(v29 + 180) = 0x12BB38B012C9B17LL;
    }
    v10 = v9;
    *(v9 + 42) = 0;
    goto LABEL_29;
  }
  if ( a7 > 255 )
  {
    v28 = 24;
LABEL_45:
    *a9 = v28;
    return v9;
  }
  v71 = 0;
  Alias_58 = _res_getAlias_58(a1, a2, &v71);
  if ( v71 < 1 )
  {
    v28 = 1;
    goto LABEL_45;
  }
  v20 = ++v71;
  v65 = Alias_58;
  v21 = *(a6 + 32);
  if ( v21 )
    v22 = __strlen(v21) + 1;
  else
    v22 = 0;
  if ( v22 >= v20 )
    v39 = v22;
  else
    v39 = v20;
  if ( v39 >= 201 )
  {
    v41 = _uprv_malloc_58(v39);
    if ( !v41 )
      goto LABEL_102;
    v20 = v71;
    v64 = v39;
    v40 = v41;
  }
  else
  {
    v40 = v74;
    v64 = 200;
  }
  _u_UCharsToChars_58(v65, v40, v20);
  v42 = v40;
  v66 = v40;
  if ( *v40 == 47 )
  {
    v43 = v40 + 1;
    v44 = __strchr(v42 + 1, 47);
    if ( v44 )
    {
      *v44 = 0;
      v45 = v44 + 1;
    }
    else
    {
      v45 = &v42[__strlen(v42)];
    }
    if ( !__strcmp(v43, "LOCALE") )
    {
      v43 = *(a5 + 8);
      v47 = **(a6 + 24);
    }
    else
    {
      if ( !__strcmp(v43, "ICUDATA") )
        v43 = 0;
      v48 = __strchr(v45, 47);
      if ( v48 )
      {
        *v48 = 0;
        v47 = v45;
        v45 = v48 + 1;
      }
      else
      {
        v47 = v45;
        v45 = 0;
      }
    }
  }
  else
  {
    v46 = __strchr(v40, 47);
    v45 = v46;
    if ( v46 )
    {
      *v46 = 0;
      v45 = v46 + 1;
    }
    v43 = *(a5 + 8);
    v47 = v66;
  }
  v70 = 0;
  v69 = 0;
  v49 = ures_openWithType(0, v43, v47, 2, &v69);
  v50 = v49;
  if ( v69 <= 0 )
  {
    if ( v45 )
    {
      v52 = *(v49 + 1);
      v53 = v73;
      v67 = v73;
      if ( __strlen(v45) < 0x101 || (v54 = __strlen(v45), (v53 = _uprv_malloc_58(v54 + 1)) != 0) )
      {
        __strcpy(v53, v45);
        v55 = v67;
        v56 = a7 + 1;
        v10 = v50;
        do
        {
          Resource_58 = *(v52 + 72);
          if ( *v55 )
          {
            do
            {
              if ( *a9 > 0 )
                break;
              Resource_58 = _res_findResource_58(v52 + 40, Resource_58, &v67, &v70);
              if ( Resource_58 == -1 )
                break;
              inited = init_resb_result(v52 + 40, Resource_58, v70, 0xFFFFFFFFLL, v52, v10, v56, v9, a9);
              v9 = inited;
              if ( inited )
              {
                Resource_58 = *(inited + 172);
                v52 = *(inited + 8);
              }
              v10 = inited;
            }
            while ( *v67 );
          }
          v52 = *(v52 + 16);
          __strcpy(v53, v45);
          v67 = v53;
          if ( Resource_58 != -1 )
            break;
          v55 = v53;
        }
        while ( v52 );
        if ( Resource_58 == -1 )
        {
          v10 = v9;
          *a9 = 2;
        }
        v51 = v66;
        if ( v53 != v73 )
          _uprv_free_58(v53);
        goto LABEL_108;
      }
      goto LABEL_102;
    }
    v59 = *(a6 + 32);
    v68 = v59;
    if ( v59 )
    {
      v51 = v66;
      __strcpy(v66, v59);
      v68 = v66;
      v60 = _res_findResource_58((v50 + 40), *(v50 + 43), &v68, &v70);
      if ( a3 )
      {
LABEL_90:
        v61 = __strlen(a3) + 1;
        v71 = v61;
        if ( v61 <= v64 )
        {
LABEL_94:
          __memcpy(v51, a3, v61);
          v68 = v51;
          TableItemByIndex_58 = _res_findResource_58((v50 + 40), v60, &v68, &v70);
          goto LABEL_104;
        }
        if ( v51 == v74 )
        {
          v51 = _uprv_malloc_58(v61);
          if ( v51 )
            goto LABEL_93;
        }
        else
        {
          v51 = _uprv_realloc_58(v51, v61);
          if ( v51 )
          {
LABEL_93:
            v61 = v71;
            goto LABEL_94;
          }
        }
        _ures_close_58(v50);
LABEL_102:
        v23 = 7;
        goto LABEL_12;
      }
    }
    else
    {
      v60 = *(v49 + 43);
      v51 = v66;
      if ( a3 )
        goto LABEL_90;
    }
    if ( a4 == -1 )
      goto LABEL_105;
    v63 = (v50 + 40);
    if ( v60 >> 28 <= 5 && ((1 << (v60 >> 28)) & 0x34) != 0 )
      TableItemByIndex_58 = _res_getTableItemByIndex_58(v63, v60, a4, &v68);
    else
      TableItemByIndex_58 = _res_getArrayItem_58(v63, v60, a4);
LABEL_104:
    v60 = TableItemByIndex_58;
LABEL_105:
    if ( v60 == -1 )
    {
      *a9 = 2;
      v10 = v9;
    }
    else
    {
      v10 = init_resb_result(v50 + 40, v60, v70, 0xFFFFFFFFLL, *(v50 + 1), v50, (a7 + 1), v9, a9);
    }
    goto LABEL_108;
  }
  v51 = v66;
  v10 = v9;
  *a9 = v69;
LABEL_108:
  if ( v51 != v74 )
    _uprv_free_58(v51);
  if ( v50 == v10 )
    return v50;
  _ures_close_58(v50);
  return v10;
}
// 11F6570: using guessed type pthread_mutex_t resbMutex;
