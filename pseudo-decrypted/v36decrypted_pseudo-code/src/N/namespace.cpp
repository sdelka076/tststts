//
// Group: namespace
// Total functions: 20
//

//----- (000000000018E5D0) ----------------------------------------------------
bool __fastcall `anonymous namespace'::isAsset(const char *a1)
{
  size_t v2; // x0
  size_t v3; // x20
  char *v4; // x21
  unsigned __int64 v5; // x22
  unsigned __int64 v6; // x22
  const char *v7; // x20
  char *v8; // x24
  signed __int64 v9; // x0
  signed __int64 v10; // x8
  signed __int64 v11; // x21
  int v12; // w22
  char *v13; // x25
  char *v14; // x0
  signed __int64 v15; // x8
  char *v16; // x0
  char *v17; // x23
  _BOOL4 v18; // w20
  size_t v19; // x0
  size_t v20; // x20
  char *v21; // x21
  unsigned __int64 v22; // x22
  unsigned __int64 v23; // x22
  const char *v24; // x20
  char *v25; // x24
  signed __int64 v26; // x0
  signed __int64 v27; // x8
  signed __int64 v28; // x21
  int v29; // w22
  char *v30; // x25
  char *v31; // x0
  signed __int64 v32; // x8
  char *v33; // x0
  char *v34; // x23
  size_t v35; // x0
  size_t v36; // x20
  char *v37; // x21
  unsigned __int64 v38; // x22
  unsigned __int64 v39; // x22
  const char *v40; // x20
  char *v41; // x24
  signed __int64 v42; // x0
  signed __int64 v43; // x8
  signed __int64 v44; // x21
  int v45; // w22
  char *v46; // x25
  char *v47; // x0
  signed __int64 v48; // x8
  char *v49; // x0
  char *v50; // x23
  size_t v51; // x0
  size_t v52; // x20
  char *v53; // x21
  unsigned __int64 v54; // x22
  unsigned __int64 v55; // x22
  const char *v56; // x20
  char *v57; // x24
  signed __int64 v58; // x0
  signed __int64 v59; // x8
  signed __int64 v60; // x21
  int v61; // w22
  char *v62; // x25
  char *v63; // x0
  signed __int64 v64; // x8
  char *v65; // x0
  char *v66; // x23
  size_t v67; // x0
  size_t v68; // x20
  char *v69; // x21
  unsigned __int64 v70; // x22
  void *v71; // x19
  char *v72; // x20
  signed __int64 v73; // x8
  char *v74; // x22
  const void *v75; // x0
  char *v76; // x0
  __int64 v78; // [xsp+8h] [xbp-F8h] BYREF
  size_t v79; // [xsp+10h] [xbp-F0h]
  char *v80; // [xsp+18h] [xbp-E8h]
  _BYTE v81[4]; // [xsp+20h] [xbp-E0h] BYREF
  int v82; // [xsp+24h] [xbp-DCh]
  const char *v83; // [xsp+28h] [xbp-D8h] BYREF
  __int64 v84; // [xsp+30h] [xbp-D0h] BYREF
  size_t v85; // [xsp+38h] [xbp-C8h]
  void *v86; // [xsp+40h] [xbp-C0h]
  _BYTE v87[4]; // [xsp+48h] [xbp-B8h] BYREF
  int v88; // [xsp+4Ch] [xbp-B4h]
  const char *v89; // [xsp+50h] [xbp-B0h] BYREF
  __int64 v90; // [xsp+58h] [xbp-A8h] BYREF
  size_t v91; // [xsp+60h] [xbp-A0h]
  void *v92; // [xsp+68h] [xbp-98h]
  _BYTE v93[4]; // [xsp+70h] [xbp-90h] BYREF
  int v94; // [xsp+74h] [xbp-8Ch]
  const char *v95; // [xsp+78h] [xbp-88h] BYREF
  __int64 v96; // [xsp+80h] [xbp-80h] BYREF
  size_t v97; // [xsp+88h] [xbp-78h]
  void *v98; // [xsp+90h] [xbp-70h]
  _BYTE v99[4]; // [xsp+98h] [xbp-68h] BYREF
  int v100; // [xsp+9Ch] [xbp-64h]
  const char *v101; // [xsp+A0h] [xbp-60h] BYREF
  __int64 v102; // [xsp+A8h] [xbp-58h] BYREF
  size_t v103; // [xsp+B0h] [xbp-50h]
  char *v104; // [xsp+B8h] [xbp-48h]

  v103 = 0;
  v104 = 0;
  v102 = 0;
  v2 = __strlen(a1);
  if ( v2 >= 0xFFFFFFFFFFFFFFF0LL )
    goto LABEL_131;
  v3 = v2;
  if ( v2 >= 0x17 )
  {
    v5 = (v2 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v4 = ___Znwm(v5);
    v102 = v5 | 1;
    v103 = v3;
    v104 = v4;
  }
  else
  {
    v4 = &v102 + 1;
    LOBYTE(v102) = 2 * v2;
    if ( !v2 )
      goto LABEL_7;
  }
  __memcpy(v4, a1, v3);
LABEL_7:
  v4[v3] = 0;
  Path::savePath(v99);
  v6 = v102;
  if ( v100 >= 8 )
    v7 = v101;
  else
    v7 = &v101;
  if ( (v102 & 1) != 0 )
    v8 = v104;
  else
    v8 = &v102 + 1;
  v9 = __strlen(v7);
  if ( !v9 )
    goto LABEL_25;
  v10 = v103;
  v11 = v9;
  if ( (v6 & 1) == 0 )
    v10 = v6 >> 1;
  if ( v10 >= v9 )
  {
    v12 = *v7;
    v13 = &v8[v10];
    v14 = v8;
    while ( 1 )
    {
      v15 = v10 - v11;
      if ( v15 == -1 )
        goto LABEL_26;
      v16 = __memchr(v14, v12, v15 + 1);
      if ( !v16 )
        goto LABEL_26;
      v17 = v16;
      if ( !__memcmp(v16, v7, v11) )
        break;
      v14 = v17 + 1;
      v10 = v13 - (v17 + 1);
      if ( v10 < v11 )
        goto LABEL_26;
    }
    if ( v17 == v8 && v17 != v13 )
    {
LABEL_25:
      v18 = 1;
      goto LABEL_128;
    }
  }
LABEL_26:
  v97 = 0;
  v98 = 0;
  v96 = 0;
  v19 = __strlen(a1);
  if ( v19 >= 0xFFFFFFFFFFFFFFF0LL )
    goto LABEL_131;
  v20 = v19;
  if ( v19 >= 0x17 )
  {
    v22 = (v19 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v21 = ___Znwm(v22);
    v96 = v22 | 1;
    v97 = v20;
    v98 = v21;
  }
  else
  {
    v21 = &v96 + 1;
    LOBYTE(v96) = 2 * v19;
    if ( !v19 )
      goto LABEL_32;
  }
  __memcpy(v21, a1, v20);
LABEL_32:
  v21[v20] = 0;
  Path::updatePath(v93);
  v23 = v96;
  if ( v94 >= 8 )
    v24 = v95;
  else
    v24 = &v95;
  if ( (v96 & 1) != 0 )
    v25 = v98;
  else
    v25 = &v96 + 1;
  v26 = __strlen(v24);
  if ( v26 )
  {
    v27 = v97;
    v28 = v26;
    if ( (v23 & 1) == 0 )
      v27 = v23 >> 1;
    if ( v27 < v26 )
      goto LABEL_51;
    v29 = *v24;
    v30 = &v25[v27];
    v31 = v25;
    while ( 1 )
    {
      v32 = v27 - v28;
      if ( v32 == -1 )
        goto LABEL_51;
      v33 = __memchr(v31, v29, v32 + 1);
      if ( !v33 )
        goto LABEL_51;
      v34 = v33;
      if ( !__memcmp(v33, v24, v28) )
        break;
      v31 = v34 + 1;
      v27 = v30 - (v34 + 1);
      if ( v27 < v28 )
        goto LABEL_51;
    }
    if ( v34 != v25 || v34 == v30 )
    {
LABEL_51:
      v91 = 0;
      v92 = 0;
      v90 = 0;
      v35 = __strlen(a1);
      if ( v35 >= 0xFFFFFFFFFFFFFFF0LL )
        goto LABEL_131;
      v36 = v35;
      if ( v35 >= 0x17 )
      {
        v38 = (v35 + 16) & 0xFFFFFFFFFFFFFFF0LL;
        v37 = ___Znwm(v38);
        v90 = v38 | 1;
        v91 = v36;
        v92 = v37;
      }
      else
      {
        v37 = &v90 + 1;
        LOBYTE(v90) = 2 * v35;
        if ( !v35 )
          goto LABEL_57;
      }
      __memcpy(v37, a1, v36);
LABEL_57:
      v37[v36] = 0;
      Path::tempPath(v87);
      v39 = v90;
      if ( v88 >= 8 )
        v40 = v89;
      else
        v40 = &v89;
      if ( (v90 & 1) != 0 )
        v41 = v92;
      else
        v41 = &v90 + 1;
      v42 = __strlen(v40);
      if ( !v42 )
        goto LABEL_75;
      v43 = v91;
      v44 = v42;
      if ( (v39 & 1) == 0 )
        v43 = v39 >> 1;
      if ( v43 >= v42 )
      {
        v45 = *v40;
        v46 = &v41[v43];
        v47 = v41;
        while ( 1 )
        {
          v48 = v43 - v44;
          if ( v48 == -1 )
            goto LABEL_76;
          v49 = __memchr(v47, v45, v48 + 1);
          if ( !v49 )
            goto LABEL_76;
          v50 = v49;
          if ( !__memcmp(v49, v40, v44) )
            break;
          v47 = v50 + 1;
          v43 = v46 - (v50 + 1);
          if ( v43 < v44 )
            goto LABEL_76;
        }
        if ( v50 == v41 && v50 != v46 )
        {
LABEL_75:
          v18 = 1;
LABEL_124:
          String::~String(v87);
          if ( (v90 & 1) != 0 )
            ___ZdlPv(v92);
          goto LABEL_126;
        }
      }
LABEL_76:
      v85 = 0;
      v86 = 0;
      v84 = 0;
      v51 = __strlen(a1);
      if ( v51 >= 0xFFFFFFFFFFFFFFF0LL )
        goto LABEL_131;
      v52 = v51;
      if ( v51 >= 0x17 )
      {
        v54 = (v51 + 16) & 0xFFFFFFFFFFFFFFF0LL;
        v53 = ___Znwm(v54);
        v84 = v54 | 1;
        v85 = v52;
        v86 = v53;
      }
      else
      {
        v53 = &v84 + 1;
        LOBYTE(v84) = 2 * v51;
        if ( !v51 )
          goto LABEL_82;
      }
      __memcpy(v53, a1, v52);
LABEL_82:
      v53[v52] = 0;
      Path::cachePath(v81);
      v55 = v84;
      if ( v82 >= 8 )
        v56 = v83;
      else
        v56 = &v83;
      if ( (v84 & 1) != 0 )
        v57 = v86;
      else
        v57 = &v84 + 1;
      v58 = __strlen(v56);
      if ( !v58 )
        goto LABEL_100;
      v59 = v85;
      v60 = v58;
      if ( (v55 & 1) == 0 )
        v59 = v55 >> 1;
      if ( v59 >= v58 )
      {
        v61 = *v56;
        v62 = &v57[v59];
        v63 = v57;
        while ( 1 )
        {
          v64 = v59 - v60;
          if ( v64 == -1 )
            goto LABEL_101;
          v65 = __memchr(v63, v61, v64 + 1);
          if ( !v65 )
            goto LABEL_101;
          v66 = v65;
          if ( !__memcmp(v65, v56, v60) )
            break;
          v63 = v66 + 1;
          v59 = v62 - (v66 + 1);
          if ( v59 < v60 )
            goto LABEL_101;
        }
        if ( v66 == v57 && v66 != v62 )
        {
LABEL_100:
          v18 = 1;
LABEL_122:
          String::~String(v81);
          if ( (v84 & 1) != 0 )
            ___ZdlPv(v86);
          goto LABEL_124;
        }
      }
LABEL_101:
      v79 = 0;
      v80 = 0;
      v78 = 0;
      v67 = __strlen(a1);
      if ( v67 < 0xFFFFFFFFFFFFFFF0LL )
      {
        v68 = v67;
        if ( v67 >= 0x17 )
        {
          v70 = (v67 + 16) & 0xFFFFFFFFFFFFFFF0LL;
          v69 = ___Znwm(v70);
          v78 = v70 | 1;
          v79 = v68;
          v80 = v69;
        }
        else
        {
          v69 = &v78 + 1;
          LOBYTE(v78) = 2 * v67;
          if ( !v67 )
            goto LABEL_107;
        }
        __memcpy(v69, a1, v68);
LABEL_107:
        v69[v68] = 0;
        v71 = v80;
        if ( (v78 & 1) != 0 )
          v72 = v80;
        else
          v72 = &v78 + 1;
        if ( (v78 & 1) != 0 )
          v73 = v79;
        else
          v73 = v78 >> 1;
        v74 = &v72[v73];
        if ( v73 >= 8 )
        {
          v75 = v72;
          do
          {
            if ( v73 == 7 )
              break;
            v76 = __memchr(v75, 47, v73 - 7);
            if ( !v76 )
              break;
            if ( *v76 == *"/system/" )
              goto LABEL_120;
            v75 = v76 + 1;
            v73 = v74 - v75;
          }
          while ( v74 - v75 > 7 );
        }
        v76 = v74;
LABEL_120:
        v18 = v76 == v72 && v76 != v74;
        if ( (v78 & 1) != 0 )
          ___ZdlPv(v71);
        goto LABEL_122;
      }
LABEL_131:
      __abort();
    }
  }
  v18 = 1;
LABEL_126:
  String::~String(v93);
  if ( (v96 & 1) != 0 )
    ___ZdlPv(v98);
LABEL_128:
  String::~String(v99);
  if ( (v102 & 1) != 0 )
    ___ZdlPv(v104);
  return !v18;
}

//----- (00000000001BE644) ----------------------------------------------------
__int64 __fastcall `anonymous namespace'::parseJson(__int64 a1, _QWORD *a2)
{
  _QWORD *MemoryHandle; // x0
  std::__shared_weak_count *v4; // x19
  unsigned __int64 *v5; // x8
  unsigned __int64 v6; // x9
  unsigned __int64 v7; // x9
  std::__shared_weak_count *v8; // x20
  unsigned __int64 *v9; // x8
  unsigned __int64 v10; // x10
  __int64 v11; // x8
  __int64 v12; // x1
  __int64 v13; // x2
  __int64 result; // x0
  unsigned __int64 *v15; // x8
  unsigned __int64 v16; // x9
  unsigned __int64 *v17; // x8
  unsigned __int64 v18; // x9
  _BYTE v19[32]; // [xsp+0h] [xbp-50h] BYREF
  _BYTE *v20; // [xsp+20h] [xbp-30h]

  MemoryHandle = scFile::getMemoryHandle(a2);
  v4 = MemoryHandle[2];
  if ( v4 )
  {
    v5 = (v4 + 8);
    do
      v6 = __ldxr(v5);
    while ( __stxr(v6 + 1, v5) );
  }
  v7 = MemoryHandle[3];
  v8 = MemoryHandle[4];
  if ( v8 )
  {
    v9 = (v8 + 8);
    do
      v10 = __ldxr(v9);
    while ( __stxr(v10 + 1, v9) );
  }
  v11 = MemoryHandle[5];
  v20 = 0;
  nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::parse<char const*,0>(
    v7,
    v7 + v11,
    v19,
    1,
    a1);
  result = v20;
  if ( v19 == v20 )
  {
    result = (*(&PROT_INLINED_INFO_titan_lv1_checksum_bitcode_check_osv_nofin_check_os_version_stub1____INLINED_IN_____Z20g_createGameInstancePii____BLOCK17516
              + *v20))(
               v20,
               v12,
               v13);
  }
  else if ( v20 )
  {
    result = (*(&PROT_INLINED_INFO_titan_lv1_checksum_bitcode_check_osv_nofin_check_os_version_stub1____INLINED_IN_____Z20g_createGameInstancePii____BLOCK17517
              + *v20))(
               v20,
               v12,
               v13);
  }
  if ( !v8 )
    goto LABEL_15;
  v15 = (v8 + 8);
  do
    v16 = __ldaxr(v15);
  while ( __stlxr(v16 - 1, v15) );
  if ( !v16 )
  {
    (*(*v8 + 16LL))(v8);
    result = ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v8);
    if ( !v4 )
      return result;
  }
  else
  {
LABEL_15:
    if ( !v4 )
      return result;
  }
  v17 = (v4 + 8);
  do
    v18 = __ldaxr(v17);
  while ( __stlxr(v18 - 1, v17) );
  if ( !v18 )
  {
    (*(*v4 + 16LL))(v4);
    return ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v4);
  }
  return result;
}
// 1BE6D8: variable 'v12' is possibly undefined
// 1BE6D8: variable 'v13' is possibly undefined
// 0: using guessed type __int64 (__fastcall *PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646)(_QWORD, _QWORD, _QWORD);
// 20: using guessed type __int64 PROT_INLINED_INFO_titan_lv1_checksum_bitcode_check_osv_nofin_check_os_version_stub1____INLINED_IN_____Z20g_createGameInstancePii____BLOCK17516;
// 28: using guessed type __int64 PROT_INLINED_INFO_titan_lv1_checksum_bitcode_check_osv_nofin_check_os_version_stub1____INLINED_IN_____Z20g_createGameInstancePii____BLOCK17517;

//----- (00000000002285DC) ----------------------------------------------------
void __fastcall `anonymous namespace'::getAllItemsWithFallback(__int64 a1, __int64 a2, __int64 a3, int *a4)
{
  __int64 v7; // x25
  _BOOL4 v9; // w8
  bool v10; // w23
  __int128 v11; // q1
  __int128 v12; // q2
  __int128 v13; // q3
  __int64 v14; // x8
  char *v15; // x1
  _QWORD *v16; // x0
  int v17; // [xsp+Ch] [xbp-1E4h] BYREF
  _OWORD p[12]; // [xsp+10h] [xbp-1E0h] BYREF
  __int64 v19; // [xsp+D0h] [xbp-120h]
  _QWORD v20[14]; // [xsp+E0h] [xbp-110h] BYREF
  __int128 v21; // [xsp+150h] [xbp-A0h]
  __int128 v22; // [xsp+160h] [xbp-90h]
  __int128 v23; // [xsp+170h] [xbp-80h]
  __int128 v24; // [xsp+180h] [xbp-70h]
  __int128 v25; // [xsp+190h] [xbp-60h]
  __int64 v26; // [xsp+1A0h] [xbp-50h]
  __int64 v27; // [xsp+1A8h] [xbp-48h]

  v27 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *a4 <= 0 )
  {
    *(a2 + 8) = a1 + 40;
    v7 = *(*(a1 + 8) + 16LL);
    v9 = v7 && *(v7 + 112) < 1;
    v10 = !v9;
    *(a2 + 16) = *(a1 + 172);
    (*(*a3 + 24LL))(a3, *a1, a2, !v9, a4);
    if ( !v10 )
    {
      v20[0] = 0;
      v20[2] = 0;
      v26 = 0;
      v24 = 0u;
      v25 = 0u;
      v22 = 0u;
      v23 = 0u;
      v21 = 0u;
      memset(&v20[4], 0, 80);
      v20[1] = v7;
      v20[3] = v7;
      v11 = *(v7 + 72);
      v12 = *(v7 + 56);
      v13 = *(v7 + 40);
      *&v20[11] = *(v7 + 88);
      *&v20[9] = v11;
      *&v20[7] = v12;
      *&v20[5] = v13;
      BYTE1(v25) = 1;
      LOBYTE(v25) = LOBYTE(v20[12]) == 0;
      HIDWORD(v24) = v11;
      LODWORD(v26) = _res_countArrayItems_58(&v20[5], v11);
      HIDWORD(v25) = -1;
      _umtx_lock_58(&resbMutex);
      v14 = *(v7 + 16);
      ++*(v7 + 108);
      for ( ; v14; v14 = *(v14 + 16) )
        ++*(v14 + 108);
      _umtx_unlock_58(&resbMutex);
      v19 = 0;
      memset(p, 0, sizeof(p));
      v17 = 0;
      v15 = *(a1 + 32);
      if ( v15 && *v15 )
      {
        v16 = _ures_getByKeyWithFallback_58(v20, v15, p, &v17);
        if ( v17 > 0 )
        {
LABEL_14:
          _ures_close_58(p);
          _ures_close_58(v20);
          return;
        }
      }
      else
      {
        v16 = v20;
      }
      `anonymous namespace'::getAllItemsWithFallback(v16, a2, a3, a4);
      goto LABEL_14;
    }
  }
}
// 11F6570: using guessed type pthread_mutex_t resbMutex;

//----- (0000000000299224) ----------------------------------------------------
void __fastcall scglTF::`anonymous namespace'::readUberMaterial(
        __int64 *a1,
        __int64 a2,
        _QWORD *a3,
        __int64 a4,
        __int64 a5,
        __int64 **a6,
        __int64 a7)
{
  int v7; // w8
  __int64 v12; // x19
  unsigned __int8 *v13; // x20
  __int64 v14; // x0
  __int64 v15; // x9
  unsigned __int8 *v16; // x25
  int v17; // w9
  int v18; // w8
  __int64 v19; // x24
  unsigned __int8 *v20; // x22
  __int64 v21; // x0
  __int64 v22; // x8
  int v23; // w9
  unsigned __int8 *v24; // x9
  __int64 v25; // x10
  __int64 v26; // x11
  int v27; // w12
  int v28; // w8
  int v29; // w8
  unsigned __int8 *v30; // x8
  __int64 v31; // x10
  _QWORD *v32; // x9
  int v33; // w9
  unsigned __int8 *v34; // x9
  __int64 v35; // x10
  __int64 v36; // x11
  unsigned __int64 v37; // x19
  int v38; // w21
  int v39; // w27
  unsigned __int8 *v40; // x8
  unsigned __int8 *v41; // x19
  unsigned __int64 v42; // x9
  unsigned __int64 v43; // x10
  unsigned __int8 *v44; // x0
  char *v45; // x1
  void *v46; // x0
  const void *v47; // x0
  unsigned __int8 *v48; // x8
  _DWORD *v49; // x8
  char *v50; // x1
  unsigned __int8 v51; // w8
  __int64 v52; // x0
  int v53; // w8
  _QWORD *v54; // x10
  _QWORD *v55; // x9
  _QWORD *v56; // x8
  __int64 *v57; // x0
  __int64 *v58; // x22
  _QWORD *v59; // x0
  char v60; // w9
  _QWORD *v61; // x19
  __int128 v62; // q0
  size_t v63; // x21
  void *v64; // x27
  int v65; // w8
  __int64 *v66; // x9
  __int64 *v67; // x0
  __int64 *v68; // x21
  _QWORD *v69; // x0
  char v70; // w9
  _QWORD *v71; // x19
  __int128 v72; // q0
  size_t v73; // x27
  int v74; // w8
  __int64 *v75; // x9
  __int64 *v76; // x0
  __int64 *v77; // x21
  _QWORD *v78; // x0
  char v79; // w9
  _QWORD *v80; // x19
  __int128 v81; // q0
  size_t v82; // x22
  void *v83; // x27
  int v84; // w8
  __int64 *v85; // x9
  __int64 *v86; // x0
  __int64 *v87; // x21
  _QWORD *v88; // x0
  char v89; // w9
  _QWORD *v90; // x19
  __int128 v91; // q0
  size_t v92; // x27
  int v93; // w8
  __int64 *v94; // x9
  __int64 *v95; // x0
  __int64 *v96; // x21
  _QWORD *v97; // x0
  char v98; // w9
  _QWORD *v99; // x19
  __int128 v100; // q0
  size_t v101; // x22
  void *v102; // x27
  int v103; // w8
  __int64 *v104; // x9
  __int64 *v105; // x0
  __int64 *v106; // x21
  _QWORD *v107; // x0
  char v108; // w9
  _QWORD *v109; // x19
  __int128 v110; // q0
  size_t v111; // x22
  void *v112; // x27
  int v113; // w8
  __int64 *v114; // x9
  __int64 *v115; // x23
  unsigned __int8 *v116; // x22
  __int64 ObjectFactory; // x0
  __int64 v118; // x19
  char *v119; // x1
  const char *v120; // x1
  int v121; // w9
  unsigned __int8 *v122; // x20
  int v123; // w8
  __int64 v124; // x19
  unsigned __int8 *v125; // x21
  __int64 v126; // x0
  __int64 v127; // x8
  unsigned __int8 *v128; // x9
  int v129; // w10
  unsigned __int8 *v130; // x10
  __int64 v131; // x11
  __int64 v132; // x12
  int v133; // w9
  __int64 v134; // x0
  int v135; // w8
  int v136; // w8
  __int64 v137; // x22
  _QWORD *v138; // x23
  __int64 v139; // x0
  unsigned int v140; // w27
  unsigned __int8 *v141; // x26
  int v142; // w8
  _QWORD *v143; // x22
  unsigned __int8 *v144; // x21
  _QWORD *v145; // x23
  __int64 v146; // x19
  _QWORD *v147; // x23
  _QWORD *v148; // t1
  __int64 v149; // x8
  __int64 v150; // x26
  __int64 v151; // x0
  __int64 v152; // x19
  size_t v153; // x24
  const void *v154; // x25
  char *v155; // x28
  unsigned __int64 v156; // x20
  int v157; // w19
  _QWORD *v158; // x9
  __int64 v159; // x9
  __int64 v160; // x10
  _QWORD *v161; // t1
  unsigned __int8 **v162; // x9
  __int64 v163; // x9
  unsigned __int8 *v164; // x25
  char v165; // w20
  char v166; // w20
  char v167; // w20
  char v168; // w20
  char v169; // w20
  char v170; // w20
  char v171; // w20
  char v172; // w20
  int v173; // w8
  unsigned __int8 *v174; // x20
  char v175; // w20
  int v176; // w8
  unsigned __int8 *v177; // x20
  char v178; // w20
  char v179; // w20
  char v180; // w20
  char v181; // w20
  char v182; // w20
  char v183; // w20
  char v184; // w20
  char v185; // w20
  _QWORD *v186; // x9
  __int64 v187; // x9
  __int64 v188; // x10
  _QWORD *v189; // t1
  int v190; // w9
  __int64 v191; // x21
  unsigned __int8 *v192; // x20
  int v193; // w8
  __int64 v194; // x19
  unsigned __int8 *v195; // x26
  __int64 v196; // x0
  __int64 v197; // x8
  int v198; // w9
  unsigned __int8 *v199; // x9
  __int64 v200; // x10
  __int64 v201; // x11
  int v202; // w12
  int v203; // w8
  int v204; // w8
  __int64 v205; // x19
  unsigned __int8 *v206; // x8
  __int64 v207; // x10
  _QWORD *v208; // x9
  int v209; // w9
  __int64 v210; // x28
  __int64 v211; // x27
  unsigned __int64 v212; // x0
  int v213; // w8
  unsigned __int8 *v214; // x21
  unsigned __int8 *v215; // x20
  unsigned __int64 v216; // x8
  unsigned __int64 v217; // x9
  const void *v218; // x0
  int v219; // w8
  unsigned __int64 v220; // x8
  const void *v221; // x19
  __int64 v222; // x0
  signed int v223; // w1
  const void *v224; // x19
  __int64 *v225; // x8
  float v226; // s0
  _QWORD *v227; // x8
  __int64 *v228; // x8
  float v229; // s0
  const void *v230; // x0
  __int64 *v231; // x8
  float v232; // s0
  const void *v233; // x0
  __int64 v234; // x0
  signed int v235; // w1
  const void *v236; // x19
  __int64 v237; // x0
  signed int v238; // w1
  const void *v239; // x0
  __int64 v240; // x0
  signed int v241; // w1
  __int64 v242; // x0
  signed int v243; // w1
  __int64 *v244; // x8
  float v245; // s0
  __int64 *v246; // x8
  float v247; // s0
  __int64 v248; // x0
  signed int v249; // w1
  int v250; // w0
  __int64 v251; // x0
  signed int v252; // w1
  int v253; // w0
  int v254; // w8
  unsigned __int64 v255; // x8
  __int64 *v256; // x8
  float v257; // s0
  __int64 v258; // x0
  signed int v259; // w1
  int v260; // w0
  __int64 v261; // x0
  signed int v262; // w1
  int v263; // w8
  __int64 v264; // x0
  signed int v265; // w1
  char *v266; // x1
  char *v267; // x1
  long double v268; // q0
  unsigned __int8 *v269; // x8
  int v270; // w8
  char *v271; // x1
  char *v272; // x1
  _BYTE *v273; // x8
  float v274; // s0
  _BYTE *v275; // x8
  float v276; // s0
  __int64 v277; // x8
  double v278; // d0
  float v279; // s1
  float v280; // s1
  __int64 v281; // x8
  float v282; // s0
  float v283; // s2
  float v284; // s2
  __int64 v285; // x8
  float v286; // s0
  float v287; // s3
  float v288; // s3
  __int64 v289; // x8
  float v290; // s0
  float v291; // s0
  __int64 v292; // x8
  double v293; // d0
  float v294; // s1
  float v295; // s1
  float v296; // s2
  float v297; // s2
  float v298; // s3
  float v299; // s3
  float v300; // s1
  float v301; // s2
  float v302; // s3
  float v303; // s0
  int v304; // w9
  _QWORD *v305; // x11
  _QWORD *v306; // x10
  _QWORD *v307; // x9
  unsigned __int64 v308; // [xsp+18h] [xbp-768h]
  unsigned __int64 v309; // [xsp+18h] [xbp-768h]
  unsigned __int64 v310; // [xsp+20h] [xbp-760h]
  void *v311; // [xsp+20h] [xbp-760h]
  unsigned __int64 v312; // [xsp+20h] [xbp-760h]
  void *v313; // [xsp+20h] [xbp-760h]
  unsigned __int64 v314; // [xsp+20h] [xbp-760h]
  unsigned __int64 v315; // [xsp+20h] [xbp-760h]
  const void *v316; // [xsp+28h] [xbp-758h]
  void *v317; // [xsp+28h] [xbp-758h]
  const void *v318; // [xsp+28h] [xbp-758h]
  void *v319; // [xsp+28h] [xbp-758h]
  const void *v320; // [xsp+28h] [xbp-758h]
  const void *v321; // [xsp+28h] [xbp-758h]
  __int64 v322; // [xsp+68h] [xbp-718h]
  __int64 v323; // [xsp+70h] [xbp-710h]
  unsigned __int8 *v324; // [xsp+78h] [xbp-708h]
  __int64 v325; // [xsp+80h] [xbp-700h]
  unsigned __int8 *v326; // [xsp+88h] [xbp-6F8h]
  __int64 *v327; // [xsp+98h] [xbp-6E8h]
  __int64 v328; // [xsp+A0h] [xbp-6E0h]
  __int64 v329; // [xsp+A8h] [xbp-6D8h]
  __int64 v330; // [xsp+B0h] [xbp-6D0h]
  __int64 v331; // [xsp+B0h] [xbp-6D0h]
  __int64 v332; // [xsp+B8h] [xbp-6C8h]
  __int64 v333; // [xsp+C0h] [xbp-6C0h]
  unsigned __int8 *v334; // [xsp+C0h] [xbp-6C0h]
  unsigned __int8 *v335; // [xsp+C0h] [xbp-6C0h]
  __int64 v339; // [xsp+E0h] [xbp-6A0h]
  _BYTE v340[16]; // [xsp+E8h] [xbp-698h] BYREF
  unsigned __int8 *v341; // [xsp+F8h] [xbp-688h] BYREF
  __int64 v342; // [xsp+100h] [xbp-680h]
  __int64 v343; // [xsp+108h] [xbp-678h]
  __int64 v344; // [xsp+110h] [xbp-670h]
  unsigned __int8 *v345[4]; // [xsp+118h] [xbp-668h] BYREF
  void *v346[3]; // [xsp+138h] [xbp-648h] BYREF
  _BYTE v347[16]; // [xsp+150h] [xbp-630h] BYREF
  _BYTE v348[16]; // [xsp+160h] [xbp-620h] BYREF
  _BYTE v349[16]; // [xsp+170h] [xbp-610h] BYREF
  _BYTE v350[16]; // [xsp+180h] [xbp-600h] BYREF
  _BYTE v351[16]; // [xsp+190h] [xbp-5F0h] BYREF
  _BYTE v352[16]; // [xsp+1A0h] [xbp-5E0h] BYREF
  _BYTE v353[9]; // [xsp+1B0h] [xbp-5D0h] BYREF
  _BYTE v354[16]; // [xsp+1C0h] [xbp-5C0h] BYREF
  _BYTE v355[16]; // [xsp+1D0h] [xbp-5B0h] BYREF
  _BYTE v356[16]; // [xsp+1E0h] [xbp-5A0h] BYREF
  _BYTE v357[16]; // [xsp+1F0h] [xbp-590h] BYREF
  _BYTE v358[16]; // [xsp+200h] [xbp-580h] BYREF
  _BYTE v359[16]; // [xsp+210h] [xbp-570h] BYREF
  unsigned __int8 *v360; // [xsp+220h] [xbp-560h]
  _QWORD *v361; // [xsp+228h] [xbp-558h]
  unsigned __int8 *v362; // [xsp+230h] [xbp-550h]
  __int64 v363; // [xsp+238h] [xbp-548h]
  __int128 v364; // [xsp+240h] [xbp-540h]
  __int128 v365; // [xsp+250h] [xbp-530h] BYREF
  void *v366; // [xsp+260h] [xbp-520h]
  _QWORD v367[2]; // [xsp+268h] [xbp-518h] BYREF
  void *v368; // [xsp+278h] [xbp-508h]
  _BYTE v369[16]; // [xsp+280h] [xbp-500h] BYREF
  _BYTE v370[16]; // [xsp+290h] [xbp-4F0h] BYREF
  __int128 v371; // [xsp+2A0h] [xbp-4E0h] BYREF
  void *v372; // [xsp+2B0h] [xbp-4D0h]
  __int128 v373; // [xsp+2B8h] [xbp-4C8h] BYREF
  void *v374; // [xsp+2C8h] [xbp-4B8h]
  _BYTE v375[9]; // [xsp+2D0h] [xbp-4B0h] BYREF
  _QWORD v376[2]; // [xsp+2E0h] [xbp-4A0h] BYREF
  int v377[4]; // [xsp+2F0h] [xbp-490h] BYREF
  unsigned __int8 v378; // [xsp+300h] [xbp-480h] BYREF
  _BYTE v379[7]; // [xsp+301h] [xbp-47Fh] BYREF
  void *v380; // [xsp+310h] [xbp-470h]
  unsigned __int8 v381[16]; // [xsp+318h] [xbp-468h] BYREF
  void *v382; // [xsp+328h] [xbp-458h]
  unsigned __int8 v383; // [xsp+330h] [xbp-450h] BYREF
  _BYTE v384[7]; // [xsp+331h] [xbp-44Fh] BYREF
  _BYTE *v385; // [xsp+340h] [xbp-440h]
  unsigned __int8 *v386; // [xsp+348h] [xbp-438h]
  __int64 v387; // [xsp+350h] [xbp-430h]
  unsigned __int8 *v388; // [xsp+358h] [xbp-428h]
  __int64 v389; // [xsp+360h] [xbp-420h]
  __int128 v390; // [xsp+368h] [xbp-418h]
  __int128 v391; // [xsp+378h] [xbp-408h]
  void *v392; // [xsp+388h] [xbp-3F8h]
  __int64 v393; // [xsp+390h] [xbp-3F0h]
  __int64 v394; // [xsp+398h] [xbp-3E8h]
  void *v395; // [xsp+3A0h] [xbp-3E0h]
  unsigned __int8 *v396; // [xsp+3A8h] [xbp-3D8h]
  _QWORD *v397; // [xsp+3B0h] [xbp-3D0h]
  unsigned __int8 *v398; // [xsp+3B8h] [xbp-3C8h]
  __int64 v399; // [xsp+3C0h] [xbp-3C0h]
  __int128 v400; // [xsp+3C8h] [xbp-3B8h]
  __int128 v401; // [xsp+3D8h] [xbp-3A8h] BYREF
  void *v402; // [xsp+3E8h] [xbp-398h]
  _QWORD v403[2]; // [xsp+3F0h] [xbp-390h] BYREF
  void *v404; // [xsp+400h] [xbp-380h]
  _QWORD v405[2]; // [xsp+408h] [xbp-378h] BYREF
  __int64 v406; // [xsp+418h] [xbp-368h] BYREF
  const char *v407; // [xsp+420h] [xbp-360h] BYREF
  __int128 v408; // [xsp+428h] [xbp-358h] BYREF
  void *v409; // [xsp+438h] [xbp-348h]
  __int128 v410; // [xsp+440h] [xbp-340h] BYREF
  void *v411; // [xsp+450h] [xbp-330h]
  int v412; // [xsp+458h] [xbp-328h]
  __int128 v413; // [xsp+460h] [xbp-320h] BYREF
  void *v414; // [xsp+470h] [xbp-310h]
  int v415; // [xsp+478h] [xbp-308h]
  __int128 v416; // [xsp+480h] [xbp-300h] BYREF
  void *v417; // [xsp+490h] [xbp-2F0h]
  int v418; // [xsp+498h] [xbp-2E8h]
  __int128 v419; // [xsp+4A0h] [xbp-2E0h] BYREF
  void *v420; // [xsp+4B0h] [xbp-2D0h]
  int v421; // [xsp+4B8h] [xbp-2C8h]
  __int128 v422; // [xsp+4C0h] [xbp-2C0h] BYREF
  void *v423; // [xsp+4D0h] [xbp-2B0h]
  int v424; // [xsp+4D8h] [xbp-2A8h]
  __int128 v425; // [xsp+4E0h] [xbp-2A0h] BYREF
  void *v426; // [xsp+4F0h] [xbp-290h]
  int v427; // [xsp+4F8h] [xbp-288h]
  __int64 *v428; // [xsp+500h] [xbp-280h] BYREF
  __int64 *v429; // [xsp+508h] [xbp-278h] BYREF
  double v430; // [xsp+510h] [xbp-270h] BYREF
  __int64 v431; // [xsp+518h] [xbp-268h] BYREF
  const char *v432; // [xsp+520h] [xbp-260h] BYREF
  double v433; // [xsp+528h] [xbp-258h] BYREF
  __int64 v434; // [xsp+530h] [xbp-250h] BYREF
  const char *v435; // [xsp+538h] [xbp-248h] BYREF
  double v436; // [xsp+540h] [xbp-240h] BYREF
  __int64 v437; // [xsp+548h] [xbp-238h] BYREF
  const char *v438; // [xsp+550h] [xbp-230h] BYREF
  double v439; // [xsp+558h] [xbp-228h] BYREF
  __int64 v440; // [xsp+560h] [xbp-220h] BYREF
  const char *v441; // [xsp+568h] [xbp-218h] BYREF
  double v442; // [xsp+570h] [xbp-210h] BYREF
  __int64 v443; // [xsp+578h] [xbp-208h] BYREF
  const char *v444; // [xsp+580h] [xbp-200h] BYREF
  double v445; // [xsp+588h] [xbp-1F8h] BYREF
  __int64 v446; // [xsp+590h] [xbp-1F0h] BYREF
  const char *v447; // [xsp+598h] [xbp-1E8h] BYREF
  double v448; // [xsp+5A0h] [xbp-1E0h] BYREF
  __int64 v449; // [xsp+5A8h] [xbp-1D8h] BYREF
  const char *v450; // [xsp+5B0h] [xbp-1D0h] BYREF
  double v451; // [xsp+5B8h] [xbp-1C8h] BYREF
  __int64 v452; // [xsp+5C0h] [xbp-1C0h] BYREF
  const char *v453; // [xsp+5C8h] [xbp-1B8h] BYREF
  double v454; // [xsp+5D0h] [xbp-1B0h] BYREF
  __int64 v455; // [xsp+5D8h] [xbp-1A8h] BYREF
  const char *v456; // [xsp+5E0h] [xbp-1A0h] BYREF
  double v457; // [xsp+5E8h] [xbp-198h] BYREF
  __int64 v458; // [xsp+5F0h] [xbp-190h] BYREF
  const char *v459; // [xsp+5F8h] [xbp-188h] BYREF
  double v460; // [xsp+600h] [xbp-180h] BYREF
  __int64 v461; // [xsp+608h] [xbp-178h] BYREF
  const char *v462; // [xsp+610h] [xbp-170h] BYREF
  double v463; // [xsp+618h] [xbp-168h] BYREF
  __int64 v464; // [xsp+620h] [xbp-160h] BYREF
  const char *v465; // [xsp+628h] [xbp-158h] BYREF
  double v466; // [xsp+630h] [xbp-150h] BYREF
  __int64 v467; // [xsp+638h] [xbp-148h] BYREF
  const char *v468; // [xsp+640h] [xbp-140h] BYREF
  double v469; // [xsp+648h] [xbp-138h] BYREF
  __int64 v470; // [xsp+650h] [xbp-130h] BYREF
  const char *v471; // [xsp+658h] [xbp-128h] BYREF
  double v472; // [xsp+660h] [xbp-120h] BYREF
  __int64 v473; // [xsp+668h] [xbp-118h] BYREF
  const char *v474; // [xsp+670h] [xbp-110h] BYREF
  double v475; // [xsp+678h] [xbp-108h] BYREF
  __int64 v476; // [xsp+680h] [xbp-100h] BYREF
  const char *v477; // [xsp+688h] [xbp-F8h] BYREF
  double v478; // [xsp+690h] [xbp-F0h] BYREF
  __int64 v479; // [xsp+698h] [xbp-E8h] BYREF
  const char *v480; // [xsp+6A0h] [xbp-E0h] BYREF
  __int128 v481; // [xsp+6A8h] [xbp-D8h] BYREF
  void *v482; // [xsp+6B8h] [xbp-C8h]
  const char *v483; // [xsp+6C0h] [xbp-C0h] BYREF
  const char *v484; // [xsp+6C8h] [xbp-B8h] BYREF
  const char *v485; // [xsp+6D0h] [xbp-B0h] BYREF
  const char *v486; // [xsp+6D8h] [xbp-A8h] BYREF
  const char *v487; // [xsp+6E0h] [xbp-A0h] BYREF
  const char *v488; // [xsp+6E8h] [xbp-98h] BYREF
  const char *v489; // [xsp+6F0h] [xbp-90h] BYREF
  const char *v490; // [xsp+6F8h] [xbp-88h] BYREF
  const char *v491; // [xsp+700h] [xbp-80h] BYREF
  const char *v492; // [xsp+708h] [xbp-78h] BYREF

  v7 = *(a4 + 224);
  if ( v7 == 1 )
  {
    v14 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<char [11]>(
            *(a4 + 232),
            "extensions");
    v7 = *(a4 + 224);
    v12 = v14;
    v15 = 0x8000000000000000LL;
    if ( v7 == 2 )
    {
      v13 = 0;
      goto LABEL_10;
    }
  }
  else
  {
    if ( v7 == 2 )
    {
      v12 = 0;
      v13 = *(*(a4 + 232) + 8LL);
LABEL_10:
      if ( *(*(a4 + 232) + 8LL) == v13 )
        goto LABEL_42;
      v17 = 2;
      v16 = v13;
      goto LABEL_12;
    }
    v12 = 0;
    v15 = 1;
  }
  if ( v7 != 1 )
  {
    if ( v15 != 1 )
      goto LABEL_837;
    goto LABEL_42;
  }
  if ( v12 == *(a4 + 232) + 8LL )
  {
LABEL_42:
    *a1 = 0;
    return;
  }
  v13 = 0;
  v16 = (v12 + 56);
  v17 = 1;
LABEL_12:
  v18 = *v16;
  if ( v18 == 1 )
  {
    v21 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<char [10]>(
            *(v16 + 1),
            "SC_shader");
    v17 = *(a4 + 224);
    v19 = v21;
    v20 = 0;
  }
  else
  {
    if ( v18 != 2 )
    {
      v19 = 0;
      v20 = 0;
      v22 = 1;
      if ( v17 == 2 )
        goto LABEL_22;
      goto LABEL_19;
    }
    v19 = 0;
    v20 = *(*(v16 + 1) + 8LL);
  }
  v22 = 0x8000000000000000LL;
  if ( v17 == 2 )
    goto LABEL_22;
LABEL_19:
  if ( v17 != 1 )
    goto LABEL_837;
  v13 = (v12 + 56);
LABEL_22:
  v23 = *v13;
  if ( v23 == 2 )
  {
    v25 = 0;
    v24 = *(*(v13 + 1) + 8LL);
  }
  else
  {
    if ( v23 != 1 )
    {
      v25 = 0;
      v24 = 0;
      v26 = 1;
      if ( v16 != v13 )
        goto LABEL_837;
      goto LABEL_29;
    }
    v24 = 0;
    v25 = *(v13 + 1) + 8LL;
  }
  v26 = 0x8000000000000000LL;
  if ( v16 != v13 )
    goto LABEL_837;
LABEL_29:
  v27 = *v16;
  if ( v27 == 1 )
  {
    if ( v19 == v25 )
      goto LABEL_42;
  }
  else
  {
    if ( v27 == 2 )
    {
      if ( v20 != v24 )
        goto LABEL_32;
      goto LABEL_42;
    }
    if ( v22 == v26 )
      goto LABEL_42;
  }
LABEL_32:
  String::String(&v406);
  String::String(v405);
  v28 = *v16;
  v324 = v20;
  if ( v28 != 2 )
  {
    if ( v28 != 1 )
      goto LABEL_837;
    v20 = (v19 + 56);
  }
  v29 = *v20;
  if ( *v20 )
  {
    if ( v29 == 2 )
    {
      v32 = 0;
      v31 = 0x8000000000000000LL;
      v30 = **(v20 + 1);
    }
    else if ( v29 == 1 )
    {
      v30 = 0;
      v31 = 0x8000000000000000LL;
      v32 = **(v20 + 1);
    }
    else
    {
      v30 = 0;
      v31 = 0;
      v32 = 0;
    }
  }
  else
  {
    v30 = 0;
    v32 = 0;
    v31 = 1;
  }
  v397 = v32;
  v396 = v20;
  v399 = v31;
  v398 = v30;
  v401 = 0u;
  v403[0] = 0;
  v402 = 0;
  v400 = 0u;
  LOWORD(v401) = 12290;
  BYTE2(v401) = 0;
  v404 = 0;
  v403[1] = 0;
  v33 = *v20;
  v327 = a1;
  v323 = a7;
  v330 = a2;
  if ( v33 == 2 )
  {
    v35 = 0;
    v34 = *(*(v20 + 1) + 8LL);
  }
  else
  {
    if ( v33 != 1 )
    {
      v34 = 0;
      v35 = 0;
      v36 = 1;
      goto LABEL_52;
    }
    v34 = 0;
    v35 = *(v20 + 1) + 8LL;
  }
  v36 = 0x8000000000000000LL;
LABEL_52:
  v325 = v19;
  v326 = v16;
  v387 = v35;
  v386 = v20;
  v389 = v36;
  v388 = v34;
  v395 = 0;
  v394 = 0;
  v391 = 0u;
  v390 = 0u;
  LOWORD(v391) = 12290;
  v37 = 0;
  v38 = 4;
  v393 = 0;
  v392 = 0;
  BYTE2(v391) = 0;
  while ( 1 )
  {
    v39 = *v20;
    if ( v39 == 1 )
    {
      if ( v397 == v387 )
        goto LABEL_221;
      v40 = (v397 + 4);
LABEL_71:
      v39 = 1;
      v41 = (v397 + 7);
      goto LABEL_72;
    }
    if ( v39 != 2 )
      break;
    if ( v398 == v388 )
      goto LABEL_221;
    v40 = &v401;
    if ( v37 == *(&v400 + 1) )
    {
LABEL_68:
      v41 = v398;
      v39 = 2;
      goto LABEL_72;
    }
    ___ZNSt6__ndk19to_stringEm(&v408, v37);
    if ( (v401 & 1) != 0 )
    {
      *(&v401 + 1) = 0;
      ___ZdlPv(v402);
      *&v401 = 0;
    }
    else
    {
      LOWORD(v401) = 0;
    }
    v402 = v409;
    v401 = v408;
    *(&v400 + 1) = v37;
    v39 = *v20;
    v40 = &v401;
    if ( v39 == 1 )
      goto LABEL_71;
LABEL_64:
    if ( v39 == 2 )
      goto LABEL_68;
    if ( !v39 )
      goto LABEL_837;
    v41 = v20;
    if ( v399 )
      goto LABEL_837;
LABEL_72:
    v42 = *v40;
    v43 = *(v40 + 1);
    if ( (v42 & 1) == 0 )
      v43 = v42 >> 1;
    switch ( v43 )
    {
      case 4uLL:
        if ( (v42 & 1) != 0 )
          v49 = *(v40 + 2);
        else
          v49 = v40 + 1;
        if ( *v49 == *"name" )
        {
          nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::get<std::string,std::string,0>(
            v41,
            &v378);
          v50 = (v378 & 1) != 0 ? v380 : v379;
          String::operator=(v405, v50);
          if ( (v378 & 1) != 0 )
          {
            v46 = v380;
            goto LABEL_102;
          }
        }
        break;
      case 9uLL:
        if ( (v42 & 1) != 0 )
          v47 = *(v40 + 2);
        else
          v47 = v40 + 1;
        if ( !__memcmp(v47, "blendMode", 9u) )
        {
          if ( v39 == 2 )
          {
            v48 = v398;
          }
          else if ( v39 == 1 )
          {
            v48 = (v397 + 7);
          }
          else
          {
            v48 = v20;
            if ( v399 )
              goto LABEL_837;
          }
          if ( *v48 - 5 <= 2 )
          {
            switch ( *v41 )
            {
              case 4u:
                v38 = v41[8];
                goto LABEL_118;
              case 5u:
              case 6u:
                v38 = *(v41 + 2);
                goto LABEL_118;
              case 7u:
                v38 = *(v41 + 1);
                goto LABEL_118;
              default:
                goto LABEL_837;
            }
          }
          nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::get<std::string,std::string,0>(
            v41,
            v381);
          v51 = atomic_load(&`guard variable for'scglTF::`anonymous namespace'::blendModeStringToInt(std::string const&)::s_modes);
          if ( (v51 & 1) == 0
            && ____cxa_guard_acquire(&`guard variable for'scglTF::`anonymous namespace'::blendModeStringToInt(std::string const&)::s_modes) )
          {
            LOBYTE(v410) = 26;
            v411 = 0;
            HIBYTE(v410) = 0;
            strcpy(&v410 + 1, "premultiplied");
            v412 = 0;
            *(&v413 + 1) = 0;
            v414 = 0;
            LOBYTE(v413) = 16;
            strcpy(&v413 + 1, "additive");
            v415 = 1;
            *(&v416 + 1) = 0;
            v417 = 0;
            LOBYTE(v416) = 16;
            strcpy(&v416 + 1, "multiply");
            v418 = 2;
            *(&v419 + 1) = 0;
            v420 = 0;
            LOBYTE(v419) = 12;
            qword_11EFD48 = 0;
            strcpy(&v419 + 1, "screen");
            v421 = 3;
            *(&v422 + 1) = 0;
            v423 = 0;
            LOBYTE(v422) = 12;
            strcpy(&v422 + 1, "opaque");
            v424 = 4;
            BYTE7(v425) = 0;
            *(&v425 + 1) = 0;
            v426 = 0;
            strcpy(&v425, "\nalpha");
            qword_11EFD50 = 0;
            v427 = 5;
            scglTF::`anonymous namespace'::blendModeStringToInt(std::string const&)::s_modes = &qword_11EFD48;
            v57 = std::__tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,int>>>::__find_equal<std::string>(
                    &scglTF::`anonymous namespace'::blendModeStringToInt(std::string const&)::s_modes,
                    &qword_11EFD48,
                    &v429,
                    &v428,
                    &v410);
            if ( !*v57 )
            {
              v58 = v57;
              v59 = ___Znwm(0x40u);
              v60 = v410;
              v61 = v59;
              v59[4] = 0;
              v59[5] = 0;
              v59[6] = 0;
              if ( (v60 & 1) == 0 )
              {
                v62 = v410;
                v59[6] = v411;
                *(v59 + 2) = v62;
                goto LABEL_138;
              }
              v63 = *(&v410 + 1);
              if ( *(&v410 + 1) >= 0xFFFFFFFFFFFFFFF0LL )
                goto LABEL_837;
              v316 = v411;
              if ( *(&v410 + 1) >= 0x17u )
              {
                v310 = (*(&v410 + 1) + 16LL) & 0xFFFFFFFFFFFFFFF0LL;
                v64 = ___Znwm(v310);
                v61[5] = v63;
                v61[6] = v64;
                v61[4] = v310 | 1;
              }
              else
              {
                v64 = v59 + 33;
                *(v59 + 32) = 2 * BYTE8(v410);
                if ( !v63 )
                  goto LABEL_137;
              }
              __memcpy(v64, v316, v63);
LABEL_137:
              *(v64 + v63) = 0;
LABEL_138:
              v65 = v412;
              v66 = v429;
              *v61 = 0;
              v61[1] = 0;
              *(v61 + 14) = v65;
              v61[2] = v66;
              *v58 = v61;
              if ( *scglTF::`anonymous namespace'::blendModeStringToInt(std::string const&)::s_modes )
              {
                scglTF::`anonymous namespace'::blendModeStringToInt(std::string const&)::s_modes = *scglTF::`anonymous namespace'::blendModeStringToInt(std::string const&)::s_modes;
                v61 = *v58;
              }
              std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(qword_11EFD48, v61);
              ++qword_11EFD50;
            }
            v67 = std::__tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,int>>>::__find_equal<std::string>(
                    &scglTF::`anonymous namespace'::blendModeStringToInt(std::string const&)::s_modes,
                    &qword_11EFD48,
                    &v429,
                    &v428,
                    &v413);
            if ( !*v67 )
            {
              v68 = v67;
              v69 = ___Znwm(0x40u);
              v70 = v413;
              v71 = v69;
              v69[4] = 0;
              v69[5] = 0;
              v69[6] = 0;
              if ( (v70 & 1) == 0 )
              {
                v72 = v413;
                v69[6] = v414;
                *(v69 + 2) = v72;
                goto LABEL_151;
              }
              v73 = *(&v413 + 1);
              if ( *(&v413 + 1) >= 0xFFFFFFFFFFFFFFF0LL )
                goto LABEL_837;
              v311 = v414;
              if ( *(&v413 + 1) >= 0x17u )
              {
                v308 = (*(&v413 + 1) + 16LL) & 0xFFFFFFFFFFFFFFF0LL;
                v317 = ___Znwm(v308);
                v71[5] = v73;
                v71[6] = v317;
                v71[4] = v308 | 1;
              }
              else
              {
                *(v69 + 32) = 2 * BYTE8(v413);
                v317 = v69 + 33;
                if ( !v73 )
                  goto LABEL_150;
              }
              __memcpy(v317, v311, v73);
LABEL_150:
              *(v317 + v73) = 0;
LABEL_151:
              v74 = v415;
              v75 = v429;
              *v71 = 0;
              v71[1] = 0;
              *(v71 + 14) = v74;
              v71[2] = v75;
              *v68 = v71;
              if ( *scglTF::`anonymous namespace'::blendModeStringToInt(std::string const&)::s_modes )
              {
                scglTF::`anonymous namespace'::blendModeStringToInt(std::string const&)::s_modes = *scglTF::`anonymous namespace'::blendModeStringToInt(std::string const&)::s_modes;
                v71 = *v68;
              }
              std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(qword_11EFD48, v71);
              ++qword_11EFD50;
            }
            v76 = std::__tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,int>>>::__find_equal<std::string>(
                    &scglTF::`anonymous namespace'::blendModeStringToInt(std::string const&)::s_modes,
                    &qword_11EFD48,
                    &v429,
                    &v428,
                    &v416);
            if ( !*v76 )
            {
              v77 = v76;
              v78 = ___Znwm(0x40u);
              v79 = v416;
              v80 = v78;
              v78[4] = 0;
              v78[5] = 0;
              v78[6] = 0;
              if ( (v79 & 1) == 0 )
              {
                v81 = v416;
                v78[6] = v417;
                *(v78 + 2) = v81;
                goto LABEL_164;
              }
              v82 = *(&v416 + 1);
              if ( *(&v416 + 1) >= 0xFFFFFFFFFFFFFFF0LL )
                goto LABEL_837;
              v318 = v417;
              if ( *(&v416 + 1) >= 0x17u )
              {
                v312 = (*(&v416 + 1) + 16LL) & 0xFFFFFFFFFFFFFFF0LL;
                v83 = ___Znwm(v312);
                v80[5] = v82;
                v80[6] = v83;
                v80[4] = v312 | 1;
              }
              else
              {
                v83 = v78 + 33;
                *(v78 + 32) = 2 * BYTE8(v416);
                if ( !v82 )
                  goto LABEL_163;
              }
              __memcpy(v83, v318, v82);
LABEL_163:
              *(v83 + v82) = 0;
LABEL_164:
              v84 = v418;
              v85 = v429;
              *v80 = 0;
              v80[1] = 0;
              *(v80 + 14) = v84;
              v80[2] = v85;
              *v77 = v80;
              if ( *scglTF::`anonymous namespace'::blendModeStringToInt(std::string const&)::s_modes )
              {
                scglTF::`anonymous namespace'::blendModeStringToInt(std::string const&)::s_modes = *scglTF::`anonymous namespace'::blendModeStringToInt(std::string const&)::s_modes;
                v80 = *v77;
              }
              std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(qword_11EFD48, v80);
              ++qword_11EFD50;
            }
            v86 = std::__tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,int>>>::__find_equal<std::string>(
                    &scglTF::`anonymous namespace'::blendModeStringToInt(std::string const&)::s_modes,
                    &qword_11EFD48,
                    &v429,
                    &v428,
                    &v419);
            if ( !*v86 )
            {
              v87 = v86;
              v88 = ___Znwm(0x40u);
              v89 = v419;
              v90 = v88;
              v88[4] = 0;
              v88[5] = 0;
              v88[6] = 0;
              if ( (v89 & 1) == 0 )
              {
                v91 = v419;
                v88[6] = v420;
                *(v88 + 2) = v91;
                goto LABEL_177;
              }
              v92 = *(&v419 + 1);
              if ( *(&v419 + 1) >= 0xFFFFFFFFFFFFFFF0LL )
                goto LABEL_837;
              v313 = v420;
              if ( *(&v419 + 1) >= 0x17u )
              {
                v309 = (*(&v419 + 1) + 16LL) & 0xFFFFFFFFFFFFFFF0LL;
                v319 = ___Znwm(v309);
                v90[5] = v92;
                v90[6] = v319;
                v90[4] = v309 | 1;
              }
              else
              {
                *(v88 + 32) = 2 * BYTE8(v419);
                v319 = v88 + 33;
                if ( !v92 )
                  goto LABEL_176;
              }
              __memcpy(v319, v313, v92);
LABEL_176:
              *(v319 + v92) = 0;
LABEL_177:
              v93 = v421;
              v94 = v429;
              *v90 = 0;
              v90[1] = 0;
              *(v90 + 14) = v93;
              v90[2] = v94;
              *v87 = v90;
              if ( *scglTF::`anonymous namespace'::blendModeStringToInt(std::string const&)::s_modes )
              {
                scglTF::`anonymous namespace'::blendModeStringToInt(std::string const&)::s_modes = *scglTF::`anonymous namespace'::blendModeStringToInt(std::string const&)::s_modes;
                v90 = *v87;
              }
              std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(qword_11EFD48, v90);
              ++qword_11EFD50;
            }
            v95 = std::__tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,int>>>::__find_equal<std::string>(
                    &scglTF::`anonymous namespace'::blendModeStringToInt(std::string const&)::s_modes,
                    &qword_11EFD48,
                    &v429,
                    &v428,
                    &v422);
            if ( !*v95 )
            {
              v96 = v95;
              v97 = ___Znwm(0x40u);
              v98 = v422;
              v99 = v97;
              v97[4] = 0;
              v97[5] = 0;
              v97[6] = 0;
              if ( (v98 & 1) == 0 )
              {
                v100 = v422;
                v97[6] = v423;
                *(v97 + 2) = v100;
                goto LABEL_190;
              }
              v101 = *(&v422 + 1);
              if ( *(&v422 + 1) >= 0xFFFFFFFFFFFFFFF0LL )
                goto LABEL_837;
              v320 = v423;
              if ( *(&v422 + 1) >= 0x17u )
              {
                v314 = (*(&v422 + 1) + 16LL) & 0xFFFFFFFFFFFFFFF0LL;
                v102 = ___Znwm(v314);
                v99[5] = v101;
                v99[6] = v102;
                v99[4] = v314 | 1;
              }
              else
              {
                v102 = v97 + 33;
                *(v97 + 32) = 2 * BYTE8(v422);
                if ( !v101 )
                  goto LABEL_189;
              }
              __memcpy(v102, v320, v101);
LABEL_189:
              *(v102 + v101) = 0;
LABEL_190:
              v103 = v424;
              v104 = v429;
              *v99 = 0;
              v99[1] = 0;
              *(v99 + 14) = v103;
              v99[2] = v104;
              *v96 = v99;
              if ( *scglTF::`anonymous namespace'::blendModeStringToInt(std::string const&)::s_modes )
              {
                scglTF::`anonymous namespace'::blendModeStringToInt(std::string const&)::s_modes = *scglTF::`anonymous namespace'::blendModeStringToInt(std::string const&)::s_modes;
                v99 = *v96;
              }
              std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(qword_11EFD48, v99);
              ++qword_11EFD50;
            }
            v105 = std::__tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,int>>>::__find_equal<std::string>(
                     &scglTF::`anonymous namespace'::blendModeStringToInt(std::string const&)::s_modes,
                     &qword_11EFD48,
                     &v429,
                     &v428,
                     &v425);
            if ( !*v105 )
            {
              v106 = v105;
              v107 = ___Znwm(0x40u);
              v108 = v425;
              v109 = v107;
              v107[4] = 0;
              v107[5] = 0;
              v107[6] = 0;
              if ( (v108 & 1) == 0 )
              {
                v110 = v425;
                v107[6] = v426;
                *(v107 + 2) = v110;
                goto LABEL_203;
              }
              v111 = *(&v425 + 1);
              if ( *(&v425 + 1) >= 0xFFFFFFFFFFFFFFF0LL )
                goto LABEL_837;
              v321 = v426;
              if ( *(&v425 + 1) >= 0x17u )
              {
                v315 = (*(&v425 + 1) + 16LL) & 0xFFFFFFFFFFFFFFF0LL;
                v112 = ___Znwm(v315);
                v109[5] = v111;
                v109[6] = v112;
                v109[4] = v315 | 1;
              }
              else
              {
                v112 = v107 + 33;
                *(v107 + 32) = 2 * BYTE8(v425);
                if ( !v111 )
                  goto LABEL_202;
              }
              __memcpy(v112, v321, v111);
LABEL_202:
              *(v112 + v111) = 0;
LABEL_203:
              v113 = v427;
              v114 = v429;
              *v109 = 0;
              v109[1] = 0;
              *(v109 + 14) = v113;
              v109[2] = v114;
              *v106 = v109;
              if ( *scglTF::`anonymous namespace'::blendModeStringToInt(std::string const&)::s_modes )
              {
                scglTF::`anonymous namespace'::blendModeStringToInt(std::string const&)::s_modes = *scglTF::`anonymous namespace'::blendModeStringToInt(std::string const&)::s_modes;
                v109 = *v106;
              }
              std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(qword_11EFD48, v109);
              ++qword_11EFD50;
            }
            if ( (v425 & 1) != 0 )
              ___ZdlPv(v426);
            if ( (v422 & 1) == 0 )
            {
              if ( (v419 & 1) == 0 )
                goto LABEL_210;
LABEL_216:
              ___ZdlPv(v420);
              if ( (v416 & 1) != 0 )
                goto LABEL_217;
LABEL_211:
              if ( (v413 & 1) == 0 )
                goto LABEL_212;
LABEL_218:
              ___ZdlPv(v414);
              if ( (v410 & 1) == 0 )
                goto LABEL_214;
LABEL_213:
              ___ZdlPv(v411);
              goto LABEL_214;
            }
            ___ZdlPv(v423);
            if ( (v419 & 1) != 0 )
              goto LABEL_216;
LABEL_210:
            if ( (v416 & 1) == 0 )
              goto LABEL_211;
LABEL_217:
            ___ZdlPv(v417);
            if ( (v413 & 1) != 0 )
              goto LABEL_218;
LABEL_212:
            if ( (v410 & 1) != 0 )
              goto LABEL_213;
LABEL_214:
            ____cxa_atexit(
              std::map<std::string,int>::~map,
              &scglTF::`anonymous namespace'::blendModeStringToInt(std::string const&)::s_modes,
              &_dso_handle_const);
            ____cxa_guard_release(&`guard variable for'scglTF::`anonymous namespace'::blendModeStringToInt(std::string const&)::s_modes);
          }
          v52 = std::__tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,int>>>::find<std::string>(
                  &scglTF::`anonymous namespace'::blendModeStringToInt(std::string const&)::s_modes,
                  v381);
          if ( ZN6Assert7g_falseE )
          {
            while ( 1 )
              ;
          }
          if ( v52 == &qword_11EFD48 )
          {
            v38 = 4;
            if ( (v381[0] & 1) != 0 )
LABEL_112:
              ___ZdlPv(v382);
          }
          else
          {
            v38 = *(v52 + 56);
            if ( (v381[0] & 1) != 0 )
              goto LABEL_112;
          }
          v20 = v396;
        }
        break;
      case 6uLL:
        v44 = (v42 & 1) != 0 ? *(v40 + 2) : v40 + 1;
        if ( !__memcmp(v44, "shader", 6u) )
        {
          nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::get<std::string,std::string,0>(
            v41,
            &v383);
          v45 = (v383 & 1) != 0 ? v385 : v384;
          String::operator=(&v406, v45);
          if ( (v383 & 1) != 0 )
          {
            v46 = v385;
LABEL_102:
            ___ZdlPv(v46);
          }
        }
        break;
    }
LABEL_118:
    v53 = *v20;
    if ( v53 == 2 )
    {
      v398 += 16;
    }
    else if ( v53 == 1 )
    {
      v54 = v397;
      v55 = v397[1];
      if ( v55 )
      {
        do
        {
          v56 = v55;
          v55 = *v55;
        }
        while ( v55 );
      }
      else
      {
        while ( 1 )
        {
          v56 = v54[2];
          if ( *v56 == v54 )
            break;
          v54 = v54[2];
        }
      }
      v397 = v56;
    }
    else
    {
      ++v399;
    }
    v37 = v400 + 1;
    *&v400 = v400 + 1;
    if ( v20 != v386 )
      goto LABEL_837;
  }
  v40 = v403;
  if ( v399 != v389 )
    goto LABEL_64;
LABEL_221:
  if ( (v393 & 1) != 0 )
    ___ZdlPv(v395);
  v115 = v327;
  v116 = v324;
  if ( (v391 & 1) != 0 )
  {
    ___ZdlPv(v392);
    if ( (v403[0] & 1) != 0 )
      goto LABEL_229;
LABEL_225:
    if ( (v401 & 1) == 0 )
      goto LABEL_226;
LABEL_230:
    ___ZdlPv(v402);
    if ( !SCWFile::getObjectFactory() )
      goto LABEL_231;
LABEL_227:
    ObjectFactory = SCWFile::getObjectFactory();
    v118 = (*(*ObjectFactory + 40LL))(ObjectFactory, v330, &v406);
  }
  else
  {
    if ( (v403[0] & 1) == 0 )
      goto LABEL_225;
LABEL_229:
    ___ZdlPv(v404);
    if ( (v401 & 1) != 0 )
      goto LABEL_230;
LABEL_226:
    if ( SCWFile::getObjectFactory() )
      goto LABEL_227;
LABEL_231:
    v118 = ___Znwm(0x1D8u);
    Material::Material(v118, v330);
  }
  if ( (*(a4 + 200) & 1) != 0 )
    v119 = *(a4 + 216);
  else
    v119 = (a4 + 201);
  String::operator=(v118 + 8, v119);
  String::String(v375, "shader/");
  if ( SHIDWORD(v406) >= 8 )
    v120 = v407;
  else
    v120 = &v407;
  operator+(v375, v120, v376);
  operator+(v376, ".vsh", v377);
  String::operator=((v118 + 24), v377);
  String::~String(v377);
  String::~String(v376);
  String::~String(v375);
  *(v118 + 56) = v38;
  String::operator=(v118 + 8, v405);
  v121 = *v16;
  v322 = v118 + 8;
  if ( v121 == 2 )
  {
    v122 = v324;
  }
  else
  {
    if ( v121 != 1 )
      goto LABEL_837;
    v122 = (v19 + 56);
  }
  v123 = *v122;
  v339 = v118;
  if ( v123 == 1 )
  {
    v126 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<char [10]>(
             *(v122 + 1),
             "constants");
    v121 = *v16;
    v124 = v126;
    v125 = 0;
LABEL_246:
    v127 = 0x8000000000000000LL;
    if ( v121 != 2 )
      goto LABEL_249;
    goto LABEL_247;
  }
  if ( v123 == 2 )
  {
    v124 = 0;
    v125 = *(*(v122 + 1) + 8LL);
    goto LABEL_246;
  }
  v124 = 0;
  v125 = 0;
  v127 = 1;
  if ( v121 == 2 )
  {
LABEL_247:
    v128 = v324;
    goto LABEL_251;
  }
LABEL_249:
  if ( v121 != 1 )
    goto LABEL_837;
  v128 = (v19 + 56);
LABEL_251:
  v129 = *v128;
  if ( v129 == 2 )
  {
    v131 = 0;
    v130 = *(*(v128 + 1) + 8LL);
    goto LABEL_255;
  }
  if ( v129 == 1 )
  {
    v130 = 0;
    v131 = *(v128 + 1) + 8LL;
LABEL_255:
    v132 = 0x8000000000000000LL;
    if ( v122 != v128 )
      goto LABEL_837;
  }
  else
  {
    v131 = 0;
    v130 = 0;
    v132 = 1;
    if ( v122 != v128 )
      goto LABEL_837;
  }
  v133 = *v122;
  if ( v133 == 1 )
  {
    if ( v124 == v131 )
      goto LABEL_272;
  }
  else
  {
    if ( v133 == 2 )
    {
      if ( v125 != v130 )
        goto LABEL_261;
LABEL_272:
      v139 = v339;
      v140 = 2;
      goto LABEL_402;
    }
    if ( v127 == v132 )
      goto LABEL_272;
  }
LABEL_261:
  v134 = SCWFile::getObjectFactory();
  v135 = *v122;
  if ( v134 )
  {
    if ( v135 != 2 )
    {
      if ( v135 != 1 )
        goto LABEL_837;
      v125 = (v124 + 56);
    }
    v136 = *v125;
    if ( !*v125 )
    {
      v138 = 0;
      v333 = 0;
      v329 = 0;
      v331 = 0;
      v137 = 1;
      goto LABEL_290;
    }
    if ( v136 == 2 )
    {
      v138 = 0;
      v333 = **(v125 + 1);
LABEL_283:
      v136 = *v125;
      v137 = 0x8000000000000000LL;
    }
    else
    {
      v137 = 0;
      v138 = 0;
      v333 = 0;
      if ( v136 == 1 )
      {
        v333 = 0;
        v138 = **(v125 + 1);
        goto LABEL_283;
      }
    }
    if ( v136 == 2 )
    {
      v329 = 0;
      v331 = *(*(v125 + 1) + 8LL);
LABEL_288:
      v149 = 0x8000000000000000LL;
    }
    else
    {
      if ( v136 == 1 )
      {
        v329 = *(v125 + 1) + 8LL;
        v331 = 0;
        goto LABEL_288;
      }
      v329 = 0;
      v331 = 0;
LABEL_290:
      v149 = 1;
    }
    v328 = v149;
    LOBYTE(v149) = *v125;
    v140 = 2;
    v150 = v137;
    while ( 2 )
    {
      if ( v149 == 1 )
      {
        v151 = (v138 + 7);
        if ( v138 == v329 )
        {
LABEL_326:
          v115 = v327;
          v139 = v339;
          v116 = v324;
          goto LABEL_402;
        }
      }
      else if ( v149 == 2 )
      {
        v151 = v333;
        if ( v333 == v331 )
          goto LABEL_326;
      }
      else
      {
        v139 = v339;
        if ( v150 == v328 )
        {
          v115 = v327;
          v116 = v324;
          goto LABEL_402;
        }
        if ( !v149 || v137 )
          goto LABEL_837;
        v150 = 0;
        v151 = v125;
      }
      nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::get<std::string,std::string,0>(
        v151,
        &v373);
      v152 = SCWFile::getObjectFactory();
      v371 = 0u;
      v372 = 0;
      if ( (v373 & 1) == 0 )
      {
        v371 = v373;
        v372 = v374;
LABEL_311:
        v157 = (*(*v152 + 48LL))(v152, &v371);
        if ( (v371 & 1) != 0 )
          ___ZdlPv(v372);
        v140 |= v157;
        if ( (v373 & 1) != 0 )
          ___ZdlPv(v374);
        LODWORD(v149) = *v125;
        if ( v149 == 2 )
        {
          v333 += 16;
        }
        else if ( v149 == 1 )
        {
          v158 = v138[1];
          if ( v158 )
          {
            do
            {
              v138 = v158;
              v158 = *v158;
            }
            while ( v158 );
          }
          else
          {
            v159 = (v138 + 2);
            if ( *v138[2] == v138 )
            {
              v138 = v138[2];
            }
            else
            {
              do
              {
                v160 = *v159;
                v161 = *(*v159 + 16LL);
                v159 = *v159 + 16LL;
                v138 = v161;
              }
              while ( *v161 != v160 );
            }
          }
        }
        else
        {
          v150 = ++v137;
        }
        continue;
      }
      break;
    }
    v153 = *(&v373 + 1);
    if ( *(&v373 + 1) >= 0xFFFFFFFFFFFFFFF0LL )
      goto LABEL_837;
    v154 = v374;
    if ( *(&v373 + 1) >= 0x17u )
    {
      v156 = (*(&v373 + 1) + 16LL) & 0xFFFFFFFFFFFFFFF0LL;
      v155 = ___Znwm(v156);
      *&v371 = v156 | 1;
      v372 = v155;
      *(&v371 + 1) = v153;
    }
    else
    {
      v155 = &v371 + 1;
      LOBYTE(v371) = 2 * BYTE8(v373);
      if ( !*(&v373 + 1) )
        goto LABEL_310;
    }
    __memcpy(v155, v154, v153);
LABEL_310:
    v155[v153] = 0;
    goto LABEL_311;
  }
  if ( v135 == 2 )
  {
    v141 = v125;
    v142 = *v125;
    if ( !*v125 )
      goto LABEL_276;
  }
  else
  {
    if ( v135 != 1 )
      goto LABEL_837;
    v141 = (v124 + 56);
    v142 = *(v124 + 56);
    if ( !*(v124 + 56) )
    {
LABEL_276:
      v143 = 0;
      v144 = 0;
      v334 = 0;
      v145 = 0;
      v146 = 1;
      goto LABEL_331;
    }
  }
  if ( v142 == 2 )
  {
    v162 = *(v141 + 1);
    v143 = 0;
    v145 = 0;
    v144 = *v162;
    v334 = v162[1];
LABEL_329:
    v146 = 0x8000000000000000LL;
    v163 = 0x8000000000000000LL;
  }
  else
  {
    if ( v142 == 1 )
    {
      v147 = *(v141 + 1);
      v334 = 0;
      v144 = 0;
      v148 = *v147;
      v145 = v147 + 1;
      v143 = v148;
      goto LABEL_329;
    }
    v143 = 0;
    v146 = 0;
    v144 = 0;
    v145 = 0;
    v334 = 0;
LABEL_331:
    v163 = 1;
  }
  v332 = v163;
  v140 = 2;
  while ( 2 )
  {
    if ( v142 == 1 )
    {
      if ( v143 == v145 )
        break;
      v164 = (v143 + 7);
      goto LABEL_342;
    }
    if ( v142 == 2 )
    {
      v164 = v144;
      if ( v334 == v144 )
        break;
      goto LABEL_342;
    }
    if ( v146 != v332 )
    {
      if ( !v142 )
        goto LABEL_837;
      v164 = v141;
      if ( v146 )
        goto LABEL_837;
LABEL_342:
      v435 = "AMBIENT";
      LOBYTE(v433) = 0;
      v434 = 0;
      nlohmann::detail::external_constructor<(nlohmann::detail::value_t)3>::construct<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>,char const*,0>(
        &v433,
        &v435);
      v165 = nlohmann::operator==(v164, &v433);
      nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
        &v434,
        SLOBYTE(v433));
      if ( (v165 & 1) != 0 )
      {
        v140 |= 1u;
      }
      else
      {
        v438 = "DIFFUSE";
        LOBYTE(v436) = 0;
        v437 = 0;
        nlohmann::detail::external_constructor<(nlohmann::detail::value_t)3>::construct<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>,char const*,0>(
          &v436,
          &v438);
        v166 = nlohmann::operator==(v164, &v436);
        nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
          &v437,
          SLOBYTE(v436));
        if ( (v166 & 1) != 0 )
        {
          v140 |= 2u;
        }
        else
        {
          v441 = "SPECULAR";
          LOBYTE(v439) = 0;
          v440 = 0;
          nlohmann::detail::external_constructor<(nlohmann::detail::value_t)3>::construct<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>,char const*,0>(
            &v439,
            &v441);
          v167 = nlohmann::operator==(v164, &v439);
          nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
            &v440,
            SLOBYTE(v439));
          if ( (v167 & 1) != 0 )
          {
            v140 |= 0x80u;
          }
          else
          {
            v444 = "STENCIL";
            LOBYTE(v442) = 0;
            v443 = 0;
            nlohmann::detail::external_constructor<(nlohmann::detail::value_t)3>::construct<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>,char const*,0>(
              &v442,
              &v444);
            v168 = nlohmann::operator==(v164, &v442);
            nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
              &v443,
              SLOBYTE(v442));
            if ( (v168 & 1) != 0 )
            {
              v140 |= 4u;
            }
            else
            {
              v447 = "COLORIZE";
              LOBYTE(v445) = 0;
              v446 = 0;
              nlohmann::detail::external_constructor<(nlohmann::detail::value_t)3>::construct<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>,char const*,0>(
                &v445,
                &v447);
              v169 = nlohmann::operator==(v164, &v445);
              nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
                &v446,
                SLOBYTE(v445));
              if ( (v169 & 1) != 0 )
              {
                v140 |= 8u;
              }
              else
              {
                v450 = "EMISSION";
                LOBYTE(v448) = 0;
                v449 = 0;
                nlohmann::detail::external_constructor<(nlohmann::detail::value_t)3>::construct<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>,char const*,0>(
                  &v448,
                  &v450);
                v170 = nlohmann::operator==(v164, &v448);
                nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
                  &v449,
                  SLOBYTE(v448));
                if ( (v170 & 1) != 0 )
                {
                  v140 |= 0x10u;
                }
                else
                {
                  v453 = "OPACITY";
                  LOBYTE(v451) = 0;
                  v452 = 0;
                  nlohmann::detail::external_constructor<(nlohmann::detail::value_t)3>::construct<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>,char const*,0>(
                    &v451,
                    &v453);
                  v171 = nlohmann::operator==(v164, &v451);
                  nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
                    &v452,
                    SLOBYTE(v451));
                  if ( (v171 & 1) != 0 )
                  {
                    v140 |= 0x20u;
                  }
                  else
                  {
                    v456 = "LIGHTMAP";
                    LOBYTE(v454) = 0;
                    v455 = 0;
                    nlohmann::detail::external_constructor<(nlohmann::detail::value_t)3>::construct<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>,char const*,0>(
                      &v454,
                      &v456);
                    v172 = nlohmann::operator==(v164, &v454);
                    nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
                      &v455,
                      SLOBYTE(v454));
                    if ( (v172 & 1) != 0 )
                    {
                      v140 |= 0x40u;
                    }
                    else
                    {
                      v173 = *v141;
                      if ( v173 == 1 )
                      {
                        v174 = (v143 + 7);
                      }
                      else if ( v173 == 2 )
                      {
                        v174 = v144;
                      }
                      else
                      {
                        if ( !*v141 )
                          goto LABEL_837;
                        v174 = v141;
                        if ( v146 )
                          goto LABEL_837;
                      }
                      v459 = "COLOR_MUL";
                      LOBYTE(v457) = 0;
                      v458 = 0;
                      nlohmann::detail::external_constructor<(nlohmann::detail::value_t)3>::construct<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>,char const*,0>(
                        &v457,
                        &v459);
                      v175 = nlohmann::operator==(v174, &v457);
                      nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
                        &v458,
                        SLOBYTE(v457));
                      if ( (v175 & 1) != 0 )
                      {
                        v140 |= 0x100u;
                      }
                      else
                      {
                        v176 = *v141;
                        if ( v176 == 1 )
                        {
                          v177 = (v143 + 7);
                        }
                        else if ( v176 == 2 )
                        {
                          v177 = v144;
                        }
                        else
                        {
                          if ( !*v141 )
                            goto LABEL_837;
                          v177 = v141;
                          if ( v146 )
                            goto LABEL_837;
                        }
                        v462 = "COLOR_ADD";
                        LOBYTE(v460) = 0;
                        v461 = 0;
                        nlohmann::detail::external_constructor<(nlohmann::detail::value_t)3>::construct<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>,char const*,0>(
                          &v460,
                          &v462);
                        v178 = nlohmann::operator==(v177, &v460);
                        nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
                          &v461,
                          SLOBYTE(v460));
                        if ( (v178 & 1) != 0 )
                        {
                          v140 |= 0x200u;
                        }
                        else
                        {
                          v465 = "CUTOUT";
                          LOBYTE(v463) = 0;
                          v464 = 0;
                          nlohmann::detail::external_constructor<(nlohmann::detail::value_t)3>::construct<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>,char const*,0>(
                            &v463,
                            &v465);
                          v179 = nlohmann::operator==(v164, &v463);
                          nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
                            &v464,
                            SLOBYTE(v463));
                          if ( (v179 & 1) != 0 )
                          {
                            v140 |= 0x800u;
                          }
                          else
                          {
                            v468 = "SHADOWMAP";
                            LOBYTE(v466) = 0;
                            v467 = 0;
                            nlohmann::detail::external_constructor<(nlohmann::detail::value_t)3>::construct<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>,char const*,0>(
                              &v466,
                              &v468);
                            v180 = nlohmann::operator==(v164, &v466);
                            nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
                              &v467,
                              SLOBYTE(v466));
                            if ( (v180 & 1) != 0 )
                            {
                              v140 |= 0x400u;
                            }
                            else
                            {
                              v471 = "NORMAL";
                              LOBYTE(v469) = 0;
                              v470 = 0;
                              nlohmann::detail::external_constructor<(nlohmann::detail::value_t)3>::construct<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>,char const*,0>(
                                &v469,
                                &v471);
                              v181 = nlohmann::operator==(v164, &v469);
                              nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
                                &v470,
                                SLOBYTE(v469));
                              if ( (v181 & 1) != 0 )
                              {
                                v140 |= 0x1000u;
                              }
                              else
                              {
                                v474 = "VERTEX_COLOR";
                                LOBYTE(v472) = 0;
                                v473 = 0;
                                nlohmann::detail::external_constructor<(nlohmann::detail::value_t)3>::construct<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>,char const*,0>(
                                  &v472,
                                  &v474);
                                v182 = nlohmann::operator==(v164, &v472);
                                nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
                                  &v473,
                                  SLOBYTE(v472));
                                if ( (v182 & 1) != 0 )
                                {
                                  v140 |= 0x2000u;
                                }
                                else
                                {
                                  v477 = "SHADER_BAKED_LIGHTMAP";
                                  LOBYTE(v475) = 0;
                                  v476 = 0;
                                  nlohmann::detail::external_constructor<(nlohmann::detail::value_t)3>::construct<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>,char const*,0>(
                                    &v475,
                                    &v477);
                                  v183 = nlohmann::operator==(v164, &v475);
                                  nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
                                    &v476,
                                    SLOBYTE(v475));
                                  if ( (v183 & 1) != 0 )
                                  {
                                    v140 |= 0x4000u;
                                  }
                                  else
                                  {
                                    v479 = 0;
                                    v480 = "SSS";
                                    LOBYTE(v478) = 0;
                                    nlohmann::detail::external_constructor<(nlohmann::detail::value_t)3>::construct<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>,char const*,0>(
                                      &v478,
                                      &v480);
                                    v184 = nlohmann::operator==(v164, &v478);
                                    nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
                                      &v479,
                                      SLOBYTE(v478));
                                    if ( (v184 & 1) != 0 )
                                    {
                                      v140 |= 0x20000u;
                                    }
                                    else
                                    {
                                      v432 = "CLIP_PLANE";
                                      LOBYTE(v430) = 0;
                                      v431 = 0;
                                      nlohmann::detail::external_constructor<(nlohmann::detail::value_t)3>::construct<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>,char const*,0>(
                                        &v430,
                                        &v432);
                                      v185 = nlohmann::operator==(v164, &v430);
                                      nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
                                        &v431,
                                        SLOBYTE(v430));
                                      if ( (v185 & 1) != 0 )
                                        v140 |= 0x8000u;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      v142 = *v141;
      if ( v142 == 2 )
      {
        v144 += 16;
      }
      else if ( v142 == 1 )
      {
        v186 = v143[1];
        if ( v186 )
        {
          do
          {
            v143 = v186;
            v186 = *v186;
          }
          while ( v186 );
        }
        else
        {
          v187 = (v143 + 2);
          if ( *v143[2] == v143 )
          {
            v143 = v143[2];
          }
          else
          {
            do
            {
              v188 = *v187;
              v189 = *(*v187 + 16LL);
              v187 = *v187 + 16LL;
              v143 = v189;
            }
            while ( *v189 != v188 );
          }
        }
      }
      else
      {
        ++v146;
      }
      continue;
    }
    break;
  }
  v139 = v339;
  v116 = v324;
  v115 = v327;
LABEL_402:
  (*(*v139 + 272LL))(v139, v140);
  v190 = *v326;
  if ( v190 == 2 )
  {
    v191 = v325;
    v192 = v116;
  }
  else
  {
    v191 = v325;
    if ( v190 != 1 )
      goto LABEL_837;
    v192 = (v325 + 56);
  }
  v193 = *v192;
  if ( v193 == 1 )
  {
    v196 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<char [10]>(
             *(v192 + 1),
             "variables");
    v190 = *v326;
    v194 = v196;
    v195 = 0;
LABEL_410:
    v197 = 0x8000000000000000LL;
    if ( v190 == 2 )
      goto LABEL_414;
LABEL_411:
    if ( v190 != 1 )
      goto LABEL_837;
    v116 = (v191 + 56);
    goto LABEL_414;
  }
  if ( v193 == 2 )
  {
    v194 = 0;
    v195 = *(*(v192 + 1) + 8LL);
    goto LABEL_410;
  }
  v194 = 0;
  v195 = 0;
  v197 = 1;
  if ( v190 != 2 )
    goto LABEL_411;
LABEL_414:
  v198 = *v116;
  if ( v198 == 2 )
  {
    v200 = 0;
    v199 = *(*(v116 + 1) + 8LL);
    goto LABEL_418;
  }
  if ( v198 == 1 )
  {
    v199 = 0;
    v200 = *(v116 + 1) + 8LL;
LABEL_418:
    v201 = 0x8000000000000000LL;
    if ( v192 != v116 )
      goto LABEL_837;
  }
  else
  {
    v200 = 0;
    v199 = 0;
    v201 = 1;
    if ( v192 != v116 )
      goto LABEL_837;
  }
  v202 = *v192;
  if ( v202 == 1 )
  {
    if ( v194 == v200 )
      goto LABEL_434;
  }
  else
  {
    if ( v202 == 2 )
    {
      if ( v195 != v199 )
        goto LABEL_424;
LABEL_434:
      *v115 = 0;
      (*(*v339 + 8LL))(v339);
      goto LABEL_836;
    }
    if ( v197 == v201 )
      goto LABEL_434;
  }
LABEL_424:
  String::String(v369, v323);
  String::String(v370, v322);
  v203 = *v192;
  if ( v203 != 2 )
  {
    if ( v203 != 1 )
      goto LABEL_837;
    v195 = (v194 + 56);
  }
  v204 = *v195;
  v205 = v339;
  if ( *v195 )
  {
    if ( v204 == 2 )
    {
      v208 = 0;
      v207 = 0x8000000000000000LL;
      v206 = **(v195 + 1);
    }
    else if ( v204 == 1 )
    {
      v206 = 0;
      v207 = 0x8000000000000000LL;
      v208 = **(v195 + 1);
    }
    else
    {
      v206 = 0;
      v207 = 0;
      v208 = 0;
    }
  }
  else
  {
    v206 = 0;
    v208 = 0;
    v207 = 1;
  }
  v361 = v208;
  v362 = v206;
  v360 = v195;
  v363 = v207;
  v367[0] = 0;
  v366 = 0;
  v364 = 0u;
  v365 = 0u;
  LOWORD(v365) = 12290;
  BYTE2(v365) = 0;
  v368 = 0;
  v367[1] = 0;
  v209 = *v195;
  if ( v209 == 2 )
  {
    v210 = 0;
    v335 = *(*(v195 + 1) + 8LL);
LABEL_442:
    v211 = 0x8000000000000000LL;
  }
  else
  {
    if ( v209 == 1 )
    {
      v335 = 0;
      v210 = *(v195 + 1) + 8LL;
      goto LABEL_442;
    }
    v335 = 0;
    v210 = 0;
    v211 = 1;
  }
  v212 = 0;
  while ( 2 )
  {
    v213 = *v195;
    if ( v213 == 1 )
    {
      if ( v361 == v210 )
        goto LABEL_831;
      v214 = (v361 + 4);
LABEL_464:
      v215 = (v361 + 7);
      goto LABEL_465;
    }
    if ( v213 == 2 )
    {
      if ( v362 == v335 )
        goto LABEL_831;
      v214 = &v365;
      if ( v212 == *(&v364 + 1) )
        goto LABEL_460;
      ___ZNSt6__ndk19to_stringEm(&v481, v212);
      if ( (v365 & 1) != 0 )
      {
        *v366 = 0;
        *(&v365 + 1) = 0;
        if ( (v365 & 1) != 0 )
        {
          ___ZdlPv(v366);
          *&v365 = 0;
        }
      }
      else
      {
        LOWORD(v365) = 0;
      }
      v214 = &v365;
      v366 = v482;
      v365 = v481;
      v215 = v360;
      *(&v364 + 1) = v364;
      v213 = *v360;
      if ( v213 == 1 )
        goto LABEL_464;
LABEL_456:
      if ( v213 == 2 )
      {
LABEL_460:
        v215 = v362;
      }
      else if ( !v213 || v363 )
      {
        goto LABEL_837;
      }
LABEL_465:
      v216 = *v214;
      v217 = *(v214 + 1);
      if ( (v216 & 1) == 0 )
        v217 = v216 >> 1;
      switch ( v217 )
      {
        case 6uLL:
          if ( (v216 & 1) != 0 )
            v218 = *(v214 + 2);
          else
            v218 = v214 + 1;
          if ( __memcmp(v218, "cutout", 6u) )
            goto LABEL_576;
          v219 = *v215;
          if ( (v219 - 5) > 2 )
          {
            if ( v219 == 2 )
            {
              v273 = **(v215 + 1);
              switch ( *v273 )
              {
                case 4:
                  if ( v273[8] )
                    v274 = 1.0;
                  else
                    v274 = 0.0;
                  *(v205 + 228) = v274;
                  goto LABEL_822;
                case 5:
                  v277 = *(v273 + 1);
                  goto LABEL_810;
                case 6:
                  v220 = *(v273 + 1);
                  goto LABEL_812;
                case 7:
                  v278 = *(v273 + 1);
                  goto LABEL_814;
                default:
                  goto LABEL_837;
              }
            }
          }
          else
          {
            switch ( v219 )
            {
              case 5:
                v277 = *(v215 + 1);
LABEL_810:
                *(v205 + 228) = v277;
                break;
              case 7:
                v278 = *(v215 + 1);
LABEL_814:
                v303 = v278;
                *(v205 + 228) = v303;
                break;
              case 6:
                v220 = *(v215 + 1);
LABEL_812:
                *(v205 + 228) = v220;
                break;
              default:
                goto LABEL_837;
            }
          }
          goto LABEL_822;
        case 7uLL:
          if ( (v216 & 1) != 0 )
            v224 = *(v214 + 2);
          else
            v224 = v214 + 1;
          if ( !__memcmp(v224, "ambient", 7u) && *v215 == 2 )
          {
            v225 = **(v215 + 1);
            v205 = v339;
            switch ( *v225 )
            {
              case 4:
                if ( *(v225 + 8) )
                  v226 = 1.0;
                else
                  v226 = 0.0;
                goto LABEL_636;
              case 5:
                v226 = v225[1];
                goto LABEL_636;
              case 6:
                v226 = v225[1];
                goto LABEL_636;
              case 7:
                v226 = *(v225 + 1);
LABEL_636:
                switch ( *(v225 + 16) )
                {
                  case 4:
                    if ( *(v225 + 24) )
                      v279 = 1.0;
                    else
                      v279 = 0.0;
                    goto LABEL_666;
                  case 5:
                    v279 = v225[3];
                    goto LABEL_666;
                  case 6:
                    v279 = v225[3];
                    goto LABEL_666;
                  case 7:
                    v279 = *(v225 + 3);
LABEL_666:
                    switch ( *(v225 + 32) )
                    {
                      case 4:
                        if ( *(v225 + 40) )
                          v283 = 1.0;
                        else
                          v283 = 0.0;
                        goto LABEL_687;
                      case 5:
                        v283 = v225[5];
                        goto LABEL_687;
                      case 6:
                        v283 = v225[5];
                        goto LABEL_687;
                      case 7:
                        v283 = *(v225 + 5);
LABEL_687:
                        switch ( *(v225 + 48) )
                        {
                          case 4:
                            if ( *(v225 + 56) )
                              v287 = 1.0;
                            else
                              v287 = 0.0;
                            goto LABEL_709;
                          case 5:
                            v287 = v225[7];
                            goto LABEL_709;
                          case 6:
                            v287 = v225[7];
                            goto LABEL_709;
                          case 7:
                            v287 = *(v225 + 7);
LABEL_709:
                            *(v339 + 64) = scglTF::pack(v226, v279, v283, v287);
                            goto LABEL_822;
                          default:
                            goto LABEL_837;
                        }
                      default:
                        goto LABEL_837;
                    }
                  default:
                    goto LABEL_837;
                }
              default:
                goto LABEL_837;
            }
            goto LABEL_837;
          }
          if ( !__memcmp(v224, "diffuse", 7u) && *v215 == 2 )
          {
            v244 = **(v215 + 1);
            v205 = v339;
            switch ( *v244 )
            {
              case 4:
                if ( *(v244 + 8) )
                  v245 = 1.0;
                else
                  v245 = 0.0;
                goto LABEL_725;
              case 5:
                v245 = v244[1];
                goto LABEL_725;
              case 6:
                v245 = v244[1];
                goto LABEL_725;
              case 7:
                v245 = *(v244 + 1);
LABEL_725:
                switch ( *(v244 + 16) )
                {
                  case 4:
                    if ( *(v244 + 24) )
                      v294 = 1.0;
                    else
                      v294 = 0.0;
                    goto LABEL_742;
                  case 5:
                    v294 = v244[3];
                    goto LABEL_742;
                  case 6:
                    v294 = v244[3];
                    goto LABEL_742;
                  case 7:
                    v294 = *(v244 + 3);
LABEL_742:
                    switch ( *(v244 + 32) )
                    {
                      case 4:
                        if ( *(v244 + 40) )
                          v296 = 1.0;
                        else
                          v296 = 0.0;
                        goto LABEL_756;
                      case 5:
                        v296 = v244[5];
                        goto LABEL_756;
                      case 6:
                        v296 = v244[5];
                        goto LABEL_756;
                      case 7:
                        v296 = *(v244 + 5);
LABEL_756:
                        switch ( *(v244 + 48) )
                        {
                          case 4:
                            if ( *(v244 + 56) )
                              v298 = 1.0;
                            else
                              v298 = 0.0;
                            goto LABEL_770;
                          case 5:
                            v298 = v244[7];
                            goto LABEL_770;
                          case 6:
                            v298 = v244[7];
                            goto LABEL_770;
                          case 7:
                            v298 = *(v244 + 7);
LABEL_770:
                            *(v339 + 68) = scglTF::pack(v245, v294, v296, v298);
                            goto LABEL_822;
                          default:
                            goto LABEL_837;
                        }
                      default:
                        goto LABEL_837;
                    }
                  default:
                    goto LABEL_837;
                }
              default:
                goto LABEL_837;
            }
            goto LABEL_837;
          }
          v253 = __memcmp(v224, "opacity", 7u);
          v205 = v339;
          if ( v253 )
            goto LABEL_576;
          v254 = *v215;
          if ( (v254 - 5) > 2 )
          {
            if ( v254 == 2 )
            {
              v275 = **(v215 + 1);
              switch ( *v275 )
              {
                case 4:
                  if ( v275[8] )
                    v276 = 1.0;
                  else
                    v276 = 0.0;
                  goto LABEL_821;
                case 5:
                  v292 = *(v275 + 1);
                  goto LABEL_816;
                case 6:
                  v255 = *(v275 + 1);
                  goto LABEL_818;
                case 7:
                  v293 = *(v275 + 1);
                  goto LABEL_820;
                default:
                  goto LABEL_837;
              }
            }
          }
          else
          {
            switch ( v254 )
            {
              case 5:
                v292 = *(v215 + 1);
LABEL_816:
                v276 = v292;
                break;
              case 7:
                v293 = *(v215 + 1);
LABEL_820:
                v276 = v293;
                break;
              case 6:
                v255 = *(v215 + 1);
LABEL_818:
                v276 = v255;
                break;
              default:
                goto LABEL_837;
            }
LABEL_821:
            *(v339 + 224) = v276;
          }
          goto LABEL_822;
        case 8uLL:
          if ( (v216 & 1) != 0 )
            v227 = *(v214 + 2);
          else
            v227 = v214 + 1;
          if ( *v227 == *"colorize" && *v215 == 2 )
          {
            v228 = **(v215 + 1);
            switch ( *v228 )
            {
              case 4:
                if ( *(v228 + 8) )
                  v229 = 1.0;
                else
                  v229 = 0.0;
                goto LABEL_643;
              case 5:
                v229 = v228[1];
                goto LABEL_643;
              case 6:
                v229 = v228[1];
                goto LABEL_643;
              case 7:
                v229 = *(v228 + 1);
LABEL_643:
                switch ( *(v228 + 16) )
                {
                  case 4:
                    if ( *(v228 + 24) )
                      v280 = 1.0;
                    else
                      v280 = 0.0;
                    goto LABEL_673;
                  case 5:
                    v280 = v228[3];
                    goto LABEL_673;
                  case 6:
                    v280 = v228[3];
                    goto LABEL_673;
                  case 7:
                    v280 = *(v228 + 3);
LABEL_673:
                    switch ( *(v228 + 32) )
                    {
                      case 4:
                        if ( *(v228 + 40) )
                          v284 = 1.0;
                        else
                          v284 = 0.0;
                        goto LABEL_694;
                      case 5:
                        v284 = v228[5];
                        goto LABEL_694;
                      case 6:
                        v284 = v228[5];
                        goto LABEL_694;
                      case 7:
                        v284 = *(v228 + 5);
LABEL_694:
                        switch ( *(v228 + 48) )
                        {
                          case 4:
                            if ( *(v228 + 56) )
                              v288 = 1.0;
                            else
                              v288 = 0.0;
                            goto LABEL_713;
                          case 5:
                            v288 = v228[7];
                            goto LABEL_713;
                          case 6:
                            v288 = v228[7];
                            goto LABEL_713;
                          case 7:
                            v288 = *(v228 + 7);
LABEL_713:
                            *(v205 + 160) = scglTF::pack(v229, v280, v284, v288);
                            goto LABEL_822;
                          default:
                            goto LABEL_837;
                        }
                      default:
                        goto LABEL_837;
                    }
                  default:
                    goto LABEL_837;
                }
              default:
                goto LABEL_837;
            }
            goto LABEL_837;
          }
          if ( *v227 == *"emission" && *v215 == 2 )
          {
            v246 = **(v215 + 1);
            switch ( *v246 )
            {
              case 4:
                if ( *(v246 + 8) )
                  v247 = 1.0;
                else
                  v247 = 0.0;
                goto LABEL_732;
              case 5:
                v247 = v246[1];
                goto LABEL_732;
              case 6:
                v247 = v246[1];
                goto LABEL_732;
              case 7:
                v247 = *(v246 + 1);
LABEL_732:
                switch ( *(v246 + 16) )
                {
                  case 4:
                    if ( *(v246 + 24) )
                      v295 = 1.0;
                    else
                      v295 = 0.0;
                    goto LABEL_749;
                  case 5:
                    v295 = v246[3];
                    goto LABEL_749;
                  case 6:
                    v295 = v246[3];
                    goto LABEL_749;
                  case 7:
                    v295 = *(v246 + 3);
LABEL_749:
                    switch ( *(v246 + 32) )
                    {
                      case 4:
                        if ( *(v246 + 40) )
                          v297 = 1.0;
                        else
                          v297 = 0.0;
                        goto LABEL_763;
                      case 5:
                        v297 = v246[5];
                        goto LABEL_763;
                      case 6:
                        v297 = v246[5];
                        goto LABEL_763;
                      case 7:
                        v297 = *(v246 + 5);
LABEL_763:
                        switch ( *(v246 + 48) )
                        {
                          case 4:
                            if ( *(v246 + 56) )
                              v299 = 1.0;
                            else
                              v299 = 0.0;
                            goto LABEL_774;
                          case 5:
                            v299 = v246[7];
                            goto LABEL_774;
                          case 6:
                            v299 = v246[7];
                            goto LABEL_774;
                          case 7:
                            v299 = *(v246 + 7);
LABEL_774:
                            *(v205 + 184) = scglTF::pack(v247, v295, v297, v299);
                            goto LABEL_822;
                          default:
                            goto LABEL_837;
                        }
                      default:
                        goto LABEL_837;
                    }
                  default:
                    goto LABEL_837;
                }
              default:
                goto LABEL_837;
            }
            goto LABEL_837;
          }
          if ( *v227 == *"specular" && *v215 == 2 )
          {
            v256 = **(v215 + 1);
            switch ( *v256 )
            {
              case 4:
                if ( *(v256 + 8) )
                  v257 = 1.0;
                else
                  v257 = 0.0;
                goto LABEL_781;
              case 5:
                v257 = v256[1];
                goto LABEL_781;
              case 6:
                v257 = v256[1];
                goto LABEL_781;
              case 7:
                v257 = *(v256 + 1);
LABEL_781:
                switch ( *(v256 + 16) )
                {
                  case 4:
                    if ( *(v256 + 24) )
                      v300 = 1.0;
                    else
                      v300 = 0.0;
                    goto LABEL_791;
                  case 5:
                    v300 = v256[3];
                    goto LABEL_791;
                  case 6:
                    v300 = v256[3];
                    goto LABEL_791;
                  case 7:
                    v300 = *(v256 + 3);
LABEL_791:
                    switch ( *(v256 + 32) )
                    {
                      case 4:
                        if ( *(v256 + 40) )
                          v301 = 1.0;
                        else
                          v301 = 0.0;
                        goto LABEL_798;
                      case 5:
                        v301 = v256[5];
                        goto LABEL_798;
                      case 6:
                        v301 = v256[5];
                        goto LABEL_798;
                      case 7:
                        v301 = *(v256 + 5);
LABEL_798:
                        switch ( *(v256 + 48) )
                        {
                          case 4:
                            if ( *(v256 + 56) )
                              v302 = 1.0;
                            else
                              v302 = 0.0;
                            goto LABEL_805;
                          case 5:
                            v302 = v256[7];
                            goto LABEL_805;
                          case 6:
                            v302 = v256[7];
                            goto LABEL_805;
                          case 7:
                            v302 = *(v256 + 7);
LABEL_805:
                            *(v205 + 88) = scglTF::pack(v257, v300, v301, v302);
                            goto LABEL_822;
                          default:
                            goto LABEL_837;
                        }
                      default:
                        goto LABEL_837;
                    }
                  default:
                    goto LABEL_837;
                }
              default:
                break;
            }
LABEL_837:
            __abort();
          }
LABEL_576:
          v263 = *v215;
          if ( v263 == 1 )
          {
            if ( std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::__count_multi<char [6]>(
                   *(v215 + 1),
                   "index") )
            {
              v492 = "index";
              if ( *v215 == 1 )
              {
                v264 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<char const*>(
                         *(v215 + 1),
                         &v492);
                switch ( *(v264 + 56) )
                {
                  case 4:
                    v265 = *(v264 + 64);
                    goto LABEL_603;
                  case 5:
                  case 6:
                    v265 = *(v264 + 64);
                    goto LABEL_603;
                  case 7:
                    v265 = *(v264 + 64);
LABEL_603:
                    scglTF::`anonymous namespace'::getTexture(v350, v265, a3, a5);
                    if ( (*v214 & 1) != 0 )
                      v271 = *(v214 + 2);
                    else
                      v271 = (v214 + 1);
                    String::String(v349, v271);
                    (*(*v205 + 288LL))(v205, v349, v350);
                    String::~String(v349);
                    std::__tree<String>::__emplace_unique_key_args<String,String const&>(a6, v350, v350);
                    String::~String(v350);
                    goto LABEL_822;
                  default:
                    goto LABEL_837;
                }
              }
              goto LABEL_837;
            }
            v263 = *v215;
          }
          if ( (v263 - 5) <= 2 )
          {
            if ( (*v214 & 1) != 0 )
              v266 = *(v214 + 2);
            else
              v266 = (v214 + 1);
            String::String(v348, v266);
            switch ( *v215 )
            {
              case 4u:
                if ( v215[8] )
                  *&v268 = 1.0;
                else
                  *&v268 = 0.0;
                goto LABEL_600;
              case 5u:
                *&v268 = *(v215 + 1);
                goto LABEL_600;
              case 6u:
                *&v268 = *(v215 + 1);
                goto LABEL_600;
              case 7u:
                *&v268 = *(v215 + 1);
                *&v268 = *&v268;
LABEL_600:
                (*(*v205 + 296LL))(v205, v348, v268);
                String::~String(v348);
                goto LABEL_822;
              default:
                goto LABEL_837;
            }
          }
          if ( v263 == 2 )
          {
            v345[0] = v215;
            v345[1] = 0;
            v345[3] = 0x8000000000000000LL;
            v269 = **(v215 + 1);
            v341 = v215;
            v342 = 0;
            v343 = 0;
            v344 = 0x8000000000000000LL;
            v345[2] = v269;
            v270 = *v215;
            if ( v270 == 2 )
            {
              v343 = *(*(v215 + 1) + 8LL);
            }
            else if ( v270 == 1 )
            {
              v342 = *(v215 + 1) + 8LL;
            }
            else
            {
              v344 = 1;
            }
            std::vector<float>::vector<nlohmann::detail::iter_impl<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer> const>>(
              v346,
              v345,
              &v341);
            if ( (*v214 & 1) != 0 )
              v272 = *(v214 + 2);
            else
              v272 = (v214 + 1);
            String::String(v340, v272);
            (*(*v205 + 312LL))(v205, v340);
            String::~String(v340);
            if ( v346[0] )
            {
              v346[1] = v346[0];
              ___ZdlPv(v346[0]);
            }
          }
          else if ( v263 == 4 )
          {
            if ( (*v214 & 1) != 0 )
              v267 = *(v214 + 2);
            else
              v267 = (v214 + 1);
            String::String(v347, v267);
            if ( *v215 != 4 )
              goto LABEL_837;
            (*(*v205 + 304LL))(v205, v347, v215[8]);
            String::~String(v347);
          }
LABEL_822:
          v304 = *v360;
          if ( v304 == 2 )
          {
            v362 += 16;
          }
          else if ( v304 == 1 )
          {
            v305 = v361;
            v306 = v361[1];
            if ( v306 )
            {
              do
              {
                v307 = v306;
                v306 = *v306;
              }
              while ( v306 );
            }
            else
            {
              while ( 1 )
              {
                v307 = v305[2];
                if ( *v307 == v305 )
                  break;
                v305 = v305[2];
              }
            }
            v361 = v307;
          }
          else
          {
            ++v363;
          }
          v212 = v364 + 1;
          *&v364 = v364 + 1;
          if ( v360 != v195 )
            goto LABEL_837;
          break;
        case 9uLL:
          if ( (v216 & 1) != 0 )
            v230 = *(v214 + 2);
          else
            v230 = v214 + 1;
          if ( __memcmp(v230, "clipPlane", 9u) || *v215 != 2 )
            goto LABEL_576;
          v231 = **(v215 + 1);
          switch ( *v231 )
          {
            case 4:
              if ( *(v231 + 8) )
                v232 = 1.0;
              else
                v232 = 0.0;
              goto LABEL_650;
            case 5:
              v232 = v231[1];
              goto LABEL_650;
            case 6:
              v232 = v231[1];
              goto LABEL_650;
            case 7:
              v232 = *(v231 + 1);
LABEL_650:
              *(v205 + 312) = v232;
              v281 = **(v215 + 1);
              switch ( *(v281 + 16) )
              {
                case 4:
                  if ( *(v281 + 24) )
                    v282 = 1.0;
                  else
                    v282 = 0.0;
                  goto LABEL_680;
                case 5:
                  v282 = *(v281 + 24);
                  goto LABEL_680;
                case 6:
                  v282 = *(v281 + 24);
                  goto LABEL_680;
                case 7:
                  v282 = *(v281 + 24);
LABEL_680:
                  *(v205 + 316) = v282;
                  v285 = **(v215 + 1);
                  switch ( *(v285 + 32) )
                  {
                    case 4:
                      if ( *(v285 + 40) )
                        v286 = 1.0;
                      else
                        v286 = 0.0;
                      goto LABEL_701;
                    case 5:
                      v286 = *(v285 + 40);
                      goto LABEL_701;
                    case 6:
                      v286 = *(v285 + 40);
                      goto LABEL_701;
                    case 7:
                      v286 = *(v285 + 40);
LABEL_701:
                      *(v205 + 320) = v286;
                      v289 = **(v215 + 1);
                      switch ( *(v289 + 48) )
                      {
                        case 4:
                          if ( *(v289 + 56) )
                            v290 = 1.0;
                          else
                            v290 = 0.0;
                          *(v205 + 324) = v290;
                          goto LABEL_822;
                        case 5:
                          *(v205 + 324) = *(v289 + 56);
                          goto LABEL_822;
                        case 6:
                          *(v205 + 324) = *(v289 + 56);
                          goto LABEL_822;
                        case 7:
                          v291 = *(v289 + 56);
                          *(v205 + 324) = v291;
                          goto LABEL_822;
                        default:
                          goto LABEL_837;
                      }
                    default:
                      goto LABEL_837;
                  }
                default:
                  goto LABEL_837;
              }
            default:
              goto LABEL_837;
          }
          goto LABEL_837;
        case 0xBuLL:
          if ( (v216 & 1) != 0 )
            v233 = *(v214 + 2);
          else
            v233 = v214 + 1;
          if ( !__memcmp(v233, "normalTex2D", 0xBu) && *v215 == 1 )
          {
            v490 = "index";
            v234 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<char const*>(
                     *(v215 + 1),
                     &v490);
            switch ( *(v234 + 56) )
            {
              case 4:
                v235 = *(v234 + 64);
                goto LABEL_656;
              case 5:
              case 6:
                v235 = *(v234 + 64);
                goto LABEL_656;
              case 7:
                v235 = *(v234 + 64);
LABEL_656:
                scglTF::`anonymous namespace'::getTexture(v352, v235, a3, a5);
                String::operator=(v339 + 128, v352);
                std::__tree<String>::__emplace_unique_key_args<String,String const&>(a6, v352, v352);
                String::~String(v352);
                goto LABEL_822;
              default:
                goto LABEL_837;
            }
          }
          goto LABEL_576;
        case 0xCuLL:
          if ( (v216 & 1) != 0 )
            v221 = *(v214 + 2);
          else
            v221 = v214 + 1;
          if ( !__memcmp(v221, "diffuseTex2D", 0xCu) && *v215 == 1 )
          {
            v484 = "index";
            v222 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<char const*>(
                     *(v215 + 1),
                     &v484);
            v205 = v339;
            switch ( *(v222 + 56) )
            {
              case 4:
                v223 = *(v222 + 64);
                goto LABEL_632;
              case 5:
              case 6:
                v223 = *(v222 + 64);
                goto LABEL_632;
              case 7:
                v223 = *(v222 + 64);
LABEL_632:
                scglTF::`anonymous namespace'::getTexture(v358, v223, a3, a5);
                String::operator=(v339 + 72, v358);
                std::__tree<String>::__emplace_unique_key_args<String,String const&>(a6, v358, v358);
                String::~String(v358);
                goto LABEL_822;
              default:
                goto LABEL_837;
            }
          }
          if ( !__memcmp(v221, "opacityTex2D", 0xCu) && *v215 == 1 )
          {
            v488 = "index";
            v242 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<char const*>(
                     *(v215 + 1),
                     &v488);
            v205 = v339;
            switch ( *(v242 + 56) )
            {
              case 4:
                v243 = *(v242 + 64);
                goto LABEL_721;
              case 5:
              case 6:
                v243 = *(v242 + 64);
                goto LABEL_721;
              case 7:
                v243 = *(v242 + 64);
LABEL_721:
                scglTF::`anonymous namespace'::getTexture(v354, v243, a3, a5);
                String::operator=(v339 + 208, v354);
                std::__tree<String>::__emplace_unique_key_args<String,String const&>(a6, v354, v354);
                String::~String(v354);
                goto LABEL_822;
              default:
                goto LABEL_837;
            }
          }
          v250 = __memcmp(v221, "stencilTex2D", 0xCu);
          v205 = v339;
          if ( !v250 && *v215 == 1 )
          {
            v491 = "index";
            v251 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<char const*>(
                     *(v215 + 1),
                     &v491);
            switch ( *(v251 + 56) )
            {
              case 4:
                v252 = *(v251 + 64);
                goto LABEL_777;
              case 5:
              case 6:
                v252 = *(v251 + 64);
                goto LABEL_777;
              case 7:
                v252 = *(v251 + 64);
LABEL_777:
                scglTF::`anonymous namespace'::getTexture(v351, v252, a3, a5);
                String::operator=(v339 + 112, v351);
                std::__tree<String>::__emplace_unique_key_args<String,String const&>(a6, v351, v351);
                String::~String(v351);
                goto LABEL_822;
              default:
                goto LABEL_837;
            }
          }
          goto LABEL_576;
        case 0xDuLL:
          if ( (v216 & 1) != 0 )
            v236 = *(v214 + 2);
          else
            v236 = v214 + 1;
          if ( !__memcmp(v236, "colorizeTex2D", 0xDu) && *v215 == 1 )
          {
            v483 = "index";
            v237 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<char const*>(
                     *(v215 + 1),
                     &v483);
            v205 = v339;
            switch ( *(v237 + 56) )
            {
              case 4:
                v238 = *(v237 + 64);
                goto LABEL_659;
              case 5:
              case 6:
                v238 = *(v237 + 64);
                goto LABEL_659;
              case 7:
                v238 = *(v237 + 64);
LABEL_659:
                scglTF::`anonymous namespace'::getTexture(v359, v238, a3, a5);
                String::operator=(v339 + 168, v359);
                std::__tree<String>::__emplace_unique_key_args<String,String const&>(a6, v359, v359);
                String::~String(v359);
                goto LABEL_822;
              default:
                goto LABEL_837;
            }
          }
          if ( !__memcmp(v236, "emissionTex2D", 0xDu) && *v215 == 1 )
          {
            v485 = "index";
            v248 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<char const*>(
                     *(v215 + 1),
                     &v485);
            v205 = v339;
            switch ( *(v248 + 56) )
            {
              case 4:
                v249 = *(v248 + 64);
                goto LABEL_738;
              case 5:
              case 6:
                v249 = *(v248 + 64);
                goto LABEL_738;
              case 7:
                v249 = *(v248 + 64);
LABEL_738:
                scglTF::`anonymous namespace'::getTexture(v357, v249, a3, a5);
                String::operator=(v339 + 192, v357);
                std::__tree<String>::__emplace_unique_key_args<String,String const&>(a6, v357, v357);
                String::~String(v357);
                goto LABEL_822;
              default:
                goto LABEL_837;
            }
          }
          if ( !__memcmp(v236, "lightmapTex2D", 0xDu) && *v215 == 1 )
          {
            v487 = "index";
            v258 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<char const*>(
                     *(v215 + 1),
                     &v487);
            v205 = v339;
            switch ( *(v258 + 56) )
            {
              case 4:
                v259 = *(v258 + 64);
                goto LABEL_787;
              case 5:
              case 6:
                v259 = *(v258 + 64);
                goto LABEL_787;
              case 7:
                v259 = *(v258 + 64);
LABEL_787:
                scglTF::`anonymous namespace'::getTexture(v355, v259, a3, a5);
                String::operator=(v339 + 232, v355);
                std::__tree<String>::__emplace_unique_key_args<String,String const&>(a6, v355, v355);
                String::~String(v355);
                goto LABEL_822;
              default:
                goto LABEL_837;
            }
          }
          v260 = __memcmp(v236, "specularTex2D", 0xDu);
          v205 = v339;
          if ( !v260 && *v215 == 1 )
          {
            v489 = "index";
            v261 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<char const*>(
                     *(v215 + 1),
                     &v489);
            switch ( *(v261 + 56) )
            {
              case 4:
                v262 = *(v261 + 64);
                goto LABEL_808;
              case 5:
              case 6:
                v262 = *(v261 + 64);
                goto LABEL_808;
              case 7:
                v262 = *(v261 + 64);
LABEL_808:
                scglTF::`anonymous namespace'::getTexture(v353, v262, a3, a5);
                String::operator=(v339 + 96, v353);
                std::__tree<String>::__emplace_unique_key_args<String,String const&>(a6, v353, v353);
                String::~String(v353);
                goto LABEL_822;
              default:
                goto LABEL_837;
            }
          }
          goto LABEL_576;
        case 0x15uLL:
          if ( (v216 & 1) != 0 )
            v239 = *(v214 + 2);
          else
            v239 = v214 + 1;
          if ( !__memcmp(v239, "lightmapSpecularTex2D", 0x15u) && *v215 == 1 )
          {
            v486 = "index";
            v240 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<char const*>(
                     *(v215 + 1),
                     &v486);
            switch ( *(v240 + 56) )
            {
              case 4:
                v241 = *(v240 + 64);
                goto LABEL_662;
              case 5:
              case 6:
                v241 = *(v240 + 64);
                goto LABEL_662;
              case 7:
                v241 = *(v240 + 64);
LABEL_662:
                scglTF::`anonymous namespace'::getTexture(v356, v241, a3, a5);
                String::operator=(v339 + 264, v356);
                std::__tree<String>::__emplace_unique_key_args<String,String const&>(a6, v356, v356);
                String::~String(v356);
                goto LABEL_822;
              default:
                goto LABEL_837;
            }
          }
          goto LABEL_576;
        default:
          goto LABEL_576;
      }
      continue;
    }
    break;
  }
  v215 = v195;
  v214 = v367;
  if ( v363 != v211 )
    goto LABEL_456;
LABEL_831:
  if ( (v367[0] & 1) != 0 )
    ___ZdlPv(v368);
  if ( (v365 & 1) != 0 )
    ___ZdlPv(v366);
  *v327 = v205;
  String::~String(v370);
  String::~String(v369);
LABEL_836:
  String::~String(v405);
  String::~String(&v406);
}
// 2996B8: conditional instruction was optimized away because w27.4 is in (==0|3..FF)
// 29B26C: conditional instruction was optimized away because w8.4 is in (==0|3..FF)
// 29BBA8: variable 'v268' is possibly undefined
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// DDD5E6: using guessed type unsigned __int8 lzham::CLZBase::m_slot_tab0[4096];
// 11E0AD8: using guessed type unsigned __int8 index0[4352];
// 11EFD40: using guessed type __int64 scglTF::`anonymous namespace'::blendModeStringToInt(std::string const&)::s_modes;
// 11EFD48: using guessed type __int64 qword_11EFD48;
// 11EFD50: using guessed type __int64 qword_11EFD50;
// 11F7580: using guessed type char `guard variable for'scglTF::`anonymous namespace'::blendModeStringToInt(std::string const&)::s_modes;

//----- (00000000002A02E4) ----------------------------------------------------
__int64 __fastcall scglTF::`anonymous namespace'::readBuffer(
        float *a1,
        const void **a2,
        int a3,
        unsigned int a4,
        double a5)
{
  char isNormalized; // w23
  __int64 result; // x0
  int32x2_t v11; // d0
  char *v12; // x10
  int v13; // w8
  __int64 v14; // x9
  char *v15; // x13
  int v16; // w14
  __int64 v17; // x15
  int v18; // t1
  char *v19; // x10
  int v20; // w8
  __int64 v21; // x9
  char *v22; // x13
  int v23; // w14
  __int64 v24; // x15
  int v25; // t1
  unsigned __int8 *v26; // x10
  int v27; // w8
  __int64 v28; // x9
  unsigned __int8 *v29; // x13
  int v30; // w14
  __int64 v31; // x15
  unsigned int v32; // t1
  char *v33; // x10
  unsigned __int64 v34; // x13
  int v35; // w8
  __int64 v36; // x9
  float32x4_t v37; // q1
  __int64 v38; // x15
  __int64 v39; // x1
  int16x4_t *v40; // x17
  __int64 v41; // x1
  float32x4_t *v42; // x2
  float32x4_t v43; // q2
  float32x4_t v44; // q3
  __int64 v45; // x17
  char *v46; // x1
  int v47; // t1
  char *v48; // x10
  unsigned __int64 v49; // x13
  int v50; // w8
  __int64 v51; // x9
  float32x4_t v52; // q1
  __int64 v53; // x15
  __int64 v54; // x1
  uint16x4_t *v55; // x17
  __int64 v56; // x1
  float32x4_t *v57; // x2
  float32x4_t v58; // q2
  float32x4_t v59; // q3
  __int64 v60; // x17
  char *v61; // x1
  unsigned int v62; // t1
  unsigned __int8 *v63; // x10
  int v64; // w8
  __int64 v65; // x9
  unsigned __int8 *v66; // x13
  int v67; // w14
  __int64 v68; // x15
  unsigned int v69; // t1
  char *v70; // x10
  unsigned __int64 v71; // x13
  int v72; // w8
  __int64 v73; // x9
  float32x4_t v74; // q0
  __int64 v75; // x15
  __int64 v76; // x1
  int16x4_t *v77; // x17
  __int64 v78; // x1
  float32x4_t *v79; // x2
  float32x4_t v80; // q1
  float32x4_t v81; // q2
  __int64 v82; // x17
  char *v83; // x1
  int v84; // t1
  char *v85; // x10
  unsigned __int64 v86; // x13
  int v87; // w8
  __int64 v88; // x9
  float32x4_t v89; // q0
  __int64 v90; // x15
  __int64 v91; // x1
  uint16x4_t *v92; // x17
  __int64 v93; // x1
  float32x4_t *v94; // x2
  float32x4_t v95; // q1
  float32x4_t v96; // q2
  __int64 v97; // x17
  char *v98; // x1
  unsigned int v99; // t1
  char *v100; // x10
  unsigned __int64 v101; // x13
  int v102; // w8
  __int64 v103; // x9
  float32x4_t v104; // q1
  __int64 v105; // x15
  __int64 v106; // x1
  int16x4_t *v107; // x17
  __int64 v108; // x1
  float32x4_t *v109; // x2
  float32x4_t v110; // q2
  float32x4_t v111; // q3
  __int64 v112; // x17
  char *v113; // x1
  int v114; // t1
  char *v115; // x10
  unsigned __int64 v116; // x13
  int v117; // w8
  __int64 v118; // x9
  float32x4_t v119; // q1
  __int64 v120; // x15
  __int64 v121; // x1
  uint16x4_t *v122; // x17
  __int64 v123; // x1
  float32x4_t *v124; // x2
  float32x4_t v125; // q2
  float32x4_t v126; // q3
  __int64 v127; // x17
  char *v128; // x1
  unsigned int v129; // t1
  char *v130; // x10
  unsigned __int64 v131; // x13
  int v132; // w8
  __int64 v133; // x9
  float32x4_t v134; // q0
  __int64 v135; // x15
  __int64 v136; // x1
  int16x4_t *v137; // x17
  __int64 v138; // x1
  float32x4_t *v139; // x2
  float32x4_t v140; // q1
  float32x4_t v141; // q2
  __int64 v142; // x17
  char *v143; // x1
  int v144; // t1
  char *v145; // x10
  unsigned __int64 v146; // x13
  int v147; // w8
  __int64 v148; // x9
  float32x4_t v149; // q0
  __int64 v150; // x15
  __int64 v151; // x1
  __int64 v152; // x17
  char *v153; // x1
  unsigned int v154; // t1
  uint16x4_t *v155; // x17
  __int64 v156; // x1
  float32x4_t *v157; // x2
  float32x4_t v158; // q1
  float32x4_t v159; // q2

  isNormalized = scglTF::BufferPtr::isNormalized(a2);
  result = scglTF::BufferPtr::getElementType(a2);
  if ( (isNormalized & 1) != 0 )
  {
    switch ( result )
    {
      case 5120:
        if ( a3 && a4 )
        {
          v12 = *a2;
          v13 = 0;
          v14 = 0;
          do
          {
            v15 = v12;
            v16 = v13;
            v17 = a4;
            do
            {
              v18 = *v15++;
              --v17;
              a1[v16++] = (*&a5 * 0.007874) * v18;
            }
            while ( v17 );
            ++v14;
            v13 += a4;
            v12 += 4;
          }
          while ( v14 != a3 );
        }
        return result;
      case 5121:
        if ( a3 && a4 )
        {
          v26 = *a2;
          v27 = 0;
          v28 = 0;
          do
          {
            v29 = v26;
            v30 = v27;
            v31 = a4;
            do
            {
              v32 = *v29++;
              --v31;
              a1[v30++] = (*&a5 * 0.0039216) * v32;
            }
            while ( v31 );
            ++v28;
            v27 += a4;
            v26 += 4;
          }
          while ( v28 != a3 );
        }
        return result;
      case 5122:
        if ( a4 - 1 <= 1 )
        {
          if ( !a3 )
            return result;
          v33 = *a2;
          v11.n64_f32[0] = *&a5 * 0.000030519;
          v34 = a4 - 1LL;
          v35 = 0;
          v36 = 0;
          v37 = vdupq_lane_s32(v11, 0);
          v38 = *a2 + 8;
          if ( a4 >= 8 )
            goto LABEL_33;
          while ( 1 )
          {
            v39 = 0;
LABEL_38:
            v45 = a4 - v39;
            LODWORD(result) = v35 + v39;
            v46 = &v33[2 * v39];
            do
            {
              v47 = *v46;
              v46 += 2;
              --v45;
              a1[result] = v11.n64_f32[0] * v47;
              result = (result + 1);
            }
            while ( v45 );
            while ( 1 )
            {
              ++v36;
              v35 += a4;
              v38 += 4;
              v33 += 4;
              if ( v36 == a3 )
                return result;
              if ( a4 < 8 )
                break;
LABEL_33:
              v39 = 0;
              if ( ~(v36 * a4) >= v34 && !HIDWORD(v34) )
              {
                v40 = v38;
                LODWORD(result) = v35;
                v41 = a4 & 0xFFFFFFF8;
                do
                {
                  v42 = &a1[result];
                  v41 -= 8;
                  result = (result + 8);
                  v43 = vmulq_f32(v37, vcvtq_f32_s32(vmovl_s16(v40[-1])));
                  v44 = vmulq_f32(v37, vcvtq_f32_s32(vmovl_s16(v40->n64_u64[0])));
                  v40 += 2;
                  *v42 = v43;
                  v42[1] = v44;
                }
                while ( v41 );
                v39 = a4 & 0xFFFFFFF8;
                if ( v39 == a4 )
                  continue;
              }
              goto LABEL_38;
            }
          }
        }
        if ( a4 - 3 > 1 || !a3 )
          return result;
        v100 = *a2;
        v11.n64_f32[0] = *&a5 * 0.000030519;
        v101 = a4 - 1LL;
        v102 = 0;
        v103 = 0;
        v104 = vdupq_lane_s32(v11, 0);
        v105 = *a2 + 8;
        if ( a4 < 8 )
          goto LABEL_99;
        while ( 1 )
        {
          v106 = 0;
          if ( ~(v103 * a4) >= v101 && !HIDWORD(v101) )
          {
            v107 = v105;
            LODWORD(result) = v102;
            v108 = a4 & 0xFFFFFFF8;
            do
            {
              v109 = &a1[result];
              v108 -= 8;
              result = (result + 8);
              v110 = vmulq_f32(v104, vcvtq_f32_s32(vmovl_s16(v107[-1])));
              v111 = vmulq_f32(v104, vcvtq_f32_s32(vmovl_s16(v107->n64_u64[0])));
              v107 += 2;
              *v109 = v110;
              v109[1] = v111;
            }
            while ( v108 );
            v106 = a4 & 0xFFFFFFF8;
            if ( v106 == a4 )
              goto LABEL_97;
          }
          while ( 1 )
          {
            v112 = a4 - v106;
            LODWORD(result) = v102 + v106;
            v113 = &v100[2 * v106];
            do
            {
              v114 = *v113;
              v113 += 2;
              --v112;
              a1[result] = v11.n64_f32[0] * v114;
              result = (result + 1);
            }
            while ( v112 );
LABEL_97:
            ++v103;
            v102 += a4;
            v105 += 8;
            v100 += 8;
            if ( v103 == a3 )
              return result;
            if ( a4 >= 8 )
              break;
LABEL_99:
            v106 = 0;
          }
        }
      case 5123:
        if ( a4 - 1 <= 1 )
        {
          if ( !a3 )
            return result;
          v48 = *a2;
          v11.n64_f32[0] = *&a5 * 0.000015259;
          v49 = a4 - 1LL;
          v50 = 0;
          v51 = 0;
          v52 = vdupq_lane_s32(v11, 0);
          v53 = *a2 + 8;
          if ( a4 >= 8 )
            goto LABEL_48;
          while ( 1 )
          {
            v54 = 0;
LABEL_53:
            v60 = a4 - v54;
            LODWORD(result) = v50 + v54;
            v61 = &v48[2 * v54];
            do
            {
              v62 = *v61;
              v61 += 2;
              --v60;
              a1[result] = v11.n64_f32[0] * v62;
              result = (result + 1);
            }
            while ( v60 );
            while ( 1 )
            {
              ++v51;
              v50 += a4;
              v53 += 4;
              v48 += 4;
              if ( v51 == a3 )
                return result;
              if ( a4 < 8 )
                break;
LABEL_48:
              v54 = 0;
              if ( ~(v51 * a4) >= v49 && !HIDWORD(v49) )
              {
                v55 = v53;
                LODWORD(result) = v50;
                v56 = a4 & 0xFFFFFFF8;
                do
                {
                  v57 = &a1[result];
                  v56 -= 8;
                  result = (result + 8);
                  v58 = vmulq_f32(v52, vcvtq_f32_u32(vmovl_u16(v55[-1])));
                  v59 = vmulq_f32(v52, vcvtq_f32_u32(vmovl_u16(v55->n64_u64[0])));
                  v55 += 2;
                  *v57 = v58;
                  v57[1] = v59;
                }
                while ( v56 );
                v54 = a4 & 0xFFFFFFF8;
                if ( v54 == a4 )
                  continue;
              }
              goto LABEL_53;
            }
          }
        }
        if ( a4 - 3 > 1 || !a3 )
          return result;
        v115 = *a2;
        v11.n64_f32[0] = *&a5 * 0.000015259;
        v116 = a4 - 1LL;
        v117 = 0;
        v118 = 0;
        v119 = vdupq_lane_s32(v11, 0);
        v120 = *a2 + 8;
        if ( a4 < 8 )
          goto LABEL_114;
        break;
      case 5126:
        goto LABEL_18;
      default:
        return result;
    }
    while ( 1 )
    {
      v121 = 0;
      if ( ~(v118 * a4) >= v116 && !HIDWORD(v116) )
      {
        v122 = v120;
        LODWORD(result) = v117;
        v123 = a4 & 0xFFFFFFF8;
        do
        {
          v124 = &a1[result];
          v123 -= 8;
          result = (result + 8);
          v125 = vmulq_f32(v119, vcvtq_f32_u32(vmovl_u16(v122[-1])));
          v126 = vmulq_f32(v119, vcvtq_f32_u32(vmovl_u16(v122->n64_u64[0])));
          v122 += 2;
          *v124 = v125;
          v124[1] = v126;
        }
        while ( v123 );
        v121 = a4 & 0xFFFFFFF8;
        if ( v121 == a4 )
          goto LABEL_112;
      }
      while ( 1 )
      {
        v127 = a4 - v121;
        LODWORD(result) = v117 + v121;
        v128 = &v115[2 * v121];
        do
        {
          v129 = *v128;
          v128 += 2;
          --v127;
          a1[result] = v11.n64_f32[0] * v129;
          result = (result + 1);
        }
        while ( v127 );
LABEL_112:
        ++v118;
        v117 += a4;
        v120 += 8;
        v115 += 8;
        if ( v118 == a3 )
          return result;
        if ( a4 >= 8 )
          break;
LABEL_114:
        v121 = 0;
      }
    }
  }
  switch ( result )
  {
    case 5120:
      if ( a3 && a4 )
      {
        v19 = *a2;
        v20 = 0;
        v21 = 0;
        do
        {
          v22 = v19;
          v23 = v20;
          v24 = a4;
          do
          {
            v25 = *v22++;
            --v24;
            a1[v23++] = v25 * *&a5;
          }
          while ( v24 );
          ++v21;
          v20 += a4;
          v19 += 4;
        }
        while ( v21 != a3 );
      }
      break;
    case 5121:
      if ( a3 && a4 )
      {
        v63 = *a2;
        v64 = 0;
        v65 = 0;
        do
        {
          v66 = v63;
          v67 = v64;
          v68 = a4;
          do
          {
            v69 = *v66++;
            --v68;
            a1[v67++] = v69 * *&a5;
          }
          while ( v68 );
          ++v65;
          v64 += a4;
          v63 += 4;
        }
        while ( v65 != a3 );
      }
      break;
    case 5122:
      if ( a4 - 1 > 1 )
      {
        if ( a4 - 3 <= 1 && a3 )
        {
          v130 = *a2;
          v131 = a4 - 1LL;
          v132 = 0;
          v133 = 0;
          v134 = vdupq_lane_s32(*&a5, 0);
          v135 = *a2 + 8;
          if ( a4 >= 8 )
            goto LABEL_130;
LABEL_129:
          v136 = 0;
LABEL_135:
          v142 = a4 - v136;
          LODWORD(result) = v132 + v136;
          v143 = &v130[2 * v136];
          do
          {
            v144 = *v143;
            v143 += 2;
            --v142;
            a1[result] = v144 * *&a5;
            result = (result + 1);
          }
          while ( v142 );
          while ( 1 )
          {
            ++v133;
            v132 += a4;
            v135 += 8;
            v130 += 8;
            if ( v133 == a3 )
              break;
            if ( a4 < 8 )
              goto LABEL_129;
LABEL_130:
            v136 = 0;
            if ( ~(v133 * a4) >= v131 && !HIDWORD(v131) )
            {
              v137 = v135;
              LODWORD(result) = v132;
              v138 = a4 & 0xFFFFFFF8;
              do
              {
                v139 = &a1[result];
                v138 -= 8;
                result = (result + 8);
                v140 = vmulq_f32(v134, vcvtq_f32_s32(vmovl_s16(v137[-1])));
                v141 = vmulq_f32(v134, vcvtq_f32_s32(vmovl_s16(v137->n64_u64[0])));
                v137 += 2;
                *v139 = v140;
                v139[1] = v141;
              }
              while ( v138 );
              v136 = a4 & 0xFFFFFFF8;
              if ( v136 == a4 )
                continue;
            }
            goto LABEL_135;
          }
        }
      }
      else if ( a3 )
      {
        v70 = *a2;
        v71 = a4 - 1LL;
        v72 = 0;
        v73 = 0;
        v74 = vdupq_lane_s32(*&a5, 0);
        v75 = *a2 + 8;
        if ( a4 >= 8 )
          goto LABEL_70;
LABEL_69:
        v76 = 0;
LABEL_75:
        v82 = a4 - v76;
        LODWORD(result) = v72 + v76;
        v83 = &v70[2 * v76];
        do
        {
          v84 = *v83;
          v83 += 2;
          --v82;
          a1[result] = v84 * *&a5;
          result = (result + 1);
        }
        while ( v82 );
        while ( 1 )
        {
          ++v73;
          v72 += a4;
          v75 += 4;
          v70 += 4;
          if ( v73 == a3 )
            break;
          if ( a4 < 8 )
            goto LABEL_69;
LABEL_70:
          v76 = 0;
          if ( ~(v73 * a4) >= v71 && !HIDWORD(v71) )
          {
            v77 = v75;
            LODWORD(result) = v72;
            v78 = a4 & 0xFFFFFFF8;
            do
            {
              v79 = &a1[result];
              v78 -= 8;
              result = (result + 8);
              v80 = vmulq_f32(v74, vcvtq_f32_s32(vmovl_s16(v77[-1])));
              v81 = vmulq_f32(v74, vcvtq_f32_s32(vmovl_s16(v77->n64_u64[0])));
              v77 += 2;
              *v79 = v80;
              v79[1] = v81;
            }
            while ( v78 );
            v76 = a4 & 0xFFFFFFF8;
            if ( v76 == a4 )
              continue;
          }
          goto LABEL_75;
        }
      }
      break;
    case 5123:
      if ( a4 - 1 > 1 )
      {
        if ( a4 - 3 <= 1 && a3 )
        {
          v145 = *a2;
          v146 = a4 - 1LL;
          v147 = 0;
          v148 = 0;
          v149 = vdupq_lane_s32(*&a5, 0);
          v150 = *a2 + 8;
          if ( a4 >= 8 )
            goto LABEL_148;
LABEL_144:
          v151 = 0;
LABEL_145:
          v152 = a4 - v151;
          LODWORD(result) = v147 + v151;
          v153 = &v145[2 * v151];
          do
          {
            v154 = *v153;
            v153 += 2;
            --v152;
            a1[result] = v154 * *&a5;
            result = (result + 1);
          }
          while ( v152 );
          while ( 1 )
          {
            ++v148;
            v147 += a4;
            v150 += 8;
            v145 += 8;
            if ( v148 == a3 )
              break;
            if ( a4 < 8 )
              goto LABEL_144;
LABEL_148:
            v151 = 0;
            if ( ~(v148 * a4) >= v146 && !HIDWORD(v146) )
            {
              v155 = v150;
              LODWORD(result) = v147;
              v156 = a4 & 0xFFFFFFF8;
              do
              {
                v157 = &a1[result];
                v156 -= 8;
                result = (result + 8);
                v158 = vmulq_f32(v149, vcvtq_f32_u32(vmovl_u16(v155[-1])));
                v159 = vmulq_f32(v149, vcvtq_f32_u32(vmovl_u16(v155->n64_u64[0])));
                v155 += 2;
                *v157 = v158;
                v157[1] = v159;
              }
              while ( v156 );
              v151 = a4 & 0xFFFFFFF8;
              if ( v151 == a4 )
                continue;
            }
            goto LABEL_145;
          }
        }
      }
      else if ( a3 )
      {
        v85 = *a2;
        v86 = a4 - 1LL;
        v87 = 0;
        v88 = 0;
        v89 = vdupq_lane_s32(*&a5, 0);
        v90 = *a2 + 8;
        if ( a4 >= 8 )
          goto LABEL_85;
LABEL_84:
        v91 = 0;
LABEL_90:
        v97 = a4 - v91;
        LODWORD(result) = v87 + v91;
        v98 = &v85[2 * v91];
        do
        {
          v99 = *v98;
          v98 += 2;
          --v97;
          a1[result] = v99 * *&a5;
          result = (result + 1);
        }
        while ( v97 );
        while ( 1 )
        {
          ++v88;
          v87 += a4;
          v90 += 4;
          v85 += 4;
          if ( v88 == a3 )
            break;
          if ( a4 < 8 )
            goto LABEL_84;
LABEL_85:
          v91 = 0;
          if ( ~(v88 * a4) >= v86 && !HIDWORD(v86) )
          {
            v92 = v90;
            LODWORD(result) = v87;
            v93 = a4 & 0xFFFFFFF8;
            do
            {
              v94 = &a1[result];
              v93 -= 8;
              result = (result + 8);
              v95 = vmulq_f32(v89, vcvtq_f32_u32(vmovl_u16(v92[-1])));
              v96 = vmulq_f32(v89, vcvtq_f32_u32(vmovl_u16(v92->n64_u64[0])));
              v92 += 2;
              *v94 = v95;
              v94[1] = v96;
            }
            while ( v93 );
            v91 = a4 & 0xFFFFFFF8;
            if ( v91 == a4 )
              continue;
          }
          goto LABEL_90;
        }
      }
      break;
    case 5126:
LABEL_18:
      result = __memcpy(a1, *a2, 4LL * a4 * a3);
      break;
    default:
      return result;
  }
  return result;
}
// 2A050C: variable 'v11' is possibly undefined

//----- (000000000038FD20) ----------------------------------------------------
int8x16_t __fastcall `anonymous namespace'::decrypt(int8x16_t *a1, int8x16_t *a2, unsigned __int64 a3, __int64 a4)
{
  int8x16_t result; // q0
  unsigned __int64 v8; // x9
  int8x16_t *v9; // x22
  int v10; // w11
  unsigned __int64 v11; // x20
  unsigned __int64 v12; // x21
  unsigned __int64 v13; // x25
  unsigned __int64 v14; // x23
  unsigned __int64 v15; // x28
  unsigned __int64 v16; // x27
  unsigned __int64 v17; // x26
  __int64 v18; // x10
  int8x16_t v19; // q1
  int8x16_t v20; // q2
  int8x16_t v21; // q3
  int v22; // w11
  unsigned __int64 n128_u64; // x24
  __int64 i; // x8
  unsigned __int64 v25; // x8
  unsigned __int64 v26; // x9
  _BYTE *v27; // x10
  char *v28; // x11
  char *v29; // x8
  char v30; // w12
  char v31; // t1
  char v32; // t1
  unsigned __int64 v33; // x8
  unsigned __int64 v34; // x9
  _BYTE *v35; // x10
  char *v36; // x8
  char v37; // t1
  int8x16_t *v38; // x9
  int8x16_t *v39; // x10
  int8x16_t *v40; // x11
  unsigned __int64 v41; // x12
  int8x16_t v42; // q0
  int8x16_t v43; // q1
  int8x16_t v44; // q2
  int8x16_t v45; // q3
  int8x16_t *v46; // x9
  int8x16_t *v47; // x10
  unsigned __int64 v48; // x11
  int8x16_t v49; // q1
  char v50; // [xsp+0h] [xbp-F0h]
  unsigned __int64 v51; // [xsp+10h] [xbp-E0h]
  int v53; // [xsp+24h] [xbp-CCh]
  __int64 v54; // [xsp+28h] [xbp-C8h]
  unsigned __int8 v55[32]; // [xsp+30h] [xbp-C0h] BYREF
  int8x16_t v56; // [xsp+50h] [xbp-A0h] BYREF
  int8x16_t v57; // [xsp+60h] [xbp-90h] BYREF
  int8x16_t v58; // [xsp+70h] [xbp-80h]
  int8x16_t v59; // [xsp+80h] [xbp-70h]
  __int64 v60; // [xsp+90h] [xbp-60h] BYREF
  __int64 v61; // [xsp+98h] [xbp-58h]

  `anonymous namespace'::core(v55, (a4 + 32), a4, 1);
  if ( !a3 )
    return result;
  v8 = a3 - 64;
  v60 = *(a4 + 48);
  v61 = 0;
  if ( a3 < 0x40 )
  {
    v9 = a1;
  }
  else
  {
    v9 = a1;
    v51 = v8 >> 6;
    v10 = 0;
    LOBYTE(v11) = 0;
    LOBYTE(v12) = 0;
    LOBYTE(v13) = 0;
    LOBYTE(v14) = 0;
    LOBYTE(v15) = 0;
    LOBYTE(v16) = 0;
    LOBYTE(v17) = 0;
    v18 = 0;
    v50 = v8;
    do
    {
      v53 = v10;
      v54 = v18;
      n128_u64 = a1[4 * v18].n128_u64;
      `anonymous namespace'::core(&v56, &v60, v55, 0);
      if ( a2 )
      {
        if ( n128_u64 < a2[4].n128_u64 && a2 < n128_u64 + 64 || n128_u64 < &v60 && &v56 < n128_u64 + 64 )
        {
          for ( i = 0; i != 64; ++i )
            v9->n128_u8[i] = v56.n128_u8[i] ^ a2->n128_u8[i];
        }
        else
        {
          *v9 = veorq_s8(v56, *a2);
          v9[1] = veorq_s8(v57, a2[1]);
          v9[2] = veorq_s8(v58, a2[2]);
          result = veorq_s8(v59, a2[3]);
          v9[3] = result;
        }
        LOBYTE(v17) = v61;
        LOBYTE(v16) = BYTE1(v61);
        LOBYTE(v15) = BYTE2(v61);
        LOBYTE(v14) = BYTE3(v61);
        LOBYTE(v13) = BYTE4(v61);
        LOBYTE(v12) = BYTE5(v61);
        LOBYTE(v11) = BYTE6(v61);
        v22 = HIBYTE(v61);
      }
      else
      {
        result = v58;
        v19 = v59;
        v20 = v56;
        v21 = v57;
        *(n128_u64 + 32) = v58;
        *(n128_u64 + 48) = v19;
        *n128_u64 = v20;
        *(n128_u64 + 16) = v21;
        v22 = v53;
      }
      v17 = v17 + 1LL;
      if ( a2 )
        a2 += 4;
      else
        a2 = 0;
      v9 += 4;
      LOBYTE(v61) = v17;
      v16 = (v17 >> 8) + v16;
      v15 = (v16 >> 8) + v15;
      v14 = (v15 >> 8) + v14;
      v13 = (v14 >> 8) + v13;
      v12 = (v13 >> 8) + v12;
      v11 = (v12 >> 8) + v11;
      v10 = v22 + (v11 >> 8);
      v18 = v54 + 1;
      BYTE1(v61) = v16;
      BYTE2(v61) = v15;
      BYTE3(v61) = v14;
      BYTE4(v61) = v13;
      BYTE5(v61) = v12;
      BYTE6(v61) = v11;
      HIBYTE(v61) = v10;
    }
    while ( v54 != v51 );
    a3 = v50 & 0x3F;
    if ( (v50 & 0x3F) == 0 )
      return result;
  }
  `anonymous namespace'::core(&v56, &v60, v55, 0);
  if ( !a2 )
  {
    if ( a3 >= 0x20 && (v9 >= (&v56 + a3) || &v56 >= (v9 + a3)) )
    {
      v33 = a3 & 0x20;
      v46 = v9 + 1;
      v47 = &v57;
      v48 = a3 & 0xFFFFFFFFFFFFFFE0LL;
      do
      {
        result = v47[-1];
        v49 = *v47;
        v48 -= 32LL;
        v47 += 2;
        v46[-1] = result;
        *v46 = v49;
        v46 += 2;
      }
      while ( v48 );
      if ( a3 == v33 )
        return result;
    }
    else
    {
      v33 = 0;
    }
    v34 = a3 - v33;
    v35 = v9 + v33;
    v36 = &v56 + v33;
    do
    {
      v37 = *v36++;
      --v34;
      *v35++ = v37;
    }
    while ( v34 );
    return result;
  }
  if ( a3 <= 0x1F )
  {
    v25 = 0;
LABEL_21:
    v26 = a3 - v25;
    v27 = v9 + v25;
    v28 = &v56 + v25;
    v29 = a2 + v25;
    do
    {
      v31 = *v29++;
      v30 = v31;
      v32 = *v28++;
      --v26;
      *v27++ = v32 ^ v30;
    }
    while ( v26 );
    return result;
  }
  v25 = 0;
  if ( v9 < (a2 + a3) && a2 < (v9 + a3) )
    goto LABEL_21;
  if ( v9 < (&v56 + a3) && &v56 < (v9 + a3) )
    goto LABEL_21;
  v25 = a3 & 0x20;
  v38 = v9 + 1;
  v39 = &v57;
  v40 = a2 + 1;
  v41 = a3 & 0xFFFFFFFFFFFFFFE0LL;
  do
  {
    v42 = v40[-1];
    v43 = *v40;
    v44 = v39[-1];
    v45 = *v39;
    v41 -= 32LL;
    v39 += 2;
    v40 += 2;
    result = veorq_s8(v44, v42);
    v38[-1] = result;
    *v38 = veorq_s8(v45, v43);
    v38 += 2;
  }
  while ( v41 );
  if ( a3 != v25 )
    goto LABEL_21;
  return result;
}
// 390058: mask 0xFFFFFFFFFFFFFFE0 is shortened because x21.8 <= 0x3F
// 3900A4: mask 0xFFFFFFFFFFFFFFE0 is shortened because x21.8 <= 0x3F

//----- (00000000003A4CC0) ----------------------------------------------------
void __fastcall __noreturn `anonymous namespace'::threadStartWrapper(void (__fastcall **a1)(__int64))
{
  void (__fastcall *v1)(__int64); // x19
  void (__fastcall *v2)(__int64); // x20

  v2 = *a1;
  v1 = a1[1];
  if ( a1 )
    ___ZdlPv(a1);
  v2(v1);
  __pthread_exit(0);
}

//----- (00000000003EBAA0) ----------------------------------------------------
void __fastcall scglTF::`anonymous namespace'::getTexture(__int64 a1, signed int a2, _QWORD *a3, __int64 a4)
{
  __int64 v5; // x8
  __int64 v6; // x8
  __int64 v7; // x9
  __int64 v8; // x10
  __int128 *v9; // x10
  char v10; // t1
  __int128 v12; // q0
  __int64 v13; // x8
  size_t v14; // x21
  const void *v15; // x22
  char *v16; // x23
  size_t v17; // x26
  unsigned __int64 v18; // x27
  unsigned __int64 v19; // x8
  int v20; // w28
  char *v21; // x1
  char *v22; // x11
  _BYTE *v23; // x10
  char *v24; // x22
  __int64 v25; // x24
  int v26; // w9
  __int64 v27; // x21
  char *v28; // x0
  char *v29; // x25
  __int64 v30; // x8
  char *v31; // x0
  char *v32; // x23
  __int64 v33; // x8
  char *v34; // x1
  size_t v35; // x2
  _QWORD *v36; // x0
  void *v37; // x22
  size_t v38; // x9
  char v39; // w21
  size_t v40; // x8
  __int64 v41; // x9
  size_t v42; // x2
  char *v43; // x21
  _BYTE *v44; // x0
  _BOOL4 v45; // w22
  const char *v46; // x1
  char *v47; // [xsp+0h] [xbp-100h]
  int v48[4]; // [xsp+10h] [xbp-F0h] BYREF
  int v49[4]; // [xsp+20h] [xbp-E0h] BYREF
  int v50[2]; // [xsp+30h] [xbp-D0h] BYREF
  const char *v51; // [xsp+38h] [xbp-C8h] BYREF
  size_t v52[2]; // [xsp+40h] [xbp-C0h] BYREF
  void *v53; // [xsp+50h] [xbp-B0h]
  size_t v54[5]; // [xsp+58h] [xbp-A8h] BYREF
  __int128 v55; // [xsp+80h] [xbp-80h] BYREF
  void *v56; // [xsp+90h] [xbp-70h]
  _QWORD v57[3]; // [xsp+98h] [xbp-68h] BYREF

  if ( a2 < 0
    || (v5 = a3[50], (-1431655765 * ((a3[51] - v5) >> 4)) <= a2)
    || (v6 = *(v5 + 48LL * a2 + 28), (v6 & 0x80000000) != 0) )
  {
    String::String(a1, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13256);
    return;
  }
  v7 = a3[29];
  if ( v6 >= (-1431655765 * ((a3[30] - v7) >> 5)) )
  {
    String::format(v57, "corrupt glb texture reference in %s/%s");
    Debugger::warning();
    String::~String(v57);
    String::String(a1, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13256);
    return;
  }
  v56 = 0;
  v8 = v7 + 96 * v6;
  v55 = 0u;
  v10 = *(v8 + 32);
  v9 = (v8 + 32);
  if ( (v10 & 1) == 0 )
  {
    v12 = *v9;
    v56 = *(v9 + 2);
    v55 = v12;
    goto LABEL_16;
  }
  v13 = v7 + 96 * v6;
  v14 = *(v13 + 40);
  if ( v14 >= 0xFFFFFFFFFFFFFFF0LL )
    __abort();
  v15 = *(v13 + 48);
  if ( v14 >= 0x17 )
  {
    v16 = ___Znwm((v14 + 16) & 0xFFFFFFFFFFFFFFF0LL);
    *&v55 = (v14 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
    *(&v55 + 1) = v14;
    v56 = v16;
  }
  else
  {
    v16 = &v55 + 1;
    LOBYTE(v55) = 2 * v14;
    if ( !v14 )
      goto LABEL_15;
  }
  __memcpy(v16, v15, v14);
LABEL_15:
  v16[v14] = 0;
LABEL_16:
  v17 = *(&v55 + 1);
  v18 = v55 >> 1;
  if ( (v55 & 1) != 0 )
    v19 = *(&v55 + 1);
  else
    v19 = v55 >> 1;
  v20 = v55 & 1;
  if ( v19 == 1 )
  {
    v22 = v56;
    v23 = &v55 + 1;
    if ( (v55 & 1) != 0 )
      v23 = v56;
    if ( *v23 == 46 )
    {
      v21 = ".";
LABEL_26:
      String::String(a1, v21);
      if ( (v55 & 1) == 0 )
        return;
      goto LABEL_27;
    }
  }
  else
  {
    if ( !v19 )
    {
      v21 = &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13256;
      goto LABEL_26;
    }
    v22 = v56;
  }
  if ( (v55 & 1) != 0 )
    v24 = v22;
  else
    v24 = &v55 + 1;
  v25 = v19;
  while ( v25 )
  {
    v26 = v24[--v25];
    if ( v26 == 47 )
      goto LABEL_38;
  }
  v25 = -1;
LABEL_38:
  v27 = v25 + 1;
  if ( v19 < v25 + 1 )
  {
    if ( v25 != -2 )
      goto LABEL_64;
    goto LABEL_49;
  }
  v28 = &v24[v27];
  v29 = &v24[v19];
  v30 = v19 - v27;
  v47 = v22;
  if ( v30 >= 5 )
  {
    do
    {
      v31 = __memchr(v28, 109, v30 - 4);
      if ( !v31 )
        break;
      v32 = v31;
      if ( !__memcmp(v31, "menu_", 5u) )
        goto LABEL_46;
      v28 = v32 + 1;
      v30 = v29 - (v32 + 1);
    }
    while ( v30 > 4 );
  }
  v32 = v29;
LABEL_46:
  v33 = v32 - v24;
  v22 = v47;
  if ( v32 == v29 )
    v33 = -1;
  if ( v33 == v27 )
  {
LABEL_49:
    std::string::basic_string(v54, &v55, 0, v25 + 1);
    std::string::basic_string(v52, &v55, v25 + 6, 0xFFFFFFFFFFFFFFFFLL);
    if ( (v52[0] & 1) != 0 )
      v34 = v53;
    else
      v34 = v52 + 1;
    if ( (v52[0] & 1) != 0 )
      v35 = v52[1];
    else
      v35 = LOBYTE(v52[0]) >> 1;
    v36 = std::string::append(v54, v34, v35);
    v37 = v36[2];
    v38 = *(v36 + 1);
    v39 = *v36;
    *(&v54[3] + 7) = v36[1];
    v54[3] = v38;
    *v36 = 0;
    v36[1] = 0;
    v36[2] = 0;
    if ( (v55 & 1) != 0 )
    {
      *v56 = 0;
      *(&v55 + 1) = 0;
      if ( (v55 & 1) != 0 )
      {
        ___ZdlPv(v56);
        *&v55 = 0;
      }
    }
    else
    {
      LOWORD(v55) = 0;
    }
    v40 = v54[3];
    v41 = *(&v54[3] + 7);
    LOBYTE(v55) = v39;
    memset(&v54[3], 0, 15);
    *(&v55 + 1) = v40;
    *(&v55 + 1) = v41;
    v56 = v37;
    if ( (v52[0] & 1) != 0 )
      ___ZdlPv(v53);
    if ( (v54[0] & 1) != 0 )
      ___ZdlPv(v54[2]);
    v17 = *(&v55 + 1);
    v22 = v56;
    v20 = v55 & 1;
    v18 = v55 >> 1;
  }
LABEL_64:
  if ( v20 )
    v42 = v17;
  else
    v42 = v18;
  if ( v20 )
    v43 = v22;
  else
    v43 = &v55 + 1;
  if ( v42 )
  {
    v44 = __memchr(v43, 35, v42);
    v45 = v44 == 0 || v44 - v43 == -1;
  }
  else
  {
    v45 = 1;
  }
  String::String(v50, v43);
  if ( v25 == -1 )
  {
    if ( v50[1] >= 8 )
      v46 = v51;
    else
      v46 = &v51;
    operator+(a4, v46, v49);
    String::operator=(v50, v49);
    String::~String(v49);
  }
  if ( v45 )
  {
    operator+(v50, "#repeat", v48);
    String::operator=(v50, v48);
    String::~String(v48);
  }
  String::String(a1, v50);
  String::~String(v50);
  if ( (v55 & 1) != 0 )
LABEL_27:
    ___ZdlPv(v56);
}
// 3EBD34: conditional instruction was optimized away because x8.8>=5

//----- (00000000004751A0) ----------------------------------------------------
void __fastcall `anonymous namespace'::parseStringFieldFromJwtToken(__int64 a1, signed int *a2, __int64 a3)
{
  int v6; // w22
  int IndexOf; // w0
  unsigned __int8 *v8; // x0
  unsigned __int64 v9; // x0
  char *v10; // x20
  unsigned __int8 *v11; // x1
  __int64 v12; // x0
  __int64 v13; // x22
  __int64 JSONString; // x0
  __int64 StringReference; // x0
  _BYTE v16[16]; // [xsp+0h] [xbp-60h] BYREF
  _DWORD v17[4]; // [xsp+10h] [xbp-50h] BYREF
  _BYTE v18[4]; // [xsp+20h] [xbp-40h] BYREF
  int v19; // [xsp+24h] [xbp-3Ch]
  unsigned __int8 *v20; // [xsp+28h] [xbp-38h] BYREF

  if ( !*a2 || (v6 = String::indexOf(a2, "."), IndexOf = String::lastIndexOf(a2, "."), v6 < 1) || IndexOf <= 0 )
  {
    String::String(a1, &EMPTY_STRING);
    return;
  }
  String::substring(a2, v6 + 1, IndexOf, v18);
  if ( v19 >= 8 )
    v8 = v20;
  else
    v8 = &v20;
  v9 = Base64decode_len(v8);
  if ( v9 )
    v10 = ___Znwm(v9);
  else
    v10 = 0;
  if ( v19 >= 8 )
    v11 = v20;
  else
    v11 = &v20;
  if ( !Base64decode(v10, v11) )
  {
    String::String(a1, &EMPTY_STRING);
    if ( !v10 )
      goto LABEL_24;
    goto LABEL_23;
  }
  String::String(v17, v10);
  v12 = LogicJSONParser::parseJSONObject(v17);
  if ( v12 )
  {
    v13 = v12;
    JSONString = LogicJSONObject::getJSONString(v12, a3);
    if ( JSONString )
    {
      StringReference = LogicJSONString::getStringReference(JSONString);
      String::String(v16, StringReference);
      (*(*v13 + 16LL))(v13);
      (*(*v13 + 8LL))(v13);
      String::String(a1, v16);
      String::~String(v16);
      goto LABEL_22;
    }
    (*(*v13 + 16LL))(v13);
    (*(*v13 + 8LL))(v13);
  }
  String::String(a1, &EMPTY_STRING);
LABEL_22:
  String::~String(v17);
  if ( v10 )
LABEL_23:
    ___ZdlPv(v10);
LABEL_24:
  String::~String(v18);
}

//----- (00000000004960AC) ----------------------------------------------------
__int64 __fastcall `anonymous namespace'::core(__int64 result, unsigned __int8 *a2, unsigned __int8 *a3, int a4)
{
  unsigned __int64 v4; // x11
  unsigned __int64 v5; // x13
  unsigned __int64 v6; // x15
  int v7; // w9
  unsigned __int128 v8; // kr00_16
  unsigned __int64 v9; // x13
  unsigned __int64 v10; // x15
  __int64 v11; // x21
  __int64 v12; // x10
  unsigned __int64 v13; // x19
  unsigned __int64 v14; // x4
  __int64 v15; // x24
  unsigned __int64 v16; // x21
  __int64 v17; // x22
  unsigned __int64 v18; // x20
  unsigned __int64 v19; // x14
  int v20; // w11
  int v21; // w13
  _BYTE *v22; // x9
  __int64 v23; // x11
  __int64 v24; // x12
  unsigned int v25; // w10
  __int64 v26; // x8
  __int128 v27; // [xsp+0h] [xbp-1D0h]
  __int128 v28; // [xsp+10h] [xbp-1C0h]
  __int128 v29; // [xsp+20h] [xbp-1B0h]
  __int128 v30; // [xsp+30h] [xbp-1A0h]
  __int128 v31; // [xsp+50h] [xbp-180h]
  __int128 v32; // [xsp+60h] [xbp-170h]
  __int128 v33; // [xsp+70h] [xbp-160h]
  __int128 v34; // [xsp+80h] [xbp-150h]
  int v35; // [xsp+80h] [xbp-150h]
  __int128 v36; // [xsp+90h] [xbp-140h]
  __int128 v37; // [xsp+A0h] [xbp-130h]
  __int128 v38; // [xsp+B0h] [xbp-120h]
  int v39; // [xsp+B0h] [xbp-120h]
  int v40; // [xsp+C0h] [xbp-110h]
  int v41; // [xsp+C8h] [xbp-108h]
  __int128 v42; // [xsp+D0h] [xbp-100h]
  __int128 v43; // [xsp+E0h] [xbp-F0h]
  __int128 v44; // [xsp+F0h] [xbp-E0h]
  __int128 v45; // [xsp+100h] [xbp-D0h]
  __int128 v46; // [xsp+110h] [xbp-C0h]
  unsigned __int64 v47; // [xsp+120h] [xbp-B0h]
  unsigned int v48; // [xsp+128h] [xbp-A8h]
  __int128 v49; // [xsp+130h] [xbp-A0h]
  unsigned __int128 v50; // [xsp+140h] [xbp-90h]
  __int128 v51; // [xsp+150h] [xbp-80h]
  unsigned int v52; // [xsp+160h] [xbp-70h]
  unsigned int v53; // [xsp+178h] [xbp-58h]

  *&v34 = 1634760805;
  *(&v34 + 1) = *a3 | ((a3[1] | ((a3[2] | (a3[3] << 8)) << 8) & 0xFFFFFF) << 8);
  *&v38 = *a2 | ((a2[1] | ((a2[2] | (a2[3] << 8)) << 8) & 0xFFFFFF) << 8);
  *(&v37 + 1) = 857760878;
  *(&v42 + 1) = a3[16] | ((a3[17] | ((a3[18] | (a3[19] << 8)) << 8) & 0xFFFFFF) << 8);
  *&v36 = a3[4] | ((a3[5] | ((a3[6] | (a3[7] << 8)) << 8) & 0xFFFFFF) << 8);
  *(&v38 + 1) = a2[4] | ((a2[5] | ((a2[6] | (a2[7] << 8)) << 8) & 0xFFFFFF) << 8);
  *&v42 = 2036477234;
  *&v43 = a3[20] | ((a3[21] | ((a3[22] | (a3[23] << 8)) << 8) & 0xFFFFFF) << 8);
  *(&v36 + 1) = a3[8] | ((a3[9] | ((a3[10] | (a3[11] << 8)) << 8) & 0xFFFFFF) << 8);
  v40 = a2[8] | ((a2[9] | ((a2[10] | (a2[11] << 8)) << 8) & 0xFFFFFF) << 8);
  *(&v44 + 1) = 2123124;
  v4 = a3[24] | ((a3[25] | ((a3[26] | (a3[27] << 8)) << 8) & 0xFFFFFF) << 8);
  *(&v43 + 1) = v4;
  v5 = a3[12] | ((a3[13] | ((a3[14] | (a3[15] << 8)) << 8) & 0xFFFFFF) << 8);
  *&v37 = v5;
  v41 = a2[12] | ((a2[13] | ((a2[14] | (a2[15] << 8)) << 8) & 0xFFFFFF) << 8);
  v6 = a3[28] | ((a3[29] | ((a3[30] | (a3[31] << 8)) << 8) & 0xFFFFFF) << 8);
  *&v44 = v6;
  v29 = v37;
  v30 = v38;
  v27 = v34;
  v28 = v36;
  v7 = 19;
  v31 = v42;
  v32 = v43;
  v33 = v44;
  v8 = __PAIR128__(
         a2[12] | ((a2[13] | ((a2[14] | (a2[15] << 8)) << 8) & 0xFFFFFF) << 8),
         a2[8] | ((a2[9] | ((a2[10] | (a2[11] << 8)) << 8) & 0xFFFFFF) << 8));
  while ( 1 )
  {
    v9 = (((v43 + v34) << 7) | ((v43 + v34) >> 25)) ^ v5;
    v10 = (((v38 + v42) << 7) | ((v38 + v42) >> 25)) ^ v6;
    v11 = (((*(&v42 + 1) + *(&v44 + 1)) << 7) | ((DWORD2(v42) + DWORD2(v44)) >> 25)) ^ *(&v36 + 1);
    v12 = (((v9 + v34) << 9) | ((v9 + v34) >> 23)) ^ v8;
    v13 = (((v11 + *(&v44 + 1)) << 9) | ((v11 + DWORD2(v44)) >> 23)) ^ *(&v38 + 1);
    v14 = (((v10 + v42) << 9) | ((v10 + v42) >> 23)) ^ v36;
    v15 = v13 + v11;
    v52 = (((DWORD2(v42) + DWORD2(v44)) << 7) | ((DWORD2(v42) + DWORD2(v44)) >> 25)) ^ DWORD2(v36);
    *&v49 = (((*(&v34 + 1) + *(&v37 + 1)) << 7) | ((DWORD2(v34) + DWORD2(v37)) >> 25)) ^ *(&v8 + 1);
    *(&v49 + 1) = (((v49 + *(&v37 + 1)) << 9) | ((v49 + DWORD2(v37)) >> 23)) ^ v4;
    v16 = ((v12 + v9) << 13) | ((v12 + v9) >> 19);
    v17 = ((*(&v49 + 1) + v49) << 13) | ((DWORD2(v49) + v49) >> 19);
    v18 = (((v14 + v10) << 13) | ((v14 + v10) >> 19)) ^ v38;
    v19 = ((v15 << 13) | (v15 >> 19)) ^ *(&v42 + 1);
    *&v46 = v12;
    *(&v46 + 1) = v16 ^ v43;
    *&v50 = v14;
    *(&v50 + 1) = v18;
    *&v45 = ((((v16 ^ v43) + v12) << 18) | (((v16 ^ v43) + v12) >> 14)) ^ v34;
    *(&v45 + 1) = v9;
    v47 = v17 ^ *(&v34 + 1);
    v48 = ((((v17 ^ DWORD2(v34)) + DWORD2(v49)) << 18) | (((v17 ^ DWORD2(v34)) + DWORD2(v49)) >> 14)) ^ DWORD2(v37);
    v38 = v49;
    *&v43 = (((*(&v42 + 1) + *(&v44 + 1)) << 7) | ((DWORD2(v42) + DWORD2(v44)) >> 25)) ^ *(&v36 + 1);
    *&v51 = (((v18 + v14) << 18) | ((v18 + v14) >> 14)) ^ v42;
    *(&v51 + 1) = v10;
    v53 = (((v19 + v13) << 18) | ((v19 + v13) >> 14)) ^ DWORD2(v44);
    v36 = v46;
    *(&v37 + 1) ^= (((v17 ^ *(&v34 + 1)) + *(&v49 + 1)) << 18) | (((v17 ^ DWORD2(v34)) + DWORD2(v49)) >> 14);
    v34 = v45;
    v42 = v51;
    *(&v44 + 1) ^= ((v19 + v13) << 18) | ((v19 + v13) >> 14);
    if ( !v7 )
      break;
    v5 = v47;
    v8 = v50;
    v4 = v13;
    v6 = v19;
    --v7;
  }
  if ( a4 )
  {
    v35 = v45 + v27 - 1634760805;
    v20 = v48 + DWORD2(v29) - 857760878;
    v39 = v49 + v30 - (*a2 | ((a2[1] | ((a2[2] | (a2[3] << 8)) << 8) & 0xFFFFFF) << 8));
    v21 = DWORD2(v49) + DWORD2(v30) - (a2[4] | ((a2[5] | ((a2[6] | (a2[7] << 8)) << 8) & 0xFFFFFF) << 8));
    *(result + 3) = HIBYTE(v35);
    *result = v35;
    *(result + 16) = v39;
    *(result + 4) = v20;
    *(result + 2) = BYTE2(v35);
    *(result + 18) = HIWORD(v39);
    *(result + 5) = BYTE1(v20);
    *(result + 6) = BYTE2(v20);
    *(result + 7) = HIBYTE(v20);
    *(result + 20) = v21;
    *(result + 8) = v51 + v31 - 2036477234;
    *(result + 24) = v14;
    *(result + 26) = BYTE2(v14);
    *(result + 27) = BYTE3(v14);
    v22 = (result + 28);
    v23 = 30;
    v24 = 29;
    *(result + 12) = v53 + DWORD2(v33) - 2123124;
    v25 = v18;
    v26 = 31;
  }
  else
  {
    v23 = 62;
    *result = v27 + v45;
    *(result + 4) = DWORD2(v27) + v9;
    *(result + 8) = v28 + v12;
    *(result + 12) = DWORD2(v28) + DWORD2(v46);
    *(result + 16) = v29 + v47;
    *(result + 20) = DWORD2(v29) + v48;
    *(result + 24) = v30 + v49;
    *(result + 28) = DWORD2(v30) + DWORD2(v49);
    *(result + 32) = v40 + v14;
    *(result + 36) = v41 + v18;
    *(result + 40) = v31 + v51;
    *(result + 44) = DWORD2(v31) + v10;
    *(result + 48) = v32 + v52;
    *(result + 52) = DWORD2(v32) + v13;
    *(result + 56) = v33 + v19;
    v22 = (result + 60);
    v26 = 63;
    v25 = DWORD2(v33) + v53;
    v24 = 61;
  }
  *v22 = v25;
  *(result + v24) = BYTE1(v25);
  *(result + v23) = BYTE2(v25);
  *(result + v26) = HIBYTE(v25);
  return result;
}

//----- (0000000000509794) ----------------------------------------------------
void __fastcall `anonymous namespace'::getReferralExtraParams(_QWORD *a1)
{
  __int64 isChinaVersion; // x0
  const char *v3; // [xsp+0h] [xbp-50h]
  const char *v4[2]; // [xsp+8h] [xbp-48h] BYREF
  _BYTE v5[16]; // [xsp+18h] [xbp-38h] BYREF
  __int64 v6; // [xsp+28h] [xbp-28h]

  v6 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  isChinaVersion = LogicVersion::isChinaVersion();
  if ( (isChinaVersion & 1) != 0 )
  {
    Application::getBundleID(isChinaVersion);
    UrlBuilder::urlEncode(v5, v4);
    String::format(a1, "&platform=%s&pub=%s&bundle=%s", v3, v4[0], v4[1]);
    String::~String(v4);
    String::~String(v5);
  }
  else
  {
    String::String(a1, &str_18_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8848);
  }
}
// 509844: variable 'v3' is possibly undefined
// 97A0D8: using guessed type _QWORD Application::getBundleID(Application *__hidden this);
// DEA54C: using guessed type int g_androidAppStore;

//----- (000000000058EE10) ----------------------------------------------------
void __fastcall `anonymous namespace'::consoleLogger(int a1)
{
  _BYTE *v2; // x20
  char *v3; // x1
  _BYTE *v4; // x0
  const char *v5; // x0
  __int64 v6; // [xsp+0h] [xbp-80h] BYREF
  const char *v7; // [xsp+8h] [xbp-78h] BYREF
  _BYTE v8[16]; // [xsp+10h] [xbp-70h] BYREF
  _BYTE v9[16]; // [xsp+20h] [xbp-60h] BYREF
  _BYTE v10[16]; // [xsp+30h] [xbp-50h] BYREF
  _BYTE v11[16]; // [xsp+40h] [xbp-40h] BYREF
  int v12; // [xsp+50h] [xbp-30h] BYREF

  String::String(&v12, "Databind ");
  switch ( a1 )
  {
    case 0:
      v2 = v11;
      v3 = "[DEBUG]:";
      v4 = v11;
      goto LABEL_6;
    case 1:
      v2 = v10;
      v3 = "[INFO]:";
      v4 = v10;
      goto LABEL_6;
    case 2:
      v2 = v9;
      v3 = "[WARNING]:";
      v4 = v9;
      goto LABEL_6;
    case 3:
      v2 = v8;
      v3 = "[ERROR]:";
      v4 = v8;
LABEL_6:
      String::String(v4, v3);
      String::operator+=(&v12, v2);
      String::~String(v2);
      break;
    default:
      break;
  }
  String::format(&v6, "%s %s");
  if ( SHIDWORD(v6) >= 8 )
    v5 = v7;
  else
    v5 = &v7;
  __puts(v5);
  String::~String(&v6);
  String::~String(&v12);
}

//----- (00000000006059B4) ----------------------------------------------------
void __fastcall `anonymous namespace'::addSprite3Ds(__int64 a1, __int64 a2)
{
  __int64 v4; // x19
  __int64 v5; // x8
  __int64 v6; // x27
  char *v7; // x21
  __int64 v8; // x22
  unsigned __int64 v9; // x8
  __int64 *v10; // x9
  void *v11; // x23
  signed __int64 v12; // x24
  unsigned __int64 v13; // x9
  __int64 v14; // x8
  unsigned __int64 v15; // x8
  unsigned __int64 v16; // x19
  char *v17; // x25
  __int64 *v18; // x26
  char *v19; // x19
  _QWORD *v20; // x26
  __int64 v21; // x8
  __int64 v22; // x9
  void *v23; // x20
  __int64 v24; // x19
  __int64 v25; // x21
  __int64 *v26; // [xsp+10h] [xbp-80h]
  _QWORD v27[2]; // [xsp+18h] [xbp-78h] BYREF
  _BYTE v28[16]; // [xsp+28h] [xbp-68h] BYREF
  __int64 v29; // [xsp+38h] [xbp-58h]

  v29 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v28, "+");
  v4 = LogicStringUtil::split(a2, v28, 0);
  String::~String(v28);
  v5 = *(v4 + 12);
  v26 = v4;
  if ( v5 )
  {
    v6 = 16 * v5;
    v7 = *v4;
    while ( 1 )
    {
      v8 = ___Znwm(0x120u);
      String::trim(v7, v27);
      Sprite3D::Sprite3D(v8, v27, 0, 0, 0);
      v10 = *(a1 + 8);
      v9 = *(a1 + 16);
      if ( v10 >= v9 )
        break;
      *v10 = v8;
      *(a1 + 8) = v10 + 1;
LABEL_4:
      String::~String(v27);
      v6 -= 16;
      v7 += 16;
      if ( !v6 )
        goto LABEL_21;
    }
    v11 = *a1;
    v12 = v10 - *a1;
    v13 = (v12 >> 3) + 1;
    if ( v13 >> 61 )
      goto LABEL_29;
    v14 = v9 - v11;
    if ( (v14 >> 3) > 0xFFFFFFFFFFFFFFELL )
    {
      v16 = 0x1FFFFFFFFFFFFFFFLL;
    }
    else
    {
      v15 = v14 >> 2;
      if ( v15 >= v13 )
        v16 = v15;
      else
        v16 = (v12 >> 3) + 1;
      if ( !v16 )
      {
        v17 = 0;
        goto LABEL_16;
      }
      if ( v16 >> 61 )
LABEL_29:
        __abort();
    }
    v17 = ___Znwm(8 * v16);
LABEL_16:
    v18 = &v17[8 * (v12 >> 3)];
    v19 = &v17[8 * v16];
    *v18 = v8;
    v20 = v18 + 1;
    if ( v12 >= 1 )
      __memcpy(v17, v11, v12);
    *a1 = v17;
    *(a1 + 8) = v20;
    *(a1 + 16) = v19;
    if ( v11 )
      ___ZdlPv(v11);
    goto LABEL_4;
  }
LABEL_21:
  if ( v26 )
  {
    v21 = *v26;
    if ( *v26 )
    {
      v23 = (v21 - 8);
      v22 = *(v21 - 8);
      if ( v22 )
      {
        v24 = 16 * v22;
        v25 = v21 - 16;
        do
        {
          String::~String(v25 + v24);
          v24 -= 16;
        }
        while ( v24 );
      }
      ___ZdaPv(v23);
    }
    ___ZdlPv(v26);
  }
}

//----- (000000000069B3F4) ----------------------------------------------------
void __fastcall `anonymous namespace'::handleShaderLoadError(int a1, __int64 a2)
{
  char *v3; // x0
  _QWORD v4[2]; // [xsp+0h] [xbp-50h] BYREF
  _QWORD v5[2]; // [xsp+10h] [xbp-40h] BYREF
  _QWORD v6[2]; // [xsp+20h] [xbp-30h] BYREF
  __int64 v7; // [xsp+30h] [xbp-20h] BYREF
  char *v8; // [xsp+38h] [xbp-18h] BYREF

  operator+(a2, " ", v4);
  operator+(v4, s_tempShaderFile, v5);
  operator+(v5, ": ", v6);
  operator+(v6, s_tempErrorLog, &v7);
  if ( !a1 )
  {
    if ( SHIDWORD(v7) >= 8 )
      v3 = v8;
    else
      v3 = &v8;
    Debugger::error(v3);
  }
  String::~String(&v7);
  String::~String(v6);
  String::~String(v5);
  String::~String(v4);
}
// 11F6598: using guessed type int s_tempErrorLog[4];
// 11F7380: using guessed type _DWORD s_tempShaderFile[4];

//----- (00000000007192E8) ----------------------------------------------------
void __fastcall `anonymous namespace'::stringToBuffer(unsigned __int8 *a1, _BYTE *a2)
{
  unsigned __int64 v2; // x8
  unsigned __int64 v3; // x8
  unsigned __int64 i; // x21
  unsigned __int64 v7; // x8
  unsigned __int64 v8; // x8
  const char *v9; // x0
  size_t v10[2]; // [xsp+8h] [xbp-38h] BYREF
  void *v11; // [xsp+18h] [xbp-28h]

  v2 = *a1;
  if ( (v2 & 1) != 0 )
    v3 = *(a1 + 1);
  else
    v3 = v2 >> 1;
  if ( v3 )
  {
    for ( i = 0; i < v8; i += 2LL )
    {
      std::string::basic_string(v10, a1, i, 2u);
      if ( (v10[0] & 1) != 0 )
        v9 = v11;
      else
        v9 = v10 + 1;
      *a2++ = __strtol(v9, 0, 16);
      if ( (v10[0] & 1) != 0 )
        ___ZdlPv(v11);
      v7 = *a1;
      if ( (v7 & 1) != 0 )
        v8 = *(a1 + 1);
      else
        v8 = v7 >> 1;
    }
  }
}

//----- (0000000000734C00) ----------------------------------------------------
void __fastcall scglTF::`anonymous namespace'::convertGLTF(__int64 a1, _QWORD *a2, __int64 a3)
{
  double v3; // d8
  __int64 v4; // x22
  __int64 v5; // x28
  __int64 v6; // x25
  __int64 v8; // x26
  __int64 ObjectFactory; // x0
  int *v10; // x25
  __int64 v11; // x0
  unsigned __int64 *v12; // x25
  __int64 v13; // x20
  __int128 v14; // q0
  __int64 v15; // x27
  std::__shared_weak_count *v16; // x24
  __int64 v17; // x8
  __int64 v18; // x9
  void (*v19)(void); // x8
  int *v20; // x0
  __int64 v21; // x1
  __int64 v22; // x0
  char *v23; // x1
  __int64 v24; // x0
  __int64 v25; // x8
  __int64 v26; // x20
  __int64 v27; // x24
  __int64 v28; // x8
  __int64 v29; // x8
  char v30; // t1
  const char *v31; // x1
  __int64 v32; // x8
  unsigned __int64 v33; // x8
  std::__shared_weak_count *v34; // x26
  unsigned __int64 *v35; // x8
  unsigned __int64 v36; // x9
  unsigned __int64 v37; // x8
  void (*v38)(void); // x8
  __int64 v39; // x1
  __int64 v40; // x0
  __int64 *v41; // x20
  int IndexOf; // w22
  __int64 *v43; // x8
  __int64 v44; // x8
  __int64 v45; // x9
  __int64 *v46; // t1
  __int64 v52; // x19
  __int64 v53; // x23
  __int64 v54; // x20
  __int64 v55; // x21
  _QWORD *v56; // x22
  __int64 v57; // x8
  int *v58; // x23
  int v59; // w20
  void (__fastcall **v60)(ControllerInstance *__hidden); // x21
  __int64 v61; // x0
  __int64 v62; // x0
  __int64 v63; // x24
  char *v64; // x1
  __int64 *v65; // x25
  __int64 v66; // x0
  unsigned __int8 v67; // w26
  __int64 *v68; // x0
  const void **Indices; // x26
  __int64 v70; // x25
  __int64 v71; // x28
  int Material; // w0
  __int64 MaterialAt; // x0
  int Stride; // w0
  unsigned int v75; // w0
  __int64 v76; // x9
  __int64 v77; // x10
  unsigned __int64 v78; // x8
  __int64 v79; // x0
  const void *v80; // x21
  void *v81; // x28
  unsigned int Size; // w0
  __int64 v83; // x21
  int v84; // w22
  int v85; // w27
  __int64 v86; // x0
  unsigned __int64 v87; // x0
  __int64 *v88; // x8
  __int64 v89; // x9
  unsigned __int64 v90; // x26
  __int64 v91; // x11
  int v92; // w9
  _QWORD *v93; // x10
  __int64 v94; // x9
  bool v95; // cc
  __int64 v96; // x10
  _OWORD *v97; // x14
  __int64 *v98; // x13
  __int128 *v99; // x8
  __int64 v100; // x15
  __int128 v101; // q0
  __int128 v102; // q1
  __int64 v103; // t1
  __int64 v104; // x8
  const void **Vertices; // x25
  unsigned int v106; // w21
  unsigned int v107; // w21
  float *v108; // x26
  __int64 v109; // x25
  __int64 v110; // x21
  int v111; // w22
  int v112; // w27
  __int64 v113; // x0
  unsigned __int64 v114; // x0
  __int64 *v115; // x8
  __int64 v116; // x9
  unsigned __int64 v117; // x26
  __int64 v118; // x11
  int v119; // w9
  _QWORD *v120; // x10
  __int64 v121; // x9
  __int64 v122; // x10
  _OWORD *v123; // x14
  __int64 *v124; // x13
  __int128 *v125; // x8
  __int64 v126; // x15
  __int128 v127; // q0
  __int128 v128; // q1
  __int64 v129; // t1
  __int64 v130; // x8
  const void **Normals; // x25
  unsigned int v132; // w21
  unsigned int v133; // w21
  unsigned __int64 v134; // x9
  __int64 v135; // x0
  float *v136; // x26
  __int64 v137; // x25
  __int64 v138; // x21
  int v139; // w22
  int v140; // w27
  __int64 v141; // x0
  unsigned __int64 v142; // x0
  __int64 *v143; // x8
  __int64 v144; // x9
  unsigned __int64 v145; // x26
  __int64 v146; // x11
  int v147; // w9
  _QWORD *v148; // x10
  __int64 v149; // x9
  __int64 v150; // x10
  _OWORD *v151; // x14
  __int64 *v152; // x13
  __int128 *v153; // x8
  __int64 v154; // x15
  __int128 v155; // q0
  __int128 v156; // q1
  __int64 v157; // t1
  __int64 v158; // x8
  const void **Tangents; // x25
  unsigned int v160; // w21
  unsigned int v161; // w21
  unsigned __int64 v162; // x9
  __int64 v163; // x0
  float *v164; // x26
  __int64 v165; // x25
  __int64 v166; // x21
  int v167; // w22
  int v168; // w27
  __int64 v169; // x0
  unsigned __int64 v170; // x0
  __int64 *v171; // x8
  __int64 v172; // x9
  unsigned __int64 v173; // x26
  __int64 v174; // x11
  int v175; // w9
  _QWORD *v176; // x10
  __int64 v177; // x9
  __int64 v178; // x10
  _OWORD *v179; // x14
  __int64 *v180; // x13
  __int128 *v181; // x8
  __int64 v182; // x15
  __int128 v183; // q0
  __int128 v184; // q1
  __int64 v185; // t1
  __int64 v186; // x8
  int v187; // w25
  __int64 v188; // x8
  const void **TexCoord; // x26
  unsigned int v190; // w21
  unsigned int v191; // w21
  unsigned __int64 v192; // x9
  __int64 v193; // x0
  float *v194; // x0
  double v195; // d0
  __int64 v196; // x28
  __int64 v197; // x26
  __int64 v198; // x21
  int v199; // w22
  int v200; // w27
  __int64 v201; // x0
  unsigned __int64 v202; // x0
  __int64 *v203; // x8
  __int64 v204; // x9
  unsigned __int64 v205; // x28
  __int64 v206; // x11
  int v207; // w9
  _QWORD *v208; // x10
  __int64 v209; // x9
  __int64 v210; // x10
  _OWORD *v211; // x14
  __int64 *v212; // x13
  __int128 *v213; // x8
  __int64 v214; // x15
  __int128 v215; // q0
  __int128 v216; // q1
  __int64 v217; // t1
  const void **Colors; // x25
  unsigned int v219; // w21
  unsigned int v220; // w21
  unsigned int ElementSize; // w26
  unsigned int v222; // w26
  unsigned __int64 v223; // x9
  __int64 v224; // x0
  float *v225; // x28
  __int64 v226; // x25
  __int64 v227; // x21
  int v228; // w22
  int v229; // w27
  __int64 v230; // x0
  unsigned __int64 v231; // x0
  __int64 *v232; // x8
  __int64 v233; // x9
  unsigned __int64 v234; // x26
  __int64 v235; // x11
  int v236; // w9
  _QWORD *v237; // x10
  __int64 v238; // x9
  __int64 v239; // x10
  _OWORD *v240; // x14
  __int64 *v241; // x13
  __int128 *v242; // x8
  __int64 v243; // x15
  __int128 v244; // q0
  __int128 v245; // q1
  __int64 v246; // t1
  __int64 v247; // x8
  __int64 *Joints; // x25
  _QWORD *Weights; // x26
  __int64 v250; // x0
  float **v251; // x26
  unsigned int v252; // w28
  unsigned int v253; // w0
  __int64 v254; // x20
  unsigned __int64 v255; // x21
  unsigned int v256; // w25
  int ElementType; // w0
  __int64 v258; // x12
  float *v259; // x13
  unsigned __int64 v260; // x26
  __int64 v261; // x0
  float **v262; // x26
  unsigned int v263; // w28
  unsigned int v264; // w0
  __int64 v265; // x20
  unsigned __int64 v266; // x21
  unsigned int v267; // w25
  int v268; // w0
  __int64 v269; // x12
  float *v270; // x13
  unsigned __int64 v271; // x26
  bool isValid; // w0
  __int64 *v273; // x1
  unsigned int v274; // w25
  __int64 v275; // x8
  unsigned int v276; // w10
  __int64 v277; // x9
  unsigned __int16 *v278; // x22
  __int64 **v279; // x21
  unsigned int v280; // w25
  __int64 v281; // x28
  __int64 **v282; // x20
  __int64 **j; // x27
  unsigned int v284; // w10
  __int64 *v285; // x10
  __int64 v286; // x0
  __int64 *v287; // x1
  __int64 v288; // x14
  __int64 v289; // x28
  unsigned int v290; // w27
  unsigned __int16 *v291; // x28
  unsigned int v292; // t1
  __int64 **v293; // x20
  __int64 **v294; // x22
  unsigned int v295; // w10
  __int64 *v296; // x10
  __int64 v297; // x0
  __int64 *v298; // x1
  __int64 v299; // x11
  unsigned __int16 *v300; // x11
  unsigned int v301; // w22
  unsigned int v302; // t1
  __int64 **v303; // x20
  __int64 **v304; // x28
  unsigned int v305; // w10
  __int64 *v306; // x10
  int v307; // w15
  unsigned __int16 *v308; // x25
  __int64 v309; // x0
  __int64 *v310; // x1
  __int64 v311; // x28
  unsigned __int16 *v312; // x28
  unsigned int v313; // t1
  __int64 **v314; // x20
  unsigned int v315; // w10
  __int64 *v316; // x10
  int v317; // w22
  __int64 v318; // x0
  __int64 v319; // x13
  float *v320; // x14
  unsigned __int64 v321; // x26
  __int64 *v322; // x1
  unsigned int v323; // w25
  __int64 v324; // x8
  unsigned int v325; // w10
  unsigned __int16 *v326; // x22
  __int64 v327; // x9
  __int64 v328; // x28
  __int64 **v329; // x21
  unsigned int v330; // w25
  __int64 **v331; // x20
  __int64 **i; // x27
  __int64 *v333; // x10
  unsigned int v334; // w10
  __int64 v335; // x0
  __int64 *v336; // x1
  __int64 v337; // x15
  __int64 v338; // x11
  __int64 v339; // x28
  unsigned int v340; // w27
  unsigned __int16 *v341; // x28
  unsigned int v342; // t1
  __int64 **v343; // x20
  __int64 **v344; // x22
  __int64 *v345; // x10
  unsigned int v346; // w10
  __int64 v347; // x0
  __int64 *v348; // x1
  __int64 v349; // x11
  unsigned __int16 *v350; // x11
  unsigned int v351; // w22
  unsigned int v352; // t1
  __int64 **v353; // x20
  __int64 **v354; // x28
  __int64 *v355; // x10
  unsigned int v356; // w10
  int v357; // w16
  unsigned __int16 *v358; // x25
  __int64 v359; // x0
  __int64 *v360; // x1
  __int64 v361; // x28
  unsigned __int16 *v362; // x28
  unsigned int v363; // t1
  __int64 **v364; // x20
  __int64 *v365; // x10
  unsigned int v366; // w10
  int v367; // w22
  __int64 v368; // x0
  __int64 *v369; // x1
  __int64 ***v370; // x0
  __int64 *v371; // x1
  unsigned int v372; // w25
  __int64 v373; // x8
  unsigned int v374; // w10
  __int64 v375; // x9
  unsigned __int8 *v376; // x22
  __int64 **v377; // x21
  unsigned int v378; // w25
  __int64 v379; // x28
  __int64 **v380; // x20
  __int64 **k; // x27
  unsigned int v382; // w10
  __int64 *v383; // x10
  __int64 v384; // x0
  __int64 *v385; // x1
  __int64 v386; // x14
  __int64 v387; // x28
  unsigned int v388; // w27
  unsigned __int8 *v389; // x28
  unsigned int v390; // t1
  __int64 **v391; // x20
  __int64 **v392; // x22
  unsigned int v393; // w10
  __int64 *v394; // x10
  __int64 v395; // x0
  __int64 *v396; // x1
  __int64 v397; // x11
  unsigned __int8 *v398; // x11
  unsigned int v399; // w22
  unsigned int v400; // t1
  __int64 **v401; // x20
  __int64 **v402; // x28
  unsigned int v403; // w10
  __int64 *v404; // x10
  int v405; // w15
  unsigned __int8 *v406; // x25
  __int64 v407; // x0
  __int64 *v408; // x1
  __int64 v409; // x28
  unsigned __int8 *v410; // x28
  unsigned int v411; // t1
  __int64 **v412; // x20
  unsigned int v413; // w10
  __int64 *v414; // x10
  int v415; // w22
  __int64 v416; // x0
  __int64 v417; // x13
  float *v418; // x28
  unsigned __int64 v419; // x20
  unsigned __int64 v420; // x20
  unsigned int v421; // w10
  __int64 v422; // x8
  __int64 v423; // x25
  unsigned __int8 *v424; // x27
  __int64 v425; // x9
  __int64 v426; // x22
  __int64 **v427; // x21
  unsigned int v428; // w14
  __int64 **v429; // x20
  __int64 **m; // x26
  __int64 *v431; // x10
  unsigned int v432; // w10
  int v433; // w21
  __int64 v434; // x0
  __int64 *v435; // x1
  __int64 v436; // x15
  unsigned __int8 *v437; // x22
  unsigned int v438; // w27
  __int64 **v439; // x20
  __int64 **v440; // x26
  __int64 *v441; // x10
  unsigned int v442; // w10
  __int64 v443; // x0
  __int64 *v444; // x1
  unsigned int v445; // w22
  unsigned __int8 *v446; // x26
  __int64 **v447; // x28
  __int64 **v448; // x25
  __int64 *v449; // x10
  unsigned int v450; // w10
  int v451; // w20
  __int64 v452; // x25
  __int64 v453; // x0
  __int64 *v454; // x1
  __int16 v455; // w10
  __int64 v456; // x25
  unsigned __int8 *v457; // x25
  unsigned int v458; // w26
  unsigned int v459; // t1
  int v460; // w9
  __int64 **v461; // x20
  __int64 *v462; // x10
  unsigned int v463; // w10
  int v464; // w22
  __int64 v465; // x0
  __int64 *v466; // x1
  __int64 v467; // x22
  __int64 v468; // x24
  _QWORD *v469; // x21
  __int64 v470; // x23
  __int64 v471; // x21
  char *v472; // x1
  _QWORD *v473; // x20
  __int64 v474; // x0
  __int64 v475; // x21
  char *v476; // x1
  __int64 v477; // x0
  __int64 v478; // x9
  int32x2_t *v479; // x8
  __int64 v480; // x0
  __int64 v481; // x1
  __int64 v482; // x2
  __int64 v483; // x3
  __int64 v484; // x4
  __int64 v485; // x5
  __int64 v486; // x6
  __int64 v487; // x7
  float v488; // s0
  float v489; // s4
  __int64 v490; // x8
  __int64 v491; // x10
  __int64 n; // x9
  __int64 v493; // x13
  __int64 v494; // x14
  __int64 v495; // x16
  __int64 v496; // x15
  unsigned __int64 v497; // x14
  unsigned __int64 v498; // x16
  __int64 v499; // x17
  __int64 v500; // x0
  int *v501; // x0
  int *v502; // x17
  int v503; // t1
  int v504; // w19
  __int64 v505; // x21
  __int64 v506; // x22
  int *v507; // x26
  int *ii; // x27
  float *v509; // x20
  unsigned int v510; // w0
  __int64 v511; // x28
  float *v512; // x20
  float v513; // t1
  float v514; // s9
  float v515; // s0
  float v516; // s0
  unsigned int v517; // w8
  __int64 v518; // x23
  int v519; // w24
  _QWORD *v520; // x25
  int v521; // w27
  unsigned __int64 v522; // x19
  __int64 **v523; // x21
  __int64 **v524; // x26
  __int64 *v525; // x8
  unsigned __int64 v526; // x9
  _BOOL4 v527; // w9
  __int64 ***v528; // x20
  __int64 *v529; // x8
  _QWORD *v530; // x1
  __int64 **v531; // x0
  __int64 *v532; // x1
  unsigned __int64 v533; // x21
  __int64 ***v534; // x22
  __int64 *v535; // x1
  __int64 **v536; // x27
  float v537; // s9
  __int64 **v538; // x8
  __int64 **v539; // x9
  float v540; // s0
  __int64 v541; // x8
  int v542; // w20
  int v543; // w19
  int v544; // w25
  int v545; // w23
  int v546; // w24
  __int64 **v547; // x28
  float v548; // s0
  __int64 v549; // x0
  __int64 *v550; // x8
  int *v551; // x10
  const void *v552; // x0
  _QWORD *v553; // x21
  int *v554; // x20
  unsigned __int64 v555; // x19
  __int64 *v556; // x8
  __int64 **v557; // x25
  unsigned __int64 v558; // x9
  _BOOL4 v559; // w9
  unsigned __int64 v560; // x9
  unsigned __int64 v561; // x10
  char *v562; // x0
  unsigned __int64 v563; // x27
  __int64 ***v564; // x21
  __int64 *v565; // x1
  __int64 **v566; // x19
  float v567; // s9
  int *v568; // x8
  int v569; // w9
  int v570; // w24
  __int64 **v571; // x20
  __int64 **v572; // x28
  float v573; // s0
  __int64 **v574; // x20
  __int64 **v575; // x24
  float v576; // s0
  int v577; // w23
  __int64 v578; // x0
  __int64 v579; // x26
  __int64 *v580; // x8
  __int64 *v581; // x1
  __int64 *v582; // x26
  __int64 **v583; // x20
  __int64 **v584; // x24
  float v585; // s0
  __int64 *v586; // x26
  int v587; // w23
  __int64 v588; // x0
  __int64 v589; // x26
  __int64 *v590; // x8
  __int64 *v591; // x1
  __int64 v592; // x0
  __int64 *v593; // x8
  __int64 *v594; // x1
  __int64 **v595; // x20
  float v596; // s0
  __int64 *v597; // x26
  __int64 v598; // x0
  __int64 *v599; // x8
  _QWORD *v600; // x8
  __int64 v601; // x22
  __int64 v602; // x27
  __int64 ***v603; // x24
  __int64 *v604; // x1
  __int64 **v605; // x28
  float v606; // s9
  int v607; // w19
  __int64 **v608; // x20
  __int64 **v609; // x21
  float v610; // s0
  __int64 *v611; // x26
  __int64 v612; // x0
  __int64 *v613; // x8
  __int64 *v614; // x1
  int v615; // w19
  __int64 **v616; // x20
  __int64 **v617; // x21
  float v618; // s0
  __int64 *v619; // x26
  __int64 v620; // x0
  __int64 *v621; // x8
  __int64 *v622; // x1
  int v623; // w19
  __int64 **v624; // x20
  __int64 **v625; // x21
  float v626; // s0
  __int64 *v627; // x26
  __int64 v628; // x0
  __int64 *v629; // x8
  __int64 *v630; // x1
  int v631; // w19
  __int64 **v632; // x20
  __int64 **v633; // x21
  float v634; // s0
  __int64 **v635; // x19
  float v636; // s0
  __int64 v637; // x0
  __int64 v638; // x26
  __int64 *v639; // x8
  __int64 *v640; // x1
  __int64 *v641; // x26
  __int64 v642; // x0
  __int64 *v643; // x8
  __int64 v644; // x27
  __int64 ***v645; // x24
  __int64 *v646; // x1
  __int64 **v647; // x28
  float v648; // s9
  int v649; // w21
  __int64 **v650; // x20
  __int64 **v651; // x19
  float v652; // s0
  __int64 *v653; // x26
  __int64 v654; // x0
  __int64 *v655; // x8
  __int64 *v656; // x1
  int v657; // w21
  __int64 **v658; // x20
  __int64 **v659; // x19
  float v660; // s0
  __int64 *v661; // x26
  __int64 v662; // x0
  __int64 *v663; // x8
  __int64 *v664; // x1
  int v665; // w21
  __int64 **v666; // x20
  __int64 **v667; // x19
  float v668; // s0
  __int64 **v669; // x19
  float v670; // s0
  __int64 v671; // x0
  __int64 v672; // x26
  __int64 *v673; // x8
  __int64 *v674; // x1
  __int64 *v675; // x26
  __int64 v676; // x0
  __int64 *v677; // x8
  __int64 v678; // x22
  int16x4_t v679; // d0
  __int64 v680; // x24
  __int64 ***v681; // x27
  __int64 *v682; // x1
  __int64 **v683; // x28
  float v684; // s9
  int16x4_t v685; // d0
  __int64 **v686; // x20
  __int64 **v687; // x19
  float v688; // s2
  __int64 *v689; // x26
  float v690; // s10
  __int64 v691; // x0
  __int64 *v692; // x8
  __int64 *v693; // x1
  int16x4_t v694; // d0
  __int64 **v695; // x20
  __int64 **v696; // x19
  float v697; // s2
  __int64 *v698; // x26
  float v699; // s10
  __int64 v700; // x0
  __int64 *v701; // x8
  __int64 *v702; // x1
  int16x4_t v703; // d0
  __int64 **v704; // x20
  __int64 **v705; // x19
  float v706; // s2
  __int64 *v707; // x26
  float v708; // s10
  __int64 v709; // x0
  __int64 *v710; // x8
  __int64 *v711; // x1
  __int64 **v712; // x20
  __int64 **v713; // x19
  float v714; // s2
  float v715; // s10
  __int64 **v716; // x19
  float v717; // s0
  __int64 v718; // x0
  __int64 v719; // x26
  __int64 *v720; // x8
  __int64 *v721; // x1
  __int64 *v722; // x26
  __int64 v723; // x0
  __int64 *v724; // x8
  __int64 **v725; // x19
  __int64 **v726; // x20
  int v727; // w22
  int v728; // w1
  int v729; // w8
  __int64 *v730; // x8
  __int64 v731; // x8
  __int64 *v732; // x9
  __int64 **v733; // t1
  __int64 *v734; // x8
  __int64 v735; // x8
  __int64 *v736; // x9
  __int64 **v737; // t1
  int v738; // w3
  __int64 v739; // x0
  float *v740; // [xsp+40h] [xbp-5F0h]
  int v741; // [xsp+48h] [xbp-5E8h]
  int v742; // [xsp+48h] [xbp-5E8h]
  int v743; // [xsp+48h] [xbp-5E8h]
  __int64 v744; // [xsp+48h] [xbp-5E8h]
  __int64 v745; // [xsp+48h] [xbp-5E8h]
  _QWORD *v746; // [xsp+50h] [xbp-5E0h]
  __int64 v747; // [xsp+60h] [xbp-5D0h]
  __int64 v748; // [xsp+60h] [xbp-5D0h]
  __int64 v749; // [xsp+60h] [xbp-5D0h]
  __int64 v750; // [xsp+60h] [xbp-5D0h]
  __int64 v751; // [xsp+60h] [xbp-5D0h]
  __int64 v752; // [xsp+60h] [xbp-5D0h]
  unsigned int v753; // [xsp+60h] [xbp-5D0h]
  __int64 v754; // [xsp+60h] [xbp-5D0h]
  int v755; // [xsp+60h] [xbp-5D0h]
  float *v756; // [xsp+68h] [xbp-5C8h]
  float *v757; // [xsp+68h] [xbp-5C8h]
  float *v758; // [xsp+68h] [xbp-5C8h]
  unsigned __int64 v759; // [xsp+68h] [xbp-5C8h]
  __int64 v760; // [xsp+70h] [xbp-5C0h]
  unsigned __int64 v761; // [xsp+78h] [xbp-5B8h]
  unsigned __int64 v762; // [xsp+78h] [xbp-5B8h]
  int *v763; // [xsp+80h] [xbp-5B0h]
  int *v764; // [xsp+80h] [xbp-5B0h]
  __int64 v765; // [xsp+90h] [xbp-5A0h]
  __int64 v766; // [xsp+90h] [xbp-5A0h]
  int v767; // [xsp+9Ch] [xbp-594h]
  _QWORD *v768; // [xsp+A0h] [xbp-590h]
  int v769; // [xsp+A8h] [xbp-588h]
  __int128 v770; // [xsp+B0h] [xbp-580h]
  __int128 v772; // [xsp+D0h] [xbp-560h]
  __int64 v773; // [xsp+D0h] [xbp-560h]
  int v774; // [xsp+E8h] [xbp-548h]
  int *v775; // [xsp+E8h] [xbp-548h]
  int *v776; // [xsp+F0h] [xbp-540h]
  int *v777; // [xsp+F0h] [xbp-540h]
  int v778; // [xsp+F0h] [xbp-540h]
  __int64 v779; // [xsp+F0h] [xbp-540h]
  __int64 v780; // [xsp+F8h] [xbp-538h]
  int v781[2]; // [xsp+F8h] [xbp-538h]
  int v782[2]; // [xsp+F8h] [xbp-538h]
  _QWORD v783[2]; // [xsp+100h] [xbp-530h] BYREF
  _BYTE v784[24]; // [xsp+110h] [xbp-520h] BYREF
  _QWORD v785[4]; // [xsp+128h] [xbp-508h] BYREF
  _QWORD v786[4]; // [xsp+148h] [xbp-4E8h] BYREF
  _QWORD **v787; // [xsp+168h] [xbp-4C8h] BYREF
  _QWORD *v788; // [xsp+170h] [xbp-4C0h] BYREF
  __int64 v789; // [xsp+178h] [xbp-4B8h]
  unsigned __int64 v790; // [xsp+180h] [xbp-4B0h]
  _QWORD *v791; // [xsp+188h] [xbp-4A8h] BYREF
  _QWORD *v792; // [xsp+190h] [xbp-4A0h] BYREF
  __int64 v793; // [xsp+198h] [xbp-498h]
  _QWORD v794[4]; // [xsp+1A0h] [xbp-490h] BYREF
  __int64 **v795; // [xsp+1C0h] [xbp-470h] BYREF
  __int64 **v796; // [xsp+1C8h] [xbp-468h] BYREF
  __int64 v797; // [xsp+1D0h] [xbp-460h]
  _BYTE v798[16]; // [xsp+1D8h] [xbp-458h] BYREF
  _BYTE v799[64]; // [xsp+1E8h] [xbp-448h] BYREF
  int v800; // [xsp+228h] [xbp-408h] BYREF
  __int64 v801; // [xsp+22Ch] [xbp-404h] BYREF
  _BYTE v802[32]; // [xsp+234h] [xbp-3FCh] BYREF
  int v803[4]; // [xsp+258h] [xbp-3D8h] BYREF
  int v804[4]; // [xsp+268h] [xbp-3C8h] BYREF
  _BYTE v805[16]; // [xsp+278h] [xbp-3B8h] BYREF
  int v806[4]; // [xsp+288h] [xbp-3A8h] BYREF
  _BYTE v807[16]; // [xsp+298h] [xbp-398h] BYREF
  int *v808; // [xsp+2A8h] [xbp-388h] BYREF
  __int64 *v809; // [xsp+2B0h] [xbp-380h] BYREF
  _QWORD *v810[2]; // [xsp+2B8h] [xbp-378h] BYREF
  int v811[4]; // [xsp+2C8h] [xbp-368h] BYREF
  __int64 v812; // [xsp+2D8h] [xbp-358h] BYREF
  _QWORD v813[4]; // [xsp+2E0h] [xbp-350h] BYREF
  _QWORD *v814; // [xsp+300h] [xbp-330h]
  __int64 v815; // [xsp+310h] [xbp-320h] BYREF
  char v816[8]; // [xsp+318h] [xbp-318h] BYREF
  __int64 v817; // [xsp+320h] [xbp-310h] BYREF
  unsigned __int64 *v818; // [xsp+328h] [xbp-308h]
  __int64 (__fastcall **v819)(); // [xsp+330h] [xbp-300h] BYREF
  __int128 v820; // [xsp+338h] [xbp-2F8h]
  __int64 (__fastcall ***v821)(); // [xsp+350h] [xbp-2E0h]
  __int64 v822; // [xsp+368h] [xbp-2C8h] BYREF
  __int64 v823; // [xsp+370h] [xbp-2C0h] BYREF
  __int64 v824; // [xsp+378h] [xbp-2B8h] BYREF
  _QWORD *v825; // [xsp+380h] [xbp-2B0h]
  __int64 v826; // [xsp+388h] [xbp-2A8h]
  int *v827; // [xsp+390h] [xbp-2A0h]
  __int64 v828; // [xsp+398h] [xbp-298h]
  _QWORD v829[45]; // [xsp+3A0h] [xbp-290h] BYREF
  _BYTE v830[16]; // [xsp+508h] [xbp-128h] BYREF
  _BYTE v831[16]; // [xsp+518h] [xbp-118h] BYREF
  _BYTE v832[16]; // [xsp+528h] [xbp-108h] BYREF
  _BYTE v833[16]; // [xsp+538h] [xbp-F8h] BYREF
  _BYTE v834[16]; // [xsp+548h] [xbp-E8h] BYREF
  __int64 **v835; // [xsp+558h] [xbp-D8h] BYREF
  __int64 **v836; // [xsp+560h] [xbp-D0h] BYREF
  __int64 v837; // [xsp+568h] [xbp-C8h]
  __int64 **v838; // [xsp+570h] [xbp-C0h] BYREF
  __int64 **v839; // [xsp+578h] [xbp-B8h] BYREF
  __int64 v840; // [xsp+580h] [xbp-B0h]
  std::locale v841; // [xsp+588h] [xbp-A8h] BYREF
  _QWORD v842[6]; // [xsp+590h] [xbp-A0h] BYREF
  _QWORD *v843; // [xsp+5C8h] [xbp-68h]

  v810[1] = 0;
  v810[0] = 0;
  v809 = v810;
  v4 = a2[32];
  v5 = a2[33];
  v6 = a1;
  v843 = a2;
  if ( v4 == v5 )
    goto LABEL_61;
  do
  {
    SCWFile::getFileName(v6, v807);
    scglTF::`anonymous namespace'::readUberMaterial(&v808, v6, v843, v4, a3, &v809, v807);
    String::~String(v807);
    if ( !v808 )
    {
      if ( SCWFile::getObjectFactory() )
      {
        ObjectFactory = SCWFile::getObjectFactory();
        v10 = (*(*ObjectFactory + 16LL))(ObjectFactory, v6);
      }
      else
      {
        v20 = ___Znwm(0x1D8u);
        v21 = v6;
        v10 = v20;
        Material::Material(v20, v21);
      }
      v22 = v808;
      v808 = v10;
      if ( v22 )
        (*(*v22 + 8LL))(v22);
      v6 = a1;
      if ( (*(v4 + 200) & 1) != 0 )
        v23 = *(v4 + 216);
      else
        v23 = (v4 + 201);
      String::operator=((v808 + 2), v23);
      v24 = (v808 + 6);
      v808[14] = 4;
      String::operator=(v24, "shader/uber.vsh");
      (*(*v808 + 272LL))(v808, 2);
      v25 = *(v4 + 88);
      if ( (v25 & 0x80000000) == 0 )
      {
        v26 = *(v843[50] + 48 * v25 + 28);
        if ( (v26 & 0x80000000) == 0 )
        {
          v27 = v843[29];
          String::String(v805, "sc3d/");
          v28 = v27 + 96 * v26;
          v30 = *(v28 + 32);
          v29 = v28 + 32;
          if ( (v30 & 1) != 0 )
            v31 = *(v27 + 96 * v26 + 48);
          else
            v31 = (v29 + 1);
          operator+(v805, v31, v806);
          String::operator=(v808 + 18, v806);
          String::~String(v806);
          String::~String(v805);
        }
      }
    }
    String::String(v804);
    if ( OpenGLContext::threadHasOpenGLContext() )
    {
      (*(*v808 + 280LL))(v811);
      String::operator=(v804, v811);
      String::~String(v811);
      goto LABEL_44;
    }
    v8 = scMultithreadedLoadingManager::getInstance() + 16;
    ___ZNSt6__ndk17promiseIvEC1Ev(v816);
    ___ZNSt6__ndk17promiseIvE10get_futureEv(&v815, v816);
    v813[1] = v804;
    v813[0] = off_D6DA58;
    v814 = v813;
    v813[2] = &v808;
    if ( scTaskQueue::inRunThread(v8) )
    {
      if ( !v814 )
        std::__throw_bad_function_call();
      (*(*v814 + 48LL))(v814);
      ___ZNSt6__ndk17promiseIvE9set_valueEv(v816);
      goto LABEL_38;
    }
    v11 = ___Znwm(0x80u);
    *(v11 + 8) = 0;
    v12 = (v11 + 8);
    *v11 = off_D7CD50;
    *(v11 + 16) = 0;
    *(v11 + 32) = off_D7A6A8;
    v13 = v11 + 32;
    v819 = off_D2FBC0;
    *&v820 = v813;
    v821 = &v819;
    *(&v820 + 1) = v816;
    v14 = v820;
    *(v11 + 48) = 0;
    *(v11 + 56) = 0;
    *(v11 + 40) = 0;
    *(v11 + 64) = off_D2FBC0;
    v15 = v11 + 112;
    v16 = v11;
    *(v11 + 96) = v11 + 64;
    *(v11 + 72) = v14;
    ___ZNSt6__ndk17promiseIvEC1Ev(v11 + 112);
    *(v16 + 15) = 0;
    ___ZNSt6__ndk17promiseIvE10get_futureEv(&v822, v15);
    v17 = *(v16 + 15);
    v18 = v822;
    v822 = 0;
    v823 = v17;
    *(v16 + 15) = v18;
    ___ZNSt6__ndk16futureIvED1Ev(&v823);
    ___ZNSt6__ndk16futureIvED1Ev(&v822);
    if ( &v819 == v821 )
    {
      v19 = (*v821)[4];
    }
    else
    {
      if ( !v821 )
        goto LABEL_27;
      v19 = (*v821)[5];
    }
    v19();
LABEL_27:
    v32 = *(v16 + 15);
    *(v16 + 15) = 0;
    v812 = v32;
    v818 = v16;
    v817 = v13;
    do
      v33 = __ldxr(v12);
    while ( __stxr(v33 + 1, v12) );
    scTaskQueue::insertTask(v8, &v817);
    v34 = v818;
    if ( v818 )
    {
      v35 = v818 + 1;
      do
        v36 = __ldaxr(v35);
      while ( __stlxr(v36 - 1, v35) );
      if ( !v36 )
      {
        (*(*v34 + 16LL))(v34);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v34);
      }
    }
    do
      v37 = __ldaxr(v12);
    while ( __stlxr(v37 - 1, v12) );
    if ( !v37 )
    {
      (*(*v16 + 16LL))(v16);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v16);
    }
    ___ZNSt6__ndk16futureIvED1Ev(&v812);
    v6 = a1;
LABEL_38:
    ___ZNSt6__ndk16futureIvE3getEv(&v815);
    if ( v813 == v814 )
    {
      v38 = *(*v814 + 32LL);
      goto LABEL_42;
    }
    if ( v814 )
    {
      v38 = *(*v814 + 40LL);
LABEL_42:
      v38();
    }
    ___ZNSt6__ndk16futureIvED1Ev(&v815);
    ___ZNSt6__ndk17promiseIvED1Ev(v816);
LABEL_44:
    operator+((v808 + 6), v804, v803);
    String::operator=(v808 + 10, v803);
    String::~String(v803);
    v39 = v808;
    v808[15] = 0;
    v808 = 0;
    SCWFile::addMaterial(v6, v39);
    String::~String(v804);
    v40 = v808;
    v808 = 0;
    if ( v40 )
      (*(*v40 + 8LL))(v40);
    v4 += 240;
  }
  while ( v4 != v5 );
  v41 = v809;
  while ( v41 != v810 )
  {
    IndexOf = String::lastIndexOf(v41 + 8, 46);
    if ( IndexOf > String::lastIndexOf(v41 + 8, 47) && *(v41 + 8) >= 2 )
      SCWFile::addFileReference(v6, v41 + 8);
    v43 = v41[1];
    if ( v43 )
    {
      do
      {
        v41 = v43;
        v43 = *v43;
      }
      while ( v43 );
    }
    else
    {
      v44 = (v41 + 2);
      if ( *v41[2] == v41 )
      {
        v41 = v41[2];
      }
      else
      {
        do
        {
          v45 = *v44;
          v46 = *(*v44 + 16LL);
          v44 = *v44 + 16LL;
          v41 = v46;
        }
        while ( *v46 != v45 );
      }
    }
  }
LABEL_61:
  __asm { FMOV            V0.4S, #1.0 }
  v52 = v843[38];
  v53 = v843[39];
  v770 = _Q0;
  if ( v52 != v53 )
  {
    LODWORD(v3) = 1.0;
    v760 = v843[39];
    while ( 1 )
    {
      v54 = *(v52 + 28);
      if ( v54 != -1 )
      {
        v55 = v843[35];
        if ( v54 < (-1171354717 * ((v843[36] - v55) >> 3)) )
          break;
      }
      v467 = *(v52 + 24);
      if ( v467 == -1 )
      {
        v473 = ___Znwm(0x38u);
        String::String(v473);
        v473[3] = 0;
        v473[4] = 0;
        String::operator=(v473, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13256);
        v473[2] = 0;
        *(v473 + 44) = 0;
        *(v473 + 36) = 0;
        v474 = ___Znwm(0x20u);
        *(v474 + 8) = 4;
        v475 = v474;
        *v474 = off_D76A38;
        String::String((v474 + 16));
        v780 = v473;
        Node::addInstance(v473, v475);
        if ( (*v52 & 1) != 0 )
          goto LABEL_533;
LABEL_537:
        v476 = (v52 + 1);
LABEL_538:
        v480 = String::operator=(v780, v476);
        Node::setKeyFrameCount(v480, 1);
        v801 = 0;
        *v802 = 0;
        *&v802[8] = 0;
        *&v802[16] = v770;
        v800 = 0;
        v488 = *(v52 + 36);
        v489 = *(v52 + 40);
        if ( v488 == 1.0
          && v489 == 0.0
          && *(v52 + 44) == 0.0
          && *(v52 + 48) == 0.0
          && *(v52 + 52) == 0.0
          && *(v52 + 56) == 1.0
          && *(v52 + 60) == 0.0
          && *(v52 + 64) == 0.0
          && *(v52 + 68) == 0.0
          && *(v52 + 72) == 0.0
          && *(v52 + 76) == 1.0
          && *(v52 + 80) == 0.0
          && *(v52 + 84) == 0.0
          && *(v52 + 88) == 0.0
          && *(v52 + 92) == 0.0
          && *(v52 + 96) == 1.0 )
        {
          v801 = *(v52 + 128);
          *v802 = *(v52 + 136);
          *&v802[20] = *(v52 + 116);
          *&v802[24] = *(v52 + 120);
          *&v802[28] = *(v52 + 124);
          *&v802[4] = *(v52 + 100);
        }
        else
        {
          xMatrix44::xMatrix44(
            v799,
            v488,
            *(v52 + 52),
            *(v52 + 68),
            *(v52 + 84),
            v489,
            *(v52 + 56),
            *(v52 + 72),
            *(v52 + 88),
            v481,
            v482,
            v483,
            v484,
            v485,
            v486,
            v487,
            *(v52 + 44),
            *(v52 + 60),
            *(v52 + 76),
            *(v52 + 92),
            *(v52 + 48),
            *(v52 + 64),
            *(v52 + 80),
            *(v52 + 96));
          xMatrix44::getTRS(v799, &v801, &v802[4], &v802[20]);
        }
        Node::setKeyFrame(v780, 0, &v800);
        SCWFile::addNode(v6, v780);
        goto LABEL_65;
      }
      v468 = v843[26];
      if ( *(v468 + 112 * v467 + 24) == 2 )
      {
        v469 = ___Znwm(0x38u);
        String::String(v469);
        v469[3] = 0;
        v469[4] = 0;
        String::operator=(v469, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13256);
        v469[2] = 0;
        *(v469 + 44) = 0;
        v780 = v469;
        *(v469 + 36) = 0;
        v470 = ___Znwm(0x28u);
        *(v470 + 8) = 0;
        *v470 = off_D7E9C0;
        String::String((v470 + 24));
        *(v470 + 16) = 0;
        v471 = ___Znwm(0x28u);
        String::String(v471);
        String::operator=(v471, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13256);
        *(v471 + 32) = 1148846080;
        *(v470 + 16) = v471;
        *(v471 + 16) = xmmword_B99F80;
        if ( (*v52 & 1) != 0 )
          v472 = *(v52 + 16);
        else
          v472 = (v52 + 1);
        v477 = String::operator=(v780, v472);
        v478 = *(v470 + 16);
        *(v478 + 24) = *(v468 + 112 * v467 + 64);
        v479 = (v468 + 112 * v467);
        *(v478 + 20) = v479[8].n64_f32[1] * 57.296;
        *(v478 + 28) = vrev64_s32(v479[9]);
        Node::addInstance(v477, v470);
        SCWFile::addCamera(v6, *(v470 + 16));
        goto LABEL_536;
      }
LABEL_65:
      v52 += 208;
      if ( v52 == v53 )
        goto LABEL_558;
    }
    v56 = ___Znwm(0x38u);
    String::String(v56);
    v56[3] = 0;
    v56[4] = 0;
    String::operator=(v56, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13256);
    v56[2] = 0;
    *(v56 + 44) = 0;
    *(v56 + 36) = 0;
    v57 = v55 + 88 * v54;
    v58 = *(v57 + 48);
    v776 = *(v57 + 56);
    v780 = v56;
    if ( v58 != v776 )
    {
      if ( !SCWFile::getObjectFactory() )
      {
LABEL_75:
        v63 = ___Znwm(0xA8u);
        String::String(v63);
        String::String((v63 + 16));
        *(v63 + 32) = 0u;
        *(v63 + 48) = 0u;
        xMatrix44::xMatrix44((v63 + 64));
        *(v63 + 128) = 0;
        *(v63 + 136) = 0;
        String::operator=(v63, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13256);
        v6 = a1;
        String::operator=(v63 + 16, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13256);
        *(v63 + 44) = 0;
        *(v63 + 60) = 0;
        *(v63 + 140) = 0;
        *(v63 + 144) = 0;
        *(v63 + 96) = xmmword_BA4ED4;
        *(v63 + 112) = xmmword_BA4EE4;
        *(v63 + 64) = ZN9xMatrix448identityE;
        *(v63 + 80) = xmmword_BA4EC4;
        *(v63 + 152) = 0;
        *(v63 + 160) = 0;
        goto LABEL_76;
      }
      while ( 1 )
      {
        v62 = SCWFile::getObjectFactory();
        v63 = (*(*v62 + 32LL))(v62, v6);
LABEL_76:
        v64 = (v52 + 1);
        if ( (*v52 & 1) != 0 )
          v64 = *(v52 + 16);
        String::operator=(v63, v64);
        v824 = v6;
        v826 = v52;
        v825 = v843;
        v828 = v63;
        v827 = v58;
        if ( (scglTF::isDracoCompressed(v58) & 1) == 0 )
          break;
        if ( (scglTF::loadDracoPrimitive() & 1) == 0 )
        {
          v65 = std::__put_character_sequence<char,std::char_traits<char>>(
                  std::cerr,
                  "failed to load draco primitive",
                  30);
          ___ZNKSt6__ndk18ios_base6getlocEv(&v841, (v65 + *(*v65 - 24)));
          v66 = ___ZNKSt6__ndk16locale9use_facetERNS0_2idE(&v841, &std::ctype<char>::id);
          v67 = (*(*v66 + 56LL))(v66, 10);
          ___ZNSt6__ndk16localeD1Ev(&v841);
          std::ostream::put(v65, v67);
          v68 = v65;
          v6 = a1;
          std::ostream::flush(v68);
        }
LABEL_525:
        if ( *(v52 + 28) == -1 || *(v52 + 32) == -1 )
        {
          v59 = 2;
          v60 = off_D7A9D8;
        }
        else
        {
          v59 = 1;
          v60 = off_D7F070;
        }
        v61 = ___Znwm(0x28u);
        *(v61 + 8) = v59;
        *v61 = v60;
        *(v61 + 24) = 0;
        *(v61 + 32) = 0;
        *(v61 + 16) = v63;
        Node::addInstance(v780, v61);
        SCWFile::addGeometry(v6, v63);
        v58 += 24;
        if ( v58 == v776 )
          goto LABEL_536;
        if ( !SCWFile::getObjectFactory() )
          goto LABEL_75;
      }
      scglTF::MeshData::MeshData(v829, v825, v827);
      Indices = scglTF::MeshData::getIndices(v829);
      if ( !scglTF::BufferPtr::getSize(Indices) )
        goto LABEL_525;
      v70 = ___Znwm(0x28u);
      String::String(v70);
      String::operator=(v70, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13256);
      v71 = v824;
      *(v70 + 16) = 0;
      *(v70 + 24) = 0;
      *(v70 + 32) = 0;
      Material = scglTF::MeshData::getMaterial(v829);
      MaterialAt = SCWFile::getMaterialAt(v71, Material);
      String::operator=(v70, MaterialAt + 8);
      Stride = scglTF::BufferPtr::getStride(Indices);
      *(v70 + 20) = 1;
      *(v70 + 24) = Stride;
      LODWORD(v71) = scglTF::BufferPtr::getSize(Indices);
      v75 = scglTF::BufferPtr::getStride(Indices);
      v76 = *(v70 + 20);
      v77 = *(v70 + 24);
      v78 = v71 / v75 / 3uLL;
      *(v70 + 16) = v78;
      v79 = ___Znam(3 * v78 * v76 * v77);
      *(v70 + 32) = v79;
      v80 = *Indices;
      v81 = v79;
      Size = scglTF::BufferPtr::getSize(Indices);
      __memcpy(v81, v80, Size);
      v83 = v828;
      v84 = *(v828 + 60);
      if ( v84 == *(v828 + 56) )
      {
        v85 = 2 * v84 ? 2 * v84 : 5;
        if ( v84 < v85 )
        {
          if ( v85 >> 61 )
            v86 = -1;
          else
            v86 = 8LL * v85;
          v87 = ___Znam(v86);
          v88 = *(v83 + 48);
          v89 = (v84 - 1);
          v90 = v87;
          if ( v84 >= 1 )
          {
            v91 = v89 + 1;
            if ( (v89 + 1) < 4 )
            {
              v92 = v84;
              v93 = v87;
              goto LABEL_98;
            }
            v94 = v89;
            if ( v87 < &v88[v94 + 1] )
            {
              v95 = v87 + v94 * 8 + 8 > v88;
              v92 = v84;
              v93 = v87;
              if ( v95 )
                goto LABEL_1002;
            }
            v96 = v91 & 0x1FFFFFFFCLL;
            v97 = (v87 + 16);
            v92 = v84 - (v91 & 0xFFFFFFFC);
            v98 = &v88[v96];
            v93 = (v87 + v96 * 8);
            v99 = (v88 + 2);
            v100 = v91 & 0x1FFFFFFFCLL;
            do
            {
              v101 = *(v99 - 1);
              v102 = *v99;
              v100 -= 4;
              v99 += 2;
              *(v97 - 1) = v101;
              *v97 = v102;
              v97 += 2;
            }
            while ( v100 );
            v88 = v98;
            if ( v91 != (v91 & 0x1FFFFFFFCLL) )
            {
LABEL_1002:
              do
              {
LABEL_98:
                v103 = *v88++;
                --v92;
                *v93++ = v103;
              }
              while ( v92 > 0 );
            }
            v88 = *(v83 + 48);
          }
          if ( v88 )
          {
            ___ZdaPv(v88);
            v84 = *(v83 + 60);
          }
          *(v83 + 48) = v90;
          *(v83 + 56) = v85;
        }
      }
      v104 = *(v83 + 48);
      *(v83 + 60) = v84 + 1;
      *(v104 + 8LL * v84) = v70;
      Vertices = scglTF::MeshData::getVertices(v829);
      if ( scglTF::BufferPtr::isValid(Vertices) )
      {
        v106 = scglTF::BufferPtr::getSize(Vertices);
        v107 = v106 / scglTF::BufferPtr::getStride(Vertices);
        v108 = ___Znam(12LL * v107);
        scglTF::`anonymous namespace'::readBuffer(v108, Vertices, v107, 3u, v3);
        v109 = ___Znwm(0x38u);
        String::String(v834, "POSITION");
        SourceArray::SourceArray(v109, 1, v834, 0, v107, 0, 3, v108, 0.0);
        String::~String(v834);
        v110 = v828;
        v111 = *(v828 + 44);
        if ( v111 == *(v828 + 40) )
        {
          v112 = 2 * v111 ? 2 * v111 : 5;
          if ( v111 < v112 )
          {
            if ( v112 >> 61 )
              v113 = -1;
            else
              v113 = 8LL * v112;
            v114 = ___Znam(v113);
            v115 = *(v110 + 32);
            v116 = (v111 - 1);
            v117 = v114;
            if ( v111 >= 1 )
            {
              v118 = v116 + 1;
              if ( (v116 + 1) < 4 )
              {
                v119 = v111;
                v120 = v114;
                goto LABEL_120;
              }
              v121 = v116;
              if ( v114 < &v115[v121 + 1] )
              {
                v95 = v114 + v121 * 8 + 8 > v115;
                v119 = v111;
                v120 = v114;
                if ( v95 )
                  goto LABEL_1003;
              }
              v122 = v118 & 0x1FFFFFFFCLL;
              v123 = (v114 + 16);
              v119 = v111 - (v118 & 0xFFFFFFFC);
              v124 = &v115[v122];
              v120 = (v114 + v122 * 8);
              v125 = (v115 + 2);
              v126 = v118 & 0x1FFFFFFFCLL;
              do
              {
                v127 = *(v125 - 1);
                v128 = *v125;
                v126 -= 4;
                v125 += 2;
                *(v123 - 1) = v127;
                *v123 = v128;
                v123 += 2;
              }
              while ( v126 );
              v115 = v124;
              if ( v118 != (v118 & 0x1FFFFFFFCLL) )
              {
LABEL_1003:
                do
                {
LABEL_120:
                  v129 = *v115++;
                  --v119;
                  *v120++ = v129;
                }
                while ( v119 > 0 );
              }
              v115 = *(v110 + 32);
            }
            if ( v115 )
            {
              ___ZdaPv(v115);
              v111 = *(v110 + 44);
            }
            *(v110 + 32) = v117;
            *(v110 + 40) = v112;
          }
        }
        v130 = *(v110 + 32);
        *(v110 + 44) = v111 + 1;
        *(v130 + 8LL * v111) = v109;
      }
      Normals = scglTF::MeshData::getNormals(v829);
      if ( scglTF::BufferPtr::isValid(Normals) )
      {
        v132 = scglTF::BufferPtr::getSize(Normals);
        v133 = v132 / scglTF::BufferPtr::getStride(Normals);
        v134 = (3 * v133);
        if ( v134 >> 62 )
          v135 = -1;
        else
          v135 = 4 * v134;
        v136 = ___Znam(v135);
        scglTF::`anonymous namespace'::readBuffer(v136, Normals, v133, 3u, v3);
        v137 = ___Znwm(0x38u);
        String::String(v833, "NORMAL");
        SourceArray::SourceArray(v137, 1, v833, 0, v133, 0, 3, v136, 0.0);
        String::~String(v833);
        v138 = v828;
        v139 = *(v828 + 44);
        if ( v139 == *(v828 + 40) )
        {
          v140 = 2 * v139 ? 2 * v139 : 5;
          if ( v139 < v140 )
          {
            if ( v140 >> 61 )
              v141 = -1;
            else
              v141 = 8LL * v140;
            v142 = ___Znam(v141);
            v143 = *(v138 + 32);
            v144 = (v139 - 1);
            v145 = v142;
            if ( v139 >= 1 )
            {
              v146 = v144 + 1;
              if ( (v144 + 1) < 4 )
              {
                v147 = v139;
                v148 = v142;
                goto LABEL_146;
              }
              v149 = v144;
              if ( v142 < &v143[v149 + 1] )
              {
                v95 = v142 + v149 * 8 + 8 > v143;
                v147 = v139;
                v148 = v142;
                if ( v95 )
                  goto LABEL_1004;
              }
              v150 = v146 & 0x1FFFFFFFCLL;
              v151 = (v142 + 16);
              v147 = v139 - (v146 & 0xFFFFFFFC);
              v152 = &v143[v150];
              v148 = (v142 + v150 * 8);
              v153 = (v143 + 2);
              v154 = v146 & 0x1FFFFFFFCLL;
              do
              {
                v155 = *(v153 - 1);
                v156 = *v153;
                v154 -= 4;
                v153 += 2;
                *(v151 - 1) = v155;
                *v151 = v156;
                v151 += 2;
              }
              while ( v154 );
              v143 = v152;
              if ( v146 != (v146 & 0x1FFFFFFFCLL) )
              {
LABEL_1004:
                do
                {
LABEL_146:
                  v157 = *v143++;
                  --v147;
                  *v148++ = v157;
                }
                while ( v147 > 0 );
              }
              v143 = *(v138 + 32);
            }
            if ( v143 )
            {
              ___ZdaPv(v143);
              v139 = *(v138 + 44);
            }
            *(v138 + 32) = v145;
            *(v138 + 40) = v140;
          }
        }
        v158 = *(v138 + 32);
        *(v138 + 44) = v139 + 1;
        *(v158 + 8LL * v139) = v137;
      }
      Tangents = scglTF::MeshData::getTangents(v829);
      if ( scglTF::BufferPtr::isValid(Tangents) )
      {
        v160 = scglTF::BufferPtr::getSize(Tangents);
        v161 = v160 / scglTF::BufferPtr::getStride(Tangents);
        v162 = (4 * v161);
        if ( v162 >> 62 )
          v163 = -1;
        else
          v163 = 4 * v162;
        v164 = ___Znam(v163);
        scglTF::`anonymous namespace'::readBuffer(v164, Tangents, v161, 4u, v3);
        v165 = ___Znwm(0x38u);
        String::String(v832, "TANGENT");
        SourceArray::SourceArray(v165, 1, v832, 0, v161, 0, 4, v164, 0.0);
        String::~String(v832);
        v166 = v828;
        v167 = *(v828 + 44);
        if ( v167 == *(v828 + 40) )
        {
          v168 = 2 * v167 ? 2 * v167 : 5;
          if ( v167 < v168 )
          {
            if ( v168 >> 61 )
              v169 = -1;
            else
              v169 = 8LL * v168;
            v170 = ___Znam(v169);
            v171 = *(v166 + 32);
            v172 = (v167 - 1);
            v173 = v170;
            if ( v167 >= 1 )
            {
              v174 = v172 + 1;
              if ( (v172 + 1) < 4 )
              {
                v175 = v167;
                v176 = v170;
                goto LABEL_172;
              }
              v177 = v172;
              if ( v170 < &v171[v177 + 1] )
              {
                v95 = v170 + v177 * 8 + 8 > v171;
                v175 = v167;
                v176 = v170;
                if ( v95 )
                  goto LABEL_1005;
              }
              v178 = v174 & 0x1FFFFFFFCLL;
              v179 = (v170 + 16);
              v175 = v167 - (v174 & 0xFFFFFFFC);
              v180 = &v171[v178];
              v176 = (v170 + v178 * 8);
              v181 = (v171 + 2);
              v182 = v174 & 0x1FFFFFFFCLL;
              do
              {
                v183 = *(v181 - 1);
                v184 = *v181;
                v182 -= 4;
                v181 += 2;
                *(v179 - 1) = v183;
                *v179 = v184;
                v179 += 2;
              }
              while ( v182 );
              v171 = v180;
              if ( v174 != (v174 & 0x1FFFFFFFCLL) )
              {
LABEL_1005:
                do
                {
LABEL_172:
                  v185 = *v171++;
                  --v175;
                  *v176++ = v185;
                }
                while ( v175 > 0 );
              }
              v171 = *(v166 + 32);
            }
            if ( v171 )
            {
              ___ZdaPv(v171);
              v167 = *(v166 + 44);
            }
            *(v166 + 32) = v173;
            *(v166 + 40) = v168;
          }
        }
        v186 = *(v166 + 32);
        *(v166 + 44) = v167 + 1;
        *(v186 + 8LL * v167) = v165;
      }
      v187 = 0;
      while ( 2 )
      {
        TexCoord = scglTF::MeshData::getTexCoord(v829, v187);
        if ( scglTF::BufferPtr::isValid(TexCoord) )
        {
          v190 = scglTF::BufferPtr::getSize(TexCoord);
          v191 = v190 / scglTF::BufferPtr::getStride(TexCoord);
          v192 = (2 * v191);
          if ( v192 >> 62 )
            v193 = -1;
          else
            v193 = 4 * v192;
          v194 = ___Znam(v193);
          LODWORD(v195) = 964689920;
          v196 = v194;
          scglTF::`anonymous namespace'::readBuffer(v194, TexCoord, v191, 2u, v195);
          v197 = ___Znwm(0x38u);
          String::String(v831, "TEXCOORD");
          SourceArray::SourceArray(v197, 1, v831, v187, v191, 0, 2, v196, 0.0);
          String::~String(v831);
          v198 = v828;
          v199 = *(v828 + 44);
          if ( v199 == *(v828 + 40) )
          {
            v200 = 2 * v199 ? 2 * v199 : 5;
            if ( v199 < v200 )
            {
              if ( v200 >> 61 )
                v201 = -1;
              else
                v201 = 8LL * v200;
              v202 = ___Znam(v201);
              v203 = *(v198 + 32);
              v204 = (v199 - 1);
              v205 = v202;
              if ( v199 >= 1 )
              {
                v206 = v204 + 1;
                if ( (v204 + 1) < 4 )
                {
                  v207 = v199;
                  v208 = v202;
                  goto LABEL_202;
                }
                v209 = v204;
                if ( v202 < &v203[v209 + 1] )
                {
                  v95 = v202 + v209 * 8 + 8 > v203;
                  v207 = v199;
                  v208 = v202;
                  if ( v95 )
                    goto LABEL_1006;
                }
                v210 = v206 & 0x1FFFFFFFCLL;
                v211 = (v202 + 16);
                v207 = v199 - (v206 & 0xFFFFFFFC);
                v212 = &v203[v210];
                v208 = (v202 + v210 * 8);
                v213 = (v203 + 2);
                v214 = v206 & 0x1FFFFFFFCLL;
                do
                {
                  v215 = *(v213 - 1);
                  v216 = *v213;
                  v214 -= 4;
                  v213 += 2;
                  *(v211 - 1) = v215;
                  *v211 = v216;
                  v211 += 2;
                }
                while ( v214 );
                v203 = v212;
                if ( v206 != (v206 & 0x1FFFFFFFCLL) )
                {
LABEL_1006:
                  do
                  {
LABEL_202:
                    v217 = *v203++;
                    --v207;
                    *v208++ = v217;
                  }
                  while ( v207 > 0 );
                }
                v203 = *(v198 + 32);
              }
              if ( v203 )
              {
                ___ZdaPv(v203);
                v199 = *(v198 + 44);
              }
              *(v198 + 32) = v205;
              *(v198 + 40) = v200;
            }
          }
          v188 = *(v198 + 32);
          *(v198 + 44) = v199 + 1;
          *(v188 + 8LL * v199) = v197;
        }
        if ( ++v187 != 4 )
          continue;
        break;
      }
      Colors = scglTF::MeshData::getColors(v829);
      if ( scglTF::BufferPtr::isValid(Colors) )
      {
        v219 = scglTF::BufferPtr::getSize(Colors);
        v220 = v219 / scglTF::BufferPtr::getStride(Colors);
        ElementSize = scglTF::BufferPtr::getElementSize(Colors);
        v222 = scglTF::BufferPtr::getStride(Colors) / ElementSize;
        v223 = (v222 * v220);
        if ( v223 >> 62 )
          v224 = -1;
        else
          v224 = 4 * v223;
        v225 = ___Znam(v224);
        scglTF::`anonymous namespace'::readBuffer(v225, Colors, v220, v222, v3);
        v226 = ___Znwm(0x38u);
        String::String(v830, "COLOR");
        SourceArray::SourceArray(v226, 1, v830, 0, v220, 0, v222, v225, 0.0);
        String::~String(v830);
        v227 = v828;
        v228 = *(v828 + 44);
        if ( v228 == *(v828 + 40) )
        {
          v229 = 2 * v228 ? 2 * v228 : 5;
          if ( v228 < v229 )
          {
            if ( v229 >> 61 )
              v230 = -1;
            else
              v230 = 8LL * v229;
            v231 = ___Znam(v230);
            v232 = *(v227 + 32);
            v233 = (v228 - 1);
            v234 = v231;
            if ( v228 >= 1 )
            {
              v235 = v233 + 1;
              if ( (v233 + 1) < 4 )
              {
                v236 = v228;
                v237 = v231;
                goto LABEL_226;
              }
              v238 = v233;
              if ( v231 < &v232[v238 + 1] )
              {
                v95 = v231 + v238 * 8 + 8 > v232;
                v236 = v228;
                v237 = v231;
                if ( v95 )
                  goto LABEL_1007;
              }
              v239 = v235 & 0x1FFFFFFFCLL;
              v240 = (v231 + 16);
              v236 = v228 - (v235 & 0xFFFFFFFC);
              v241 = &v232[v239];
              v237 = (v231 + v239 * 8);
              v242 = (v232 + 2);
              v243 = v235 & 0x1FFFFFFFCLL;
              do
              {
                v244 = *(v242 - 1);
                v245 = *v242;
                v243 -= 4;
                v242 += 2;
                *(v240 - 1) = v244;
                *v240 = v245;
                v240 += 2;
              }
              while ( v243 );
              v232 = v241;
              if ( v235 != (v235 & 0x1FFFFFFFCLL) )
              {
LABEL_1007:
                do
                {
LABEL_226:
                  v246 = *v232++;
                  --v236;
                  *v237++ = v246;
                }
                while ( v236 > 0 );
              }
              v232 = *(v227 + 32);
            }
            if ( v232 )
            {
              ___ZdaPv(v232);
              v228 = *(v227 + 44);
            }
            *(v227 + 32) = v234;
            *(v227 + 40) = v229;
          }
        }
        v247 = *(v227 + 32);
        *(v227 + 44) = v228 + 1;
        *(v247 + 8LL * v228) = v226;
      }
      Joints = scglTF::MeshData::getJoints(v829);
      Weights = scglTF::MeshData::getWeights(v829);
      if ( scglTF::BufferPtr::getElementType(Joints) == 5123 )
      {
        v250 = scglTF::MeshData::getWeights(v829);
        if ( (*(v826 + 32) & 0x80000000) == 0 )
        {
          v251 = v250;
          if ( scglTF::BufferPtr::isValid(Joints) && scglTF::BufferPtr::isValid(v251) )
          {
            v765 = *Joints;
            v252 = scglTF::BufferPtr::getSize(Joints);
            v253 = scglTF::BufferPtr::getStride(Joints);
            v254 = v828;
            v255 = v252 / v253;
            v256 = v253;
            *(v828 + 144) = v255;
            *(v254 + 152) = ___Znam(4 * v255);
            v761 = v255;
            *(v254 + 160) = ___Znam(2LL * (4 * v255));
            ElementType = scglTF::BufferPtr::getElementType(v251);
            v836 = 0;
            v837 = 0;
            v835 = &v836;
            if ( ElementType == 5121 )
            {
              v319 = v765;
              if ( v256 > v252 )
                goto LABEL_386;
              v320 = *v251;
              v321 = 0;
              v758 = v320;
LABEL_323:
              v325 = 4 * v321;
              if ( ZN6Assert7g_falseE )
              {
                *(*(v828 + 160) + 2LL * v325) = 255 * *v320;
                while ( 1 )
                  ;
              }
              v324 = v828;
              v326 = (v319 + 8 * v321);
              v327 = *(v828 + 160);
              v328 = v325;
              *(v327 + 2LL * v325) = 255 * LOBYTE(v320[v321]);
              v329 = v836;
              v330 = *v326;
              if ( v836 )
              {
                v331 = &v836;
                for ( i = v836; ; i = v333 )
                {
                  v334 = *(i + 7);
                  if ( v334 > v330 )
                  {
                    v333 = *i;
                    if ( !*i )
                    {
                      v331 = i;
                      goto LABEL_336;
                    }
                    v331 = i;
                  }
                  else if ( v334 >= v330 || (v331 = i + 1, (v333 = i[1]) == 0) )
                  {
                    if ( *v331 )
                      goto LABEL_340;
                    goto LABEL_336;
                  }
                }
              }
              v331 = &v836;
              i = &v836;
LABEL_336:
              v335 = ___Znwm(0x20u);
              *(v335 + 28) = v330;
              *v335 = 0;
              *(v335 + 8) = 0;
              *(v335 + 16) = i;
              *v331 = v335;
              if ( *v835 )
              {
                v835 = *v835;
                v336 = *v331;
              }
              else
              {
                v336 = v335;
              }
              std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(v836, v336);
              v329 = v836;
              v324 = v828;
              v319 = v765;
              v320 = v758;
              ++v837;
              v330 = *v326;
              v327 = *(v828 + 160);
LABEL_340:
              v337 = 2 * v328;
              v338 = (2 * v328) | 2;
              v339 = v319 + 8 * v321;
              *(v327 + v338) = 255 * BYTE1(v320[v321]);
              v342 = *(v339 + 2);
              v341 = (v339 + 2);
              v340 = v342;
              v343 = &v836;
              v344 = v329;
              if ( !v329 )
              {
                v343 = &v836;
                v344 = &v836;
                if ( !v836 )
                  goto LABEL_350;
                goto LABEL_355;
              }
              while ( 1 )
              {
                v346 = *(v344 + 7);
                if ( v346 > v340 )
                {
                  v345 = *v344;
                  if ( !*v344 )
                  {
                    v343 = v344;
                    goto LABEL_350;
                  }
                  v343 = v344;
                }
                else if ( v346 >= v340 || (v343 = v344 + 1, (v345 = v344[1]) == 0) )
                {
                  if ( *v343 )
                    goto LABEL_355;
LABEL_350:
                  v749 = v337;
                  v347 = ___Znwm(0x20u);
                  *(v347 + 28) = v340;
                  *v347 = 0;
                  *(v347 + 8) = 0;
                  *(v347 + 16) = v344;
                  *v343 = v347;
                  if ( *v835 )
                  {
                    v835 = *v835;
                    v348 = *v343;
                  }
                  else
                  {
                    v348 = v347;
                  }
                  std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(v836, v348);
                  v329 = v836;
                  v324 = v828;
                  v319 = v765;
                  v337 = v749;
                  v320 = v758;
                  ++v837;
                  v340 = *v341;
                  v327 = *(v828 + 160);
LABEL_355:
                  *(v327 + (v337 | 4)) = 255 * BYTE2(v320[v321]);
                  v349 = v319 + 8 * v321;
                  v352 = *(v349 + 4);
                  v350 = (v349 + 4);
                  v351 = v352;
                  if ( !v329 )
                  {
                    v353 = &v836;
                    v354 = &v836;
                    goto LABEL_366;
                  }
                  v353 = &v836;
                  v354 = v329;
                  while ( 2 )
                  {
                    v356 = *(v354 + 7);
                    if ( v356 <= v351 )
                    {
                      if ( v356 >= v351 )
                        goto LABEL_366;
                      v353 = v354 + 1;
                      v355 = v354[1];
                      if ( !v355 )
                        goto LABEL_366;
                      goto LABEL_359;
                    }
                    v355 = *v354;
                    if ( *v354 )
                    {
                      v353 = v354;
LABEL_359:
                      v354 = v355;
                      continue;
                    }
                    break;
                  }
                  v353 = v354;
LABEL_366:
                  v357 = v330 << 24;
                  if ( !*v353 )
                  {
                    v742 = v330 << 24;
                    v358 = v350;
                    v750 = v337;
                    v359 = ___Znwm(0x20u);
                    *(v359 + 28) = v351;
                    *v359 = 0;
                    *(v359 + 8) = 0;
                    *(v359 + 16) = v354;
                    *v353 = v359;
                    if ( *v835 )
                    {
                      v835 = *v835;
                      v360 = *v353;
                    }
                    else
                    {
                      v360 = v359;
                    }
                    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(v836, v360);
                    v329 = v836;
                    v324 = v828;
                    v319 = v765;
                    v337 = v750;
                    v320 = v758;
                    ++v837;
                    v351 = *v358;
                    v327 = *(v828 + 160);
                    v357 = v742;
                  }
                  v361 = v319 + 8 * v321;
                  *(v327 + (v337 | 6)) = 255 * HIBYTE(v320[v321]);
                  v363 = *(v361 + 6);
                  v362 = (v361 + 6);
                  v323 = v363;
                  if ( !v329 )
                  {
                    v364 = &v836;
                    v329 = &v836;
                    goto LABEL_382;
                  }
                  v364 = &v836;
                  while ( 2 )
                  {
                    v366 = *(v329 + 7);
                    if ( v366 <= v323 )
                    {
                      if ( v366 >= v323 )
                        goto LABEL_382;
                      v364 = v329 + 1;
                      v365 = v329[1];
                      if ( !v365 )
                        goto LABEL_382;
                      goto LABEL_375;
                    }
                    v365 = *v329;
                    if ( *v329 )
                    {
                      v364 = v329;
LABEL_375:
                      v329 = v365;
                      continue;
                    }
                    break;
                  }
                  v364 = v329;
LABEL_382:
                  v367 = v357 | (v340 << 16) | (v351 << 8);
                  if ( !*v364 )
                  {
                    v368 = ___Znwm(0x20u);
                    *(v368 + 28) = v323;
                    *v368 = 0;
                    *(v368 + 8) = 0;
                    *(v368 + 16) = v329;
                    *v364 = v368;
                    if ( *v835 )
                    {
                      v835 = *v835;
                      v322 = *v364;
                    }
                    else
                    {
                      v322 = v368;
                    }
                    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(v836, v322);
                    v319 = v765;
                    v320 = v758;
                    ++v837;
                    v323 = *v362;
                    v324 = v828;
                  }
                  *(*(v324 + 152) + 4 * v321++) = v367 | v323;
                  if ( v321 >= v761 )
                    goto LABEL_386;
                  goto LABEL_323;
                }
                v344 = v345;
              }
            }
            if ( ElementType == 5126 )
            {
              v258 = v765;
              if ( v256 <= v252 )
              {
                v259 = *v251;
                v260 = 0;
                v756 = v259;
                do
                {
                  v276 = 4 * v260;
                  if ( ZN6Assert7g_falseE )
                  {
                    *(*(v828 + 160) + 2LL * v276) = (*v259 * 65535.0);
                    while ( 1 )
                      ;
                  }
                  v275 = v828;
                  v277 = *(v828 + 160);
                  *(v277 + 2LL * v276) = (v259[4 * v260] * 65535.0);
                  v278 = (v258 + 8 * v260);
                  v279 = v836;
                  v280 = *v278;
                  v281 = v276;
                  if ( v836 )
                  {
                    v282 = &v836;
                    for ( j = v836; ; j = v285 )
                    {
                      v284 = *(j + 7);
                      if ( v284 <= v280 )
                      {
                        if ( v284 >= v280 || (v282 = j + 1, (v285 = j[1]) == 0) )
                        {
                          if ( *v282 )
                            goto LABEL_273;
                          goto LABEL_269;
                        }
                      }
                      else
                      {
                        v285 = *j;
                        if ( !*j )
                        {
                          v282 = j;
                          goto LABEL_269;
                        }
                        v282 = j;
                      }
                    }
                  }
                  v282 = &v836;
                  j = &v836;
LABEL_269:
                  v286 = ___Znwm(0x20u);
                  *(v286 + 28) = v280;
                  *v286 = 0;
                  *(v286 + 8) = 0;
                  *(v286 + 16) = j;
                  *v282 = v286;
                  if ( *v835 )
                  {
                    v835 = *v835;
                    v287 = *v282;
                  }
                  else
                  {
                    v287 = v286;
                  }
                  std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(v836, v287);
                  v279 = v836;
                  v275 = v828;
                  v258 = v765;
                  v259 = v756;
                  ++v837;
                  v280 = *v278;
                  v277 = *(v828 + 160);
LABEL_273:
                  v288 = 2 * v281;
                  *(v277 + ((2 * v281) | 2)) = (v259[4 * v260 + 1] * 65535.0);
                  v289 = v258 + 8 * v260;
                  v292 = *(v289 + 2);
                  v291 = (v289 + 2);
                  v290 = v292;
                  v293 = &v836;
                  v294 = v279;
                  if ( !v279 )
                  {
                    v293 = &v836;
                    v294 = &v836;
                    if ( !v836 )
                      goto LABEL_283;
                    goto LABEL_288;
                  }
                  while ( 1 )
                  {
                    v295 = *(v294 + 7);
                    if ( v295 <= v290 )
                      break;
                    v296 = *v294;
                    if ( !*v294 )
                    {
                      v293 = v294;
                      goto LABEL_283;
                    }
                    v293 = v294;
LABEL_276:
                    v294 = v296;
                  }
                  if ( v295 < v290 )
                  {
                    v293 = v294 + 1;
                    v296 = v294[1];
                    if ( v296 )
                      goto LABEL_276;
                  }
                  if ( *v293 )
                    goto LABEL_288;
LABEL_283:
                  v747 = v288;
                  v297 = ___Znwm(0x20u);
                  *(v297 + 28) = v290;
                  *v297 = 0;
                  *(v297 + 8) = 0;
                  *(v297 + 16) = v294;
                  *v293 = v297;
                  if ( *v835 )
                  {
                    v835 = *v835;
                    v298 = *v293;
                  }
                  else
                  {
                    v298 = v297;
                  }
                  std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(v836, v298);
                  v279 = v836;
                  v275 = v828;
                  v258 = v765;
                  v288 = v747;
                  v259 = v756;
                  ++v837;
                  v290 = *v291;
                  v277 = *(v828 + 160);
LABEL_288:
                  *(v277 + (v288 | 4)) = (v259[4 * v260 + 2] * 65535.0);
                  v299 = v258 + 8 * v260;
                  v302 = *(v299 + 4);
                  v300 = (v299 + 4);
                  v301 = v302;
                  if ( !v279 )
                  {
                    v303 = &v836;
                    v304 = &v836;
                    goto LABEL_299;
                  }
                  v303 = &v836;
                  v304 = v279;
                  while ( 2 )
                  {
                    v305 = *(v304 + 7);
                    if ( v305 <= v301 )
                    {
                      if ( v305 >= v301 )
                        goto LABEL_299;
                      v303 = v304 + 1;
                      v306 = v304[1];
                      if ( !v306 )
                        goto LABEL_299;
                      goto LABEL_290;
                    }
                    v306 = *v304;
                    if ( *v304 )
                    {
                      v303 = v304;
LABEL_290:
                      v304 = v306;
                      continue;
                    }
                    break;
                  }
                  v303 = v304;
LABEL_299:
                  v307 = v280 << 24;
                  if ( !*v303 )
                  {
                    v741 = v280 << 24;
                    v308 = v300;
                    v748 = v288;
                    v309 = ___Znwm(0x20u);
                    *(v309 + 28) = v301;
                    *v309 = 0;
                    *(v309 + 8) = 0;
                    *(v309 + 16) = v304;
                    *v303 = v309;
                    if ( *v835 )
                    {
                      v835 = *v835;
                      v310 = *v303;
                    }
                    else
                    {
                      v310 = v309;
                    }
                    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(v836, v310);
                    v279 = v836;
                    v275 = v828;
                    v258 = v765;
                    v288 = v748;
                    v259 = v756;
                    ++v837;
                    v301 = *v308;
                    v277 = *(v828 + 160);
                    v307 = v741;
                  }
                  *(v277 + (v288 | 6)) = (v259[4 * v260 + 3] * 65535.0);
                  v311 = v258 + 8 * v260;
                  v313 = *(v311 + 6);
                  v312 = (v311 + 6);
                  v274 = v313;
                  if ( !v279 )
                  {
                    v314 = &v836;
                    v279 = &v836;
                    goto LABEL_315;
                  }
                  v314 = &v836;
                  while ( 2 )
                  {
                    v315 = *(v279 + 7);
                    if ( v315 <= v274 )
                    {
                      if ( v315 >= v274 )
                        goto LABEL_315;
                      v314 = v279 + 1;
                      v316 = v279[1];
                      if ( !v316 )
                        goto LABEL_315;
                      goto LABEL_306;
                    }
                    v316 = *v279;
                    if ( *v279 )
                    {
                      v314 = v279;
LABEL_306:
                      v279 = v316;
                      continue;
                    }
                    break;
                  }
                  v314 = v279;
LABEL_315:
                  v317 = v307 | (v290 << 16) | (v301 << 8);
                  if ( !*v314 )
                  {
                    v318 = ___Znwm(0x20u);
                    *(v318 + 28) = v274;
                    *v318 = 0;
                    *(v318 + 8) = 0;
                    *(v318 + 16) = v279;
                    *v314 = v318;
                    if ( *v835 )
                    {
                      v835 = *v835;
                      v273 = *v314;
                    }
                    else
                    {
                      v273 = v318;
                    }
                    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(v836, v273);
                    v258 = v765;
                    v259 = v756;
                    ++v837;
                    v274 = *v312;
                    v275 = v828;
                  }
                  *(*(v275 + 152) + 4 * v260++) = v317 | v274;
                }
                while ( v260 < v761 );
              }
            }
            else if ( ZN6Assert7g_falseE )
            {
              while ( 1 )
                ;
            }
LABEL_386:
            v369 = v836;
            v370 = &v835;
LABEL_523:
            std::__tree<unsigned int>::destroy(v370, v369);
          }
        }
        goto LABEL_524;
      }
      if ( scglTF::BufferPtr::getElementType(Joints) != 5121 )
      {
        if ( (*(v826 + 32) & 0x80000000) == 0 && scglTF::BufferPtr::isValid(Joints) )
        {
          isValid = scglTF::BufferPtr::isValid(Weights);
          if ( ZN6Assert7g_falseE )
          {
            if ( isValid )
            {
              while ( 1 )
                ;
            }
          }
        }
        goto LABEL_524;
      }
      v261 = scglTF::MeshData::getWeights(v829);
      if ( (*(v826 + 32) & 0x80000000) != 0
        || (v262 = v261, !scglTF::BufferPtr::isValid(Joints))
        || !scglTF::BufferPtr::isValid(v262) )
      {
LABEL_524:
        scglTF::loadSkin(&v824);
        v6 = a1;
        goto LABEL_525;
      }
      v766 = *Joints;
      v263 = scglTF::BufferPtr::getSize(Joints);
      v264 = scglTF::BufferPtr::getStride(Joints);
      v265 = v828;
      v266 = v263 / v264;
      v267 = v264;
      *(v828 + 144) = v266;
      *(v265 + 152) = ___Znam(4 * v266);
      v762 = v266;
      *(v265 + 160) = ___Znam(2LL * (4 * v266));
      v268 = scglTF::BufferPtr::getElementType(v262);
      v839 = 0;
      v840 = 0;
      v838 = &v839;
      if ( v268 != 5121 )
      {
        if ( v268 == 5126 )
        {
          v269 = v766;
          if ( v267 <= v263 )
          {
            v270 = *v262;
            v271 = 0;
            v757 = v270;
            do
            {
              v374 = 4 * v271;
              if ( ZN6Assert7g_falseE )
              {
                *(*(v828 + 160) + 2LL * v374) = (*v270 * 65535.0);
                while ( 1 )
                  ;
              }
              v373 = v828;
              v375 = *(v828 + 160);
              *(v375 + 2LL * v374) = (v270[4 * v271] * 65535.0);
              v376 = (v269 + 4 * v271);
              v377 = v839;
              v378 = *v376;
              v379 = v374;
              if ( v839 )
              {
                v380 = &v839;
                for ( k = v839; ; k = v383 )
                {
                  v382 = *(k + 7);
                  if ( v382 <= v378 )
                  {
                    if ( v382 >= v378 || (v380 = k + 1, (v383 = k[1]) == 0) )
                    {
                      if ( *v380 )
                        goto LABEL_407;
                      goto LABEL_403;
                    }
                  }
                  else
                  {
                    v383 = *k;
                    if ( !*k )
                    {
                      v380 = k;
                      goto LABEL_403;
                    }
                    v380 = k;
                  }
                }
              }
              v380 = &v839;
              k = &v839;
LABEL_403:
              v384 = ___Znwm(0x20u);
              *(v384 + 28) = v378;
              *v384 = 0;
              *(v384 + 8) = 0;
              *(v384 + 16) = k;
              *v380 = v384;
              if ( *v838 )
              {
                v838 = *v838;
                v385 = *v380;
              }
              else
              {
                v385 = v384;
              }
              std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(v839, v385);
              v377 = v839;
              v373 = v828;
              v269 = v766;
              v270 = v757;
              ++v840;
              v378 = *v376;
              v375 = *(v828 + 160);
LABEL_407:
              v386 = 2 * v379;
              *(v375 + ((2 * v379) | 2)) = (v270[4 * v271 + 1] * 65535.0);
              v387 = v269 + 4 * v271;
              v390 = *(v387 + 1);
              v389 = (v387 + 1);
              v388 = v390;
              v391 = &v839;
              v392 = v377;
              if ( !v377 )
              {
                v391 = &v839;
                v392 = &v839;
                if ( !v839 )
                  goto LABEL_417;
                goto LABEL_422;
              }
              while ( 1 )
              {
                v393 = *(v392 + 7);
                if ( v393 <= v388 )
                  break;
                v394 = *v392;
                if ( !*v392 )
                {
                  v391 = v392;
                  goto LABEL_417;
                }
                v391 = v392;
LABEL_410:
                v392 = v394;
              }
              if ( v393 < v388 )
              {
                v391 = v392 + 1;
                v394 = v392[1];
                if ( v394 )
                  goto LABEL_410;
              }
              if ( *v391 )
                goto LABEL_422;
LABEL_417:
              v751 = v386;
              v395 = ___Znwm(0x20u);
              *(v395 + 28) = v388;
              *v395 = 0;
              *(v395 + 8) = 0;
              *(v395 + 16) = v392;
              *v391 = v395;
              if ( *v838 )
              {
                v838 = *v838;
                v396 = *v391;
              }
              else
              {
                v396 = v395;
              }
              std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(v839, v396);
              v377 = v839;
              v373 = v828;
              v269 = v766;
              v386 = v751;
              v270 = v757;
              ++v840;
              v388 = *v389;
              v375 = *(v828 + 160);
LABEL_422:
              *(v375 + (v386 | 4)) = (v270[4 * v271 + 2] * 65535.0);
              v397 = v269 + 4 * v271;
              v400 = *(v397 + 2);
              v398 = (v397 + 2);
              v399 = v400;
              if ( !v377 )
              {
                v401 = &v839;
                v402 = &v839;
                goto LABEL_433;
              }
              v401 = &v839;
              v402 = v377;
              while ( 2 )
              {
                v403 = *(v402 + 7);
                if ( v403 <= v399 )
                {
                  if ( v403 >= v399 )
                    goto LABEL_433;
                  v401 = v402 + 1;
                  v404 = v402[1];
                  if ( !v404 )
                    goto LABEL_433;
                  goto LABEL_424;
                }
                v404 = *v402;
                if ( *v402 )
                {
                  v401 = v402;
LABEL_424:
                  v402 = v404;
                  continue;
                }
                break;
              }
              v401 = v402;
LABEL_433:
              v405 = v378 << 24;
              if ( !*v401 )
              {
                v743 = v378 << 24;
                v406 = v398;
                v752 = v386;
                v407 = ___Znwm(0x20u);
                *(v407 + 28) = v399;
                *v407 = 0;
                *(v407 + 8) = 0;
                *(v407 + 16) = v402;
                *v401 = v407;
                if ( *v838 )
                {
                  v838 = *v838;
                  v408 = *v401;
                }
                else
                {
                  v408 = v407;
                }
                std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(v839, v408);
                v377 = v839;
                v373 = v828;
                v269 = v766;
                v386 = v752;
                v270 = v757;
                ++v840;
                v399 = *v406;
                v375 = *(v828 + 160);
                v405 = v743;
              }
              *(v375 + (v386 | 6)) = (v270[4 * v271 + 3] * 65535.0);
              v409 = v269 + 4 * v271;
              v411 = *(v409 + 3);
              v410 = (v409 + 3);
              v372 = v411;
              if ( !v377 )
              {
                v412 = &v839;
                v377 = &v839;
                goto LABEL_449;
              }
              v412 = &v839;
              while ( 2 )
              {
                v413 = *(v377 + 7);
                if ( v413 <= v372 )
                {
                  if ( v413 >= v372 )
                    goto LABEL_449;
                  v412 = v377 + 1;
                  v414 = v377[1];
                  if ( !v414 )
                    goto LABEL_449;
                  goto LABEL_440;
                }
                v414 = *v377;
                if ( *v377 )
                {
                  v412 = v377;
LABEL_440:
                  v377 = v414;
                  continue;
                }
                break;
              }
              v412 = v377;
LABEL_449:
              v415 = v405 | (v388 << 16) | (v399 << 8);
              if ( !*v412 )
              {
                v416 = ___Znwm(0x20u);
                *(v416 + 28) = v372;
                *v416 = 0;
                *(v416 + 8) = 0;
                *(v416 + 16) = v377;
                *v412 = v416;
                if ( *v838 )
                {
                  v838 = *v838;
                  v371 = *v412;
                }
                else
                {
                  v371 = v416;
                }
                std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(v839, v371);
                v269 = v766;
                v270 = v757;
                ++v840;
                v372 = *v410;
                v373 = v828;
              }
              *(*(v373 + 152) + 4 * v271++) = v415 | v372;
            }
            while ( v271 < v762 );
          }
        }
        else if ( ZN6Assert7g_falseE )
        {
          while ( 1 )
            ;
        }
LABEL_522:
        v369 = v839;
        v370 = &v838;
        goto LABEL_523;
      }
      v417 = v766;
      if ( v267 > v263 )
        goto LABEL_522;
      v418 = *v262;
      v419 = 0;
      v740 = *v262;
LABEL_456:
      v421 = 4 * v419;
      if ( ZN6Assert7g_falseE )
      {
        *(*(v828 + 160) + 2LL * v421) = 255 * *v418;
        while ( 1 )
          ;
      }
      v422 = v828;
      v423 = 4 * v419;
      v424 = (v417 + 4 * v419);
      v425 = *(v828 + 160);
      v426 = v421;
      *(v425 + 2LL * v421) = 255 * LOBYTE(v418[v419]);
      v427 = v839;
      v428 = *v424;
      v759 = v419;
      if ( v839 )
      {
        v429 = &v839;
        for ( m = v839; ; m = v431 )
        {
          v432 = *(m + 7);
          if ( v432 > v428 )
          {
            v431 = *m;
            if ( !*m )
            {
              v429 = m;
              goto LABEL_469;
            }
            v429 = m;
          }
          else if ( v432 >= v428 || (v429 = m + 1, (v431 = m[1]) == 0) )
          {
            if ( *v429 )
              goto LABEL_473;
            goto LABEL_469;
          }
        }
      }
      v429 = &v839;
      m = &v839;
LABEL_469:
      v433 = *v424;
      v434 = ___Znwm(0x20u);
      *(v434 + 28) = v433;
      *v434 = 0;
      *(v434 + 8) = 0;
      *(v434 + 16) = m;
      *v429 = v434;
      if ( *v838 )
      {
        v838 = *v838;
        v435 = *v429;
      }
      else
      {
        v435 = v434;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(v839, v435);
      v427 = v839;
      v422 = v828;
      v417 = v766;
      ++v840;
      v428 = *v424;
      v425 = *(v828 + 160);
LABEL_473:
      v436 = 2 * v426;
      *(v425 + ((2 * v426) | 2)) = 255 * BYTE1(v418[v423 / 4]);
      v437 = (v417 + v423 + 1);
      v438 = *v437;
      v439 = &v839;
      v440 = v427;
      if ( !v427 )
      {
        v439 = &v839;
        v440 = &v839;
        if ( !v839 )
          goto LABEL_483;
        goto LABEL_488;
      }
      while ( 1 )
      {
        v442 = *(v440 + 7);
        if ( v442 > v438 )
        {
          v441 = *v440;
          if ( !*v440 )
          {
            v439 = v440;
            goto LABEL_483;
          }
          v439 = v440;
        }
        else if ( v442 >= v438 || (v439 = v440 + 1, (v441 = v440[1]) == 0) )
        {
          if ( *v439 )
            goto LABEL_488;
LABEL_483:
          v744 = v436;
          v753 = v428;
          v443 = ___Znwm(0x20u);
          *(v443 + 28) = v438;
          *v443 = 0;
          *(v443 + 8) = 0;
          *(v443 + 16) = v440;
          *v439 = v443;
          if ( *v838 )
          {
            v838 = *v838;
            v444 = *v439;
          }
          else
          {
            v444 = v443;
          }
          std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(v839, v444);
          v427 = v839;
          v422 = v828;
          v417 = v766;
          v428 = v753;
          ++v840;
          v438 = *v437;
          v425 = *(v828 + 160);
          v436 = v744;
LABEL_488:
          v754 = v423;
          *(v425 + (v436 | 4)) = 255 * BYTE2(v418[v423 / 4]);
          v446 = (v417 + v423 + 2);
          v445 = *v446;
          if ( !v427 )
          {
            v447 = &v839;
            v448 = &v839;
            goto LABEL_499;
          }
          v447 = &v839;
          v448 = v427;
          while ( 2 )
          {
            v450 = *(v448 + 7);
            if ( v450 <= v445 )
            {
              if ( v450 >= v445 )
                goto LABEL_499;
              v447 = v448 + 1;
              v449 = v448[1];
              if ( !v449 )
                goto LABEL_499;
              goto LABEL_492;
            }
            v449 = *v448;
            if ( *v448 )
            {
              v447 = v448;
LABEL_492:
              v448 = v449;
              continue;
            }
            break;
          }
          v447 = v448;
LABEL_499:
          v451 = v428 << 24;
          if ( *v447 )
          {
            v418 = v740;
            v452 = v754;
          }
          else
          {
            v745 = v436;
            v453 = ___Znwm(0x20u);
            *(v453 + 28) = v445;
            *v453 = 0;
            *(v453 + 8) = 0;
            *(v453 + 16) = v448;
            *v447 = v453;
            if ( *v838 )
            {
              v838 = *v838;
              v454 = *v447;
            }
            else
            {
              v454 = v453;
            }
            v418 = v740;
            v452 = v754;
            std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(v839, v454);
            v427 = v839;
            v422 = v828;
            v417 = v766;
            v436 = v745;
            ++v840;
            v445 = *v446;
            v425 = *(v828 + 160);
          }
          v455 = *(v418 + v452 + 3);
          v456 = v417 + v452;
          *(v425 + (v436 | 6)) = 255 * v455;
          v459 = *(v456 + 3);
          v457 = (v456 + 3);
          v458 = v459;
          v460 = v451 | (v438 << 16);
          if ( !v427 )
          {
            v461 = &v839;
            v427 = &v839;
            goto LABEL_516;
          }
          v461 = &v839;
          while ( 2 )
          {
            v463 = *(v427 + 7);
            if ( v463 <= v458 )
            {
              if ( v463 >= v458 )
                goto LABEL_516;
              v461 = v427 + 1;
              v462 = v427[1];
              if ( !v462 )
                goto LABEL_516;
              goto LABEL_509;
            }
            v462 = *v427;
            if ( *v427 )
            {
              v461 = v427;
LABEL_509:
              v427 = v462;
              continue;
            }
            break;
          }
          v461 = v427;
LABEL_516:
          v464 = v460 | (v445 << 8);
          if ( *v461 )
          {
            v420 = v759;
          }
          else
          {
            v465 = ___Znwm(0x20u);
            *(v465 + 28) = v458;
            *v465 = 0;
            *(v465 + 8) = 0;
            *(v465 + 16) = v427;
            *v461 = v465;
            if ( *v838 )
            {
              v838 = *v838;
              v466 = *v461;
            }
            else
            {
              v466 = v465;
            }
            v420 = v759;
            std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(v839, v466);
            v417 = v766;
            ++v840;
            v458 = *v457;
            v422 = v828;
          }
          *(*(v422 + 152) + 4 * v420) = v464 | v458;
          v419 = v420 + 1;
          if ( v419 >= v762 )
            goto LABEL_522;
          goto LABEL_456;
        }
        v440 = v441;
      }
    }
LABEL_536:
    v53 = v760;
    if ( (*v52 & 1) == 0 )
      goto LABEL_537;
LABEL_533:
    v476 = *(v52 + 16);
    goto LABEL_538;
  }
LABEL_558:
  v490 = *(v6 + 132);
  if ( v490 >= 1 )
  {
    v491 = *(v6 + 120);
    for ( n = 0; n < v490; ++n )
    {
      v493 = v843[38];
      v494 = v843[39];
      v495 = v494 - v493;
      if ( v494 != v493 )
      {
        v496 = *(v491 + 8 * n);
        v497 = 0;
        v498 = 0x4EC4EC4EC4EC4EC5LL * (v495 >> 4);
        if ( !*(v496 + 16) )
        {
          do
          {
            if ( n == v497 || (v500 = v493 + 208 * v497, v502 = *(v500 + 144), v501 = *(v500 + 152), v502 == v501) )
            {
LABEL_564:
              v499 = 0;
            }
            else
            {
              while ( 1 )
              {
                v503 = *v502++;
                if ( n == v503 )
                  break;
                if ( v501 == v502 )
                  goto LABEL_564;
              }
              v499 = *(v491 + 8LL * v497);
              *(v496 + 16) = v499;
            }
            v497 = (v497 + 1);
          }
          while ( v498 > v497 && !v499 );
        }
      }
    }
  }
  SCWFile::getFileName(v6, v798);
  v504 = 8;
  v505 = v843[17];
  v506 = v843[18];
  if ( v505 == v506 )
    goto LABEL_586;
  do
  {
    v507 = *(v505 + 48);
    for ( ii = *(v505 + 56); v507 != ii; v507 += 8 )
    {
      scglTF::BufferPtr::BufferPtr(v842, v843, (v843[14] + 192LL * *v507));
      v509 = v842[0];
      v510 = scglTF::BufferPtr::getSize(v842);
      v511 = (v510 >> 2) - 1;
      if ( v510 >> 2 != 1 )
      {
        v513 = *v509;
        v512 = v509 + 1;
        v514 = v513;
        do
        {
          v515 = v514;
          v514 = *v512;
          v516 = __fmodf(*v512 - v515, 1.0) * 240.0;
          if ( v516 > 0.00041667 && v516 < v504 )
            v504 = vcvtms_s32_f32(v516 + 0.00041667);
          --v511;
          ++v512;
        }
        while ( v511 );
      }
    }
    v505 += 88;
  }
  while ( v505 != v506 );
  if ( v504 )
LABEL_586:
    v517 = vcvtms_s32_f32(240.0 / v504);
  else
    v517 = 30;
  v755 = v517;
  String::~String(v798);
  v518 = a1;
  v519 = 0;
  v520 = v843[17];
  v746 = v843[18];
  if ( v520 == v746 )
  {
    v521 = 0x7FFFFFFF;
    goto LABEL_987;
  }
  v521 = 0x7FFFFFFF;
  while ( 2 )
  {
    v796 = 0;
    v797 = 0;
    v795 = &v796;
    v767 = v521;
    v769 = v519;
    v768 = v520;
    v777 = v520[3];
    v763 = v520[4];
    if ( v777 != v763 )
    {
      while ( 1 )
      {
        if ( ZN6Assert7g_falseE )
        {
          while ( 1 )
            ;
        }
        v522 = *(*(v518 + 120) + 8LL * v777[2]);
        scglTF::BufferPtr::BufferPtr(v794, v843, (v843[14] + 192LL * *(v520[6] + 32LL * *v777)));
        v523 = v796;
        if ( v796 )
          break;
        v788 = 0;
        v789 = 0;
        v787 = &v788;
        v792 = 0;
        v793 = 0;
        v790 = v522;
        v791 = &v792;
        v523 = &v796;
        v528 = &v796;
LABEL_611:
        v524 = *v528;
        if ( !*v528 )
          goto LABEL_614;
        v530 = 0;
LABEL_618:
        std::__tree<std::__value_type<float,scglTF::`anonymous namespace'::convertGLTF(SCWFile *,fx::gltf::Document const&,String const&)::KeyData>,std::__map_value_compare<float,std::__value_type<float,scglTF::`anonymous namespace'::convertGLTF(SCWFile *,fx::gltf::Document const&,String const&)::KeyData>,std::less<float>,true>,std::allocator<std::__value_type<float,scglTF::`anonymous namespace'::convertGLTF(SCWFile *,fx::gltf::Document const&,String const&)::KeyData>>>::destroy(
          &v791,
          v530);
        std::__tree<std::__value_type<float,scglTF::`anonymous namespace'::convertGLTF(SCWFile *,fx::gltf::Document const&,String const&)::KeyData>,std::__map_value_compare<float,std::__value_type<float,scglTF::`anonymous namespace'::convertGLTF(SCWFile *,fx::gltf::Document const&,String const&)::KeyData>,std::less<float>,true>,std::allocator<std::__value_type<float,scglTF::`anonymous namespace'::convertGLTF(SCWFile *,fx::gltf::Document const&,String const&)::KeyData>>>::destroy(
          &v787,
          v788);
LABEL_619:
        *v781 = v794[0];
        if ( scglTF::BufferPtr::getSize(v794) >= 4 )
        {
          v533 = 0;
          v534 = (v524 + 6);
          do
          {
            v536 = *v534;
            v537 = *(*v781 + 4 * v533);
            if ( !*v534 )
              goto LABEL_631;
            v538 = v524 + 6;
            v539 = *v534;
            do
            {
              v540 = *(v539 + 7);
              if ( v540 >= v537 )
                v538 = v539;
              v539 = v539[v540 < v537];
            }
            while ( v539 );
            if ( v538 == v534 || *(v538 + 7) > v537 )
            {
LABEL_631:
              v541 = v843[38] + 208LL * v777[2];
              v542 = *(v541 + 128);
              v544 = *(v541 + 132);
              v543 = *(v541 + 136);
              v546 = *(v541 + 116);
              v545 = *(v541 + 120);
              if ( v536 )
              {
                v547 = v524 + 6;
                while ( 1 )
                {
                  while ( 1 )
                  {
                    v548 = *(v536 + 7);
                    if ( v548 > v537 )
                      break;
                    if ( v548 >= v537 )
                      goto LABEL_640;
                    v547 = v536 + 1;
                    if ( !v536[1] )
                      goto LABEL_640;
                    v536 = v536[1];
                  }
                  if ( !*v536 )
                    break;
                  v547 = v536;
                  v536 = *v536;
                }
                v547 = v536;
              }
              else
              {
                v536 = v524 + 6;
                v547 = v524 + 6;
LABEL_640:
                if ( *v547 )
                  goto LABEL_623;
              }
              v774 = *(v541 + 124);
              v772 = *(v541 + 100);
              v549 = ___Znwm(0x50u);
              *(v549 + 28) = v537;
              *(v549 + 32) = 0;
              *(v549 + 36) = v542;
              *(v549 + 40) = v544;
              *(v549 + 44) = v543;
              *(v549 + 48) = v772;
              *(v549 + 64) = v546;
              *(v549 + 68) = v545;
              *(v549 + 72) = v774;
              *(v549 + 76) = 0;
              *(v549 + 78) = 0;
              *v549 = 0;
              *(v549 + 8) = 0;
              *(v549 + 16) = v536;
              *v547 = v549;
              v550 = *v524[5];
              if ( v550 )
              {
                v524[5] = v550;
                v535 = *v547;
              }
              else
              {
                v535 = v549;
              }
              std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(v524[6], v535);
              v524[7] = (v524[7] + 1);
            }
LABEL_623:
            ++v533;
          }
          while ( v533 < scglTF::BufferPtr::getSize(v794) >> 2 );
        }
        v518 = a1;
        v519 = v769;
        v520 = v768;
        v521 = v767;
        v777 += 18;
        if ( v777 == v763 )
        {
          v551 = v768[3];
          v764 = v768[4];
          if ( v551 == v764 )
            goto LABEL_961;
          while ( 2 )
          {
            v553 = v843;
            v775 = v551;
            v554 = (v520[6] + 32LL * *v551);
            v555 = *(*(v518 + 120) + 8LL * v551[2]);
            scglTF::BufferPtr::BufferPtr(v786, v843, (v843[14] + 192LL * *v554));
            scglTF::BufferPtr::BufferPtr(v785, v553, (v553[14] + 192LL * v554[1]));
            v556 = v796;
            if ( !v796 )
              goto LABEL_659;
            v557 = &v796;
            do
            {
              v558 = v556[4];
              _CF = v558 >= v555;
              v559 = v558 < v555;
              if ( _CF )
                v557 = v556;
              v556 = v556[v559];
            }
            while ( v556 );
            if ( v557 == &v796 || v557[4] > v555 )
LABEL_659:
              v557 = &v796;
            *v782 = v786[0];
            v560 = *(v775 + 16);
            v561 = *(v775 + 3);
            if ( (v560 & 1) == 0 )
              v561 = v560 >> 1;
            if ( v561 != 5 )
            {
              if ( v561 != 8 )
              {
                if ( v561 == 11 )
                {
                  v562 = (v560 & 1) != 0 ? *(v775 + 4) : v775 + 17;
                  if ( !__memcmp(v562, "translation", 0xBu) )
                  {
                    v773 = v785[0];
                    if ( scglTF::BufferPtr::getSize(v786) >= 4 )
                    {
                      v563 = 0;
                      v564 = (v557 + 6);
                      do
                      {
                        v566 = *v564;
                        v567 = *(*v782 + 4 * v563);
                        v568 = (v773 + 12 * v563);
                        v570 = *v568;
                        v569 = v568[1];
                        v778 = v568[2];
                        if ( *v564 )
                        {
                          v571 = *v564;
                          v572 = v557 + 6;
                          while ( 1 )
                          {
                            while ( 1 )
                            {
                              v573 = *(v571 + 7);
                              if ( v573 > v567 )
                                break;
                              if ( v573 >= v567 )
                                goto LABEL_683;
                              v572 = v571 + 1;
                              if ( !v571[1] )
                                goto LABEL_683;
                              v571 = v571[1];
                            }
                            if ( !*v571 )
                              break;
                            v572 = v571;
                            v571 = *v571;
                          }
                          v572 = v571;
                        }
                        else
                        {
                          v571 = v557 + 6;
                          v572 = v557 + 6;
LABEL_683:
                          if ( *v572 )
                          {
                            *(*v572 + 9) = v570;
                            if ( !v566 )
                              goto LABEL_710;
                            goto LABEL_685;
                          }
                        }
                        v577 = v568[1];
                        v578 = ___Znwm(0x50u);
                        *(v578 + 28) = v567;
                        *(v578 + 36) = 0;
                        *(v578 + 52) = 0;
                        *(v578 + 44) = 0;
                        *(v578 + 60) = v770;
                        *(v578 + 32) = 0;
                        *(v578 + 76) = 0;
                        *(v578 + 78) = 0;
                        *v578 = 0;
                        *(v578 + 8) = 0;
                        *(v578 + 16) = v571;
                        *v572 = v578;
                        v579 = v578;
                        v580 = *v557[5];
                        if ( v580 )
                        {
                          v557[5] = v580;
                          v581 = *v572;
                        }
                        else
                        {
                          v581 = v578;
                        }
                        std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(v557[6], v581);
                        v566 = v557[6];
                        v569 = v577;
                        v557[7] = (v557[7] + 1);
                        *(v579 + 36) = v570;
                        if ( !v566 )
                        {
LABEL_710:
                          v574 = v557 + 6;
                          v575 = v557 + 6;
                          v582 = *v564;
                          if ( *v564 )
                            goto LABEL_697;
                          goto LABEL_711;
                        }
LABEL_685:
                        v574 = v566;
                        v575 = v557 + 6;
                        while ( 1 )
                        {
                          while ( 1 )
                          {
                            v576 = *(v574 + 7);
                            if ( v576 > v567 )
                              break;
                            if ( v576 >= v567 )
                              goto LABEL_696;
                            v575 = v574 + 1;
                            if ( !v574[1] )
                              goto LABEL_696;
                            v574 = v574[1];
                          }
                          if ( !*v574 )
                            break;
                          v575 = v574;
                          v574 = *v574;
                        }
                        v575 = v574;
LABEL_696:
                        v582 = *v575;
                        if ( *v575 )
                        {
LABEL_697:
                          *(v582 + 10) = v569;
                          if ( !v566 )
                            goto LABEL_715;
                          goto LABEL_698;
                        }
LABEL_711:
                        v587 = v569;
                        v588 = ___Znwm(0x50u);
                        *(v588 + 28) = v567;
                        *(v588 + 36) = 0;
                        *(v588 + 52) = 0;
                        *(v588 + 44) = 0;
                        *(v588 + 60) = v770;
                        *(v588 + 32) = 0;
                        *(v588 + 76) = 0;
                        *(v588 + 78) = 0;
                        *v588 = 0;
                        *(v588 + 8) = 0;
                        *(v588 + 16) = v574;
                        *v575 = v588;
                        v589 = v588;
                        v590 = *v557[5];
                        if ( v590 )
                        {
                          v557[5] = v590;
                          v591 = *v575;
                        }
                        else
                        {
                          v591 = v588;
                        }
                        std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(v557[6], v591);
                        v566 = v557[6];
                        v557[7] = (v557[7] + 1);
                        *(v589 + 40) = v587;
                        if ( !v566 )
                        {
LABEL_715:
                          v583 = v557 + 6;
                          v584 = v557 + 6;
                          v586 = *v564;
                          if ( *v564 )
                            goto LABEL_720;
LABEL_716:
                          v592 = ___Znwm(0x50u);
                          *(v592 + 28) = v567;
                          *(v592 + 36) = 0;
                          *(v592 + 52) = 0;
                          *(v592 + 44) = 0;
                          *(v592 + 60) = v770;
                          *(v592 + 32) = 0;
                          *(v592 + 76) = 0;
                          *(v592 + 78) = 0;
                          *v592 = 0;
                          *(v592 + 8) = 0;
                          *(v592 + 16) = v583;
                          *v584 = v592;
                          v586 = v592;
                          v593 = *v557[5];
                          if ( v593 )
                          {
                            v557[5] = v593;
                            v594 = *v584;
                          }
                          else
                          {
                            v594 = v592;
                          }
                          std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(v557[6], v594);
                          v566 = v557[6];
                          v557[7] = (v557[7] + 1);
                          goto LABEL_720;
                        }
LABEL_698:
                        v583 = v566;
                        v584 = v557 + 6;
                        while ( 1 )
                        {
                          while ( 1 )
                          {
                            v585 = *(v583 + 7);
                            if ( v585 > v567 )
                              break;
                            if ( v585 >= v567 )
                              goto LABEL_706;
                            v584 = v583 + 1;
                            if ( !v583[1] )
                              goto LABEL_706;
                            v583 = v583[1];
                          }
                          if ( !*v583 )
                            break;
                          v584 = v583;
                          v583 = *v583;
                        }
                        v584 = v583;
LABEL_706:
                        v586 = *v584;
                        if ( !*v584 )
                          goto LABEL_716;
LABEL_720:
                        *(v586 + 11) = v778;
                        if ( v566 )
                        {
                          v595 = v557 + 6;
                          while ( 1 )
                          {
                            while ( 1 )
                            {
                              v596 = *(v566 + 7);
                              if ( v596 > v567 )
                                break;
                              if ( v596 >= v567 )
                                goto LABEL_729;
                              v595 = v566 + 1;
                              if ( !v566[1] )
                                goto LABEL_729;
                              v566 = v566[1];
                            }
                            if ( !*v566 )
                              break;
                            v595 = v566;
                            v566 = *v566;
                          }
                          v595 = v566;
                        }
                        else
                        {
                          v566 = v557 + 6;
                          v595 = v557 + 6;
LABEL_729:
                          v597 = *v595;
                          if ( *v595 )
                            goto LABEL_673;
                        }
                        v598 = ___Znwm(0x50u);
                        *(v598 + 28) = v567;
                        *(v598 + 36) = 0;
                        *(v598 + 52) = 0;
                        *(v598 + 44) = 0;
                        *(v598 + 60) = v770;
                        *(v598 + 32) = 0;
                        *(v598 + 76) = 0;
                        *(v598 + 78) = 0;
                        *v598 = 0;
                        *(v598 + 8) = 0;
                        *(v598 + 16) = v566;
                        *v595 = v598;
                        v597 = v598;
                        v599 = *v557[5];
                        if ( v599 )
                        {
                          v557[5] = v599;
                          v565 = *v595;
                        }
                        else
                        {
                          v565 = v598;
                        }
                        std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(v557[6], v565);
                        v557[7] = (v557[7] + 1);
LABEL_673:
                        *(v597 + 76) = 1;
                        ++v563;
                      }
                      while ( v563 < scglTF::BufferPtr::getSize(v786) >> 2 );
                    }
                  }
                }
LABEL_650:
                v518 = a1;
                v519 = v769;
                v520 = v768;
                v521 = v767;
                v551 = v775 + 18;
                if ( v775 + 18 == v764 )
                  goto LABEL_961;
                continue;
              }
              if ( (v560 & 1) != 0 )
                v600 = *(v775 + 4);
              else
                v600 = (v775 + 17);
              if ( *v600 != *"rotation" )
                goto LABEL_650;
              if ( scglTF::BufferPtr::getElementType(v785) == 5126 )
              {
                v601 = v785[0];
                if ( scglTF::BufferPtr::getSize(v786) < 4 )
                  goto LABEL_650;
                v602 = 0;
                v603 = (v557 + 6);
                while ( 2 )
                {
                  v605 = *v603;
                  v606 = *(*v782 + 4 * v602);
                  v607 = *(v601 + 16 * v602);
                  if ( *v603 )
                  {
                    v608 = *v603;
                    v609 = v557 + 6;
                    while ( 1 )
                    {
                      while ( 1 )
                      {
                        v610 = *(v608 + 7);
                        if ( v610 > v606 )
                          break;
                        if ( v610 >= v606 )
                          goto LABEL_752;
                        v609 = v608 + 1;
                        if ( !v608[1] )
                          goto LABEL_752;
                        v608 = v608[1];
                      }
                      if ( !*v608 )
                        break;
                      v609 = v608;
                      v608 = *v608;
                    }
                    v609 = v608;
LABEL_753:
                    v612 = ___Znwm(0x50u);
                    *(v612 + 28) = v606;
                    *(v612 + 36) = 0;
                    *(v612 + 52) = 0;
                    *(v612 + 44) = 0;
                    *(v612 + 60) = v770;
                    *(v612 + 32) = 0;
                    *(v612 + 76) = 0;
                    *(v612 + 78) = 0;
                    *v612 = 0;
                    *(v612 + 8) = 0;
                    *(v612 + 16) = v608;
                    *v609 = v612;
                    v611 = v612;
                    v613 = *v557[5];
                    if ( v613 )
                    {
                      v557[5] = v613;
                      v614 = *v609;
                    }
                    else
                    {
                      v614 = v612;
                    }
                    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(v557[6], v614);
                    v605 = v557[6];
                    v557[7] = (v557[7] + 1);
                  }
                  else
                  {
                    v608 = v557 + 6;
                    v609 = v557 + 6;
LABEL_752:
                    v611 = *v609;
                    if ( !*v609 )
                      goto LABEL_753;
                  }
                  *(v611 + 12) = v607;
                  v615 = *(v601 + 16 * v602 + 4);
                  if ( v605 )
                  {
                    v616 = v605;
                    v617 = v557 + 6;
                    while ( 1 )
                    {
                      while ( 1 )
                      {
                        v618 = *(v616 + 7);
                        if ( v618 > v606 )
                          break;
                        if ( v618 >= v606 )
                          goto LABEL_767;
                        v617 = v616 + 1;
                        if ( !v616[1] )
                          goto LABEL_767;
                        v616 = v616[1];
                      }
                      if ( !*v616 )
                        break;
                      v617 = v616;
                      v616 = *v616;
                    }
                    v617 = v616;
LABEL_768:
                    v620 = ___Znwm(0x50u);
                    *(v620 + 28) = v606;
                    *(v620 + 36) = 0;
                    *(v620 + 52) = 0;
                    *(v620 + 44) = 0;
                    *(v620 + 60) = v770;
                    *(v620 + 32) = 0;
                    *(v620 + 76) = 0;
                    *(v620 + 78) = 0;
                    *v620 = 0;
                    *(v620 + 8) = 0;
                    *(v620 + 16) = v616;
                    *v617 = v620;
                    v619 = v620;
                    v621 = *v557[5];
                    if ( v621 )
                    {
                      v557[5] = v621;
                      v622 = *v617;
                    }
                    else
                    {
                      v622 = v620;
                    }
                    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(v557[6], v622);
                    v605 = v557[6];
                    v557[7] = (v557[7] + 1);
                  }
                  else
                  {
                    v616 = v557 + 6;
                    v617 = v557 + 6;
LABEL_767:
                    v619 = *v617;
                    if ( !*v617 )
                      goto LABEL_768;
                  }
                  *(v619 + 13) = v615;
                  v623 = *(v601 + 16 * v602 + 8);
                  if ( v605 )
                  {
                    v624 = v605;
                    v625 = v557 + 6;
                    while ( 1 )
                    {
                      while ( 1 )
                      {
                        v626 = *(v624 + 7);
                        if ( v626 > v606 )
                          break;
                        if ( v626 >= v606 )
                          goto LABEL_782;
                        v625 = v624 + 1;
                        if ( !v624[1] )
                          goto LABEL_782;
                        v624 = v624[1];
                      }
                      if ( !*v624 )
                        break;
                      v625 = v624;
                      v624 = *v624;
                    }
                    v625 = v624;
LABEL_783:
                    v628 = ___Znwm(0x50u);
                    *(v628 + 28) = v606;
                    *(v628 + 36) = 0;
                    *(v628 + 52) = 0;
                    *(v628 + 44) = 0;
                    *(v628 + 60) = v770;
                    *(v628 + 32) = 0;
                    *(v628 + 76) = 0;
                    *(v628 + 78) = 0;
                    *v628 = 0;
                    *(v628 + 8) = 0;
                    *(v628 + 16) = v624;
                    *v625 = v628;
                    v627 = v628;
                    v629 = *v557[5];
                    if ( v629 )
                    {
                      v557[5] = v629;
                      v630 = *v625;
                    }
                    else
                    {
                      v630 = v628;
                    }
                    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(v557[6], v630);
                    v605 = v557[6];
                    v557[7] = (v557[7] + 1);
                  }
                  else
                  {
                    v624 = v557 + 6;
                    v625 = v557 + 6;
LABEL_782:
                    v627 = *v625;
                    if ( !*v625 )
                      goto LABEL_783;
                  }
                  *(v627 + 14) = v623;
                  v631 = *(v601 + 16 * v602 + 12);
                  if ( v605 )
                  {
                    v632 = v605;
                    v633 = v557 + 6;
                    while ( 1 )
                    {
                      while ( 1 )
                      {
                        v634 = *(v632 + 7);
                        if ( v634 > v606 )
                          break;
                        if ( v634 >= v606 )
                          goto LABEL_797;
                        v633 = v632 + 1;
                        if ( !v632[1] )
                          goto LABEL_797;
                        v632 = v632[1];
                      }
                      if ( !*v632 )
                        break;
                      v633 = v632;
                      v632 = *v632;
                    }
                    v633 = v632;
LABEL_807:
                    v637 = ___Znwm(0x50u);
                    *(v637 + 28) = v606;
                    *(v637 + 36) = 0;
                    *(v637 + 52) = 0;
                    *(v637 + 44) = 0;
                    *(v637 + 60) = v770;
                    *(v637 + 32) = 0;
                    *(v637 + 76) = 0;
                    *(v637 + 78) = 0;
                    *v637 = 0;
                    *(v637 + 8) = 0;
                    *(v637 + 16) = v632;
                    *v633 = v637;
                    v638 = v637;
                    v639 = *v557[5];
                    if ( v639 )
                    {
                      v557[5] = v639;
                      v640 = *v633;
                    }
                    else
                    {
                      v640 = v637;
                    }
                    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(v557[6], v640);
                    v605 = v557[6];
                    v557[7] = (v557[7] + 1);
                    *(v638 + 60) = v631;
                    if ( !v605 )
                      goto LABEL_814;
LABEL_799:
                    v635 = v557 + 6;
                    while ( 1 )
                    {
                      while ( 1 )
                      {
                        v636 = *(v605 + 7);
                        if ( v636 > v606 )
                          break;
                        if ( v636 >= v606 )
                          goto LABEL_810;
                        v635 = v605 + 1;
                        if ( !v605[1] )
                          goto LABEL_810;
                        v605 = v605[1];
                      }
                      if ( !*v605 )
                        break;
                      v635 = v605;
                      v605 = *v605;
                    }
                    v635 = v605;
LABEL_810:
                    v641 = *v635;
                    if ( !*v635 )
                      goto LABEL_815;
                  }
                  else
                  {
                    v632 = v557 + 6;
                    v633 = v557 + 6;
LABEL_797:
                    if ( !*v633 )
                      goto LABEL_807;
                    *(*v633 + 15) = v631;
                    if ( v605 )
                      goto LABEL_799;
LABEL_814:
                    v605 = v557 + 6;
                    v635 = v557 + 6;
                    v641 = *v603;
                    if ( !*v603 )
                    {
LABEL_815:
                      v642 = ___Znwm(0x50u);
                      *(v642 + 28) = v606;
                      *(v642 + 36) = 0;
                      *(v642 + 52) = 0;
                      *(v642 + 44) = 0;
                      *(v642 + 60) = v770;
                      *(v642 + 32) = 0;
                      *(v642 + 76) = 0;
                      *(v642 + 78) = 0;
                      *v642 = 0;
                      *(v642 + 8) = 0;
                      *(v642 + 16) = v605;
                      *v635 = v642;
                      v641 = v642;
                      v643 = *v557[5];
                      if ( v643 )
                      {
                        v557[5] = v643;
                        v604 = *v635;
                      }
                      else
                      {
                        v604 = v642;
                      }
                      std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(v557[6], v604);
                      v557[7] = (v557[7] + 1);
                    }
                  }
                  *(v641 + 77) = 1;
                  if ( ++v602 >= (scglTF::BufferPtr::getSize(v786) >> 2) )
                    goto LABEL_650;
                  continue;
                }
              }
              if ( scglTF::BufferPtr::getElementType(v785) != 5122 )
                goto LABEL_650;
              v678 = v785[0];
              if ( scglTF::BufferPtr::getSize(v786) < 4 )
                goto LABEL_650;
              v680 = 0;
              v681 = (v557 + 6);
              while ( 2 )
              {
                v679.n64_u16[0] = *(v678 + 8 * v680);
                v683 = *v681;
                v685.n64_u64[0] = vmovl_s16(v679).n128_u64[0];
                v684 = *(*v782 + 4 * v680);
                v685.n64_f32[0] = v685.n64_i32[0];
                if ( *v681 )
                {
                  v686 = *v681;
                  v687 = v557 + 6;
                  while ( 1 )
                  {
                    while ( 1 )
                    {
                      v688 = *(v686 + 7);
                      if ( v688 > v684 )
                        break;
                      if ( v688 >= v684 )
                        goto LABEL_897;
                      v687 = v686 + 1;
                      if ( !v686[1] )
                        goto LABEL_897;
                      v686 = v686[1];
                    }
                    if ( !*v686 )
                      break;
                    v687 = v686;
                    v686 = *v686;
                  }
                  v687 = v686;
                }
                else
                {
                  v686 = v557 + 6;
                  v687 = v557 + 6;
                }
LABEL_897:
                v689 = *v687;
                v690 = v685.n64_f32[0] * 0.000030519;
                if ( !*v687 )
                {
                  v691 = ___Znwm(0x50u);
                  *(v691 + 28) = v684;
                  *(v691 + 36) = 0;
                  *(v691 + 52) = 0;
                  *(v691 + 44) = 0;
                  *(v691 + 60) = v770;
                  *(v691 + 32) = 0;
                  *(v691 + 76) = 0;
                  *(v691 + 78) = 0;
                  *v691 = 0;
                  *(v691 + 8) = 0;
                  *(v691 + 16) = v686;
                  *v687 = v691;
                  v689 = v691;
                  v692 = *v557[5];
                  if ( v692 )
                  {
                    v557[5] = v692;
                    v693 = *v687;
                  }
                  else
                  {
                    v693 = v691;
                  }
                  std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(v557[6], v693);
                  v683 = v557[6];
                  v557[7] = (v557[7] + 1);
                }
                *(v689 + 12) = v690;
                v685.n64_u16[0] = *(v678 + 8 * v680 + 2);
                v694.n64_u64[0] = vmovl_s16(v685).n128_u64[0];
                v694.n64_f32[0] = v694.n64_i32[0];
                if ( v683 )
                {
                  v695 = v683;
                  v696 = v557 + 6;
                  while ( 1 )
                  {
                    while ( 1 )
                    {
                      v697 = *(v695 + 7);
                      if ( v697 > v684 )
                        break;
                      if ( v697 >= v684 )
                        goto LABEL_912;
                      v696 = v695 + 1;
                      if ( !v695[1] )
                        goto LABEL_912;
                      v695 = v695[1];
                    }
                    if ( !*v695 )
                      break;
                    v696 = v695;
                    v695 = *v695;
                  }
                  v696 = v695;
                }
                else
                {
                  v695 = v557 + 6;
                  v696 = v557 + 6;
                }
LABEL_912:
                v698 = *v696;
                v699 = v694.n64_f32[0] * 0.000030519;
                if ( !*v696 )
                {
                  v700 = ___Znwm(0x50u);
                  *(v700 + 28) = v684;
                  *(v700 + 36) = 0;
                  *(v700 + 52) = 0;
                  *(v700 + 44) = 0;
                  *(v700 + 60) = v770;
                  *(v700 + 32) = 0;
                  *(v700 + 76) = 0;
                  *(v700 + 78) = 0;
                  *v700 = 0;
                  *(v700 + 8) = 0;
                  *(v700 + 16) = v695;
                  *v696 = v700;
                  v698 = v700;
                  v701 = *v557[5];
                  if ( v701 )
                  {
                    v557[5] = v701;
                    v702 = *v696;
                  }
                  else
                  {
                    v702 = v700;
                  }
                  std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(v557[6], v702);
                  v683 = v557[6];
                  v557[7] = (v557[7] + 1);
                }
                *(v698 + 13) = v699;
                v694.n64_u16[0] = *(v678 + 8 * v680 + 4);
                v703.n64_u64[0] = vmovl_s16(v694).n128_u64[0];
                v703.n64_f32[0] = v703.n64_i32[0];
                if ( v683 )
                {
                  v704 = v683;
                  v705 = v557 + 6;
                  while ( 1 )
                  {
                    while ( 1 )
                    {
                      v706 = *(v704 + 7);
                      if ( v706 > v684 )
                        break;
                      if ( v706 >= v684 )
                        goto LABEL_927;
                      v705 = v704 + 1;
                      if ( !v704[1] )
                        goto LABEL_927;
                      v704 = v704[1];
                    }
                    if ( !*v704 )
                      break;
                    v705 = v704;
                    v704 = *v704;
                  }
                  v705 = v704;
                }
                else
                {
                  v704 = v557 + 6;
                  v705 = v557 + 6;
                }
LABEL_927:
                v707 = *v705;
                v708 = v703.n64_f32[0] * 0.000030519;
                if ( !*v705 )
                {
                  v709 = ___Znwm(0x50u);
                  *(v709 + 28) = v684;
                  *(v709 + 36) = 0;
                  *(v709 + 52) = 0;
                  *(v709 + 44) = 0;
                  *(v709 + 60) = v770;
                  *(v709 + 32) = 0;
                  *(v709 + 76) = 0;
                  *(v709 + 78) = 0;
                  *v709 = 0;
                  *(v709 + 8) = 0;
                  *(v709 + 16) = v704;
                  *v705 = v709;
                  v707 = v709;
                  v710 = *v557[5];
                  if ( v710 )
                  {
                    v557[5] = v710;
                    v711 = *v705;
                  }
                  else
                  {
                    v711 = v709;
                  }
                  std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(v557[6], v711);
                  v683 = v557[6];
                  v557[7] = (v557[7] + 1);
                }
                *(v707 + 14) = v708;
                v703.n64_u16[0] = *(v678 + 8 * v680 + 6);
                v703.n64_f32[0] = vmovl_s16(v703).n128_i32[0];
                if ( v683 )
                {
                  v712 = v683;
                  v713 = v557 + 6;
                  while ( 1 )
                  {
                    while ( 1 )
                    {
                      v714 = *(v712 + 7);
                      if ( v714 > v684 )
                        break;
                      if ( v714 >= v684 )
                        goto LABEL_942;
                      v713 = v712 + 1;
                      if ( !v712[1] )
                        goto LABEL_942;
                      v712 = v712[1];
                    }
                    if ( !*v712 )
                      break;
                    v713 = v712;
                    v712 = *v712;
                  }
                  v713 = v712;
                }
                else
                {
                  v712 = v557 + 6;
                  v713 = v557 + 6;
                }
LABEL_942:
                v715 = v703.n64_f32[0] * 0.000030519;
                if ( *v713 )
                {
                  *(*v713 + 15) = v715;
                  if ( v683 )
                  {
LABEL_944:
                    v716 = v557 + 6;
                    while ( 1 )
                    {
                      while ( 1 )
                      {
                        v717 = *(v683 + 7);
                        if ( v717 > v684 )
                          break;
                        if ( v717 >= v684 )
                          goto LABEL_954;
                        v716 = v683 + 1;
                        if ( !v683[1] )
                          goto LABEL_954;
                        v683 = v683[1];
                      }
                      if ( !*v683 )
                        break;
                      v716 = v683;
                      v683 = *v683;
                    }
                    v716 = v683;
LABEL_954:
                    v722 = *v716;
                    if ( !*v716 )
                    {
LABEL_959:
                      v723 = ___Znwm(0x50u);
                      *(v723 + 28) = v684;
                      *(v723 + 36) = 0;
                      *(v723 + 52) = 0;
                      *(v723 + 44) = 0;
                      *(v723 + 60) = v770;
                      *(v723 + 32) = 0;
                      *(v723 + 76) = 0;
                      *(v723 + 78) = 0;
                      *v723 = 0;
                      *(v723 + 8) = 0;
                      *(v723 + 16) = v683;
                      *v716 = v723;
                      v722 = v723;
                      v724 = *v557[5];
                      if ( v724 )
                      {
                        v557[5] = v724;
                        v682 = *v716;
                      }
                      else
                      {
                        v682 = v723;
                      }
                      std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(v557[6], v682);
                      v557[7] = (v557[7] + 1);
                    }
LABEL_886:
                    *(v722 + 77) = 1;
                    if ( ++v680 >= (scglTF::BufferPtr::getSize(v786) >> 2) )
                      goto LABEL_650;
                    continue;
                  }
                }
                else
                {
                  v718 = ___Znwm(0x50u);
                  *(v718 + 28) = v684;
                  *(v718 + 36) = 0;
                  *(v718 + 52) = 0;
                  *(v718 + 44) = 0;
                  *(v718 + 60) = v770;
                  *(v718 + 32) = 0;
                  *(v718 + 76) = 0;
                  *(v718 + 78) = 0;
                  *v718 = 0;
                  *(v718 + 8) = 0;
                  *(v718 + 16) = v712;
                  *v713 = v718;
                  v719 = v718;
                  v720 = *v557[5];
                  if ( v720 )
                  {
                    v557[5] = v720;
                    v721 = *v713;
                  }
                  else
                  {
                    v721 = v718;
                  }
                  std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(v557[6], v721);
                  v683 = v557[6];
                  v557[7] = (v557[7] + 1);
                  *(v719 + 60) = v715;
                  if ( v683 )
                    goto LABEL_944;
                }
                break;
              }
              v683 = v557 + 6;
              v716 = v557 + 6;
              v722 = *v681;
              if ( !*v681 )
                goto LABEL_959;
              goto LABEL_886;
            }
            break;
          }
          if ( (v560 & 1) != 0 )
            v552 = *(v775 + 4);
          else
            v552 = v775 + 17;
          if ( __memcmp(v552, "scale", 5u) )
            goto LABEL_650;
          v779 = v785[0];
          if ( scglTF::BufferPtr::getSize(v786) < 4 )
            goto LABEL_650;
          v644 = 0;
          v645 = (v557 + 6);
          while ( 2 )
          {
            v647 = *v645;
            v648 = *(*v782 + 4 * v644);
            v649 = *(v779 + 12 * v644);
            if ( *v645 )
            {
              v650 = *v645;
              v651 = v557 + 6;
              while ( 1 )
              {
                while ( 1 )
                {
                  v652 = *(v650 + 7);
                  if ( v652 > v648 )
                    break;
                  if ( v652 >= v648 )
                    goto LABEL_831;
                  v651 = v650 + 1;
                  if ( !v650[1] )
                    goto LABEL_831;
                  v650 = v650[1];
                }
                if ( !*v650 )
                  break;
                v651 = v650;
                v650 = *v650;
              }
              v651 = v650;
LABEL_832:
              v654 = ___Znwm(0x50u);
              *(v654 + 28) = v648;
              *(v654 + 36) = 0;
              *(v654 + 52) = 0;
              *(v654 + 44) = 0;
              *(v654 + 60) = v770;
              *(v654 + 32) = 0;
              *(v654 + 76) = 0;
              *(v654 + 78) = 0;
              *v654 = 0;
              *(v654 + 8) = 0;
              *(v654 + 16) = v650;
              *v651 = v654;
              v653 = v654;
              v655 = *v557[5];
              if ( v655 )
              {
                v557[5] = v655;
                v656 = *v651;
              }
              else
              {
                v656 = v654;
              }
              std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(v557[6], v656);
              v647 = v557[6];
              v557[7] = (v557[7] + 1);
            }
            else
            {
              v650 = v557 + 6;
              v651 = v557 + 6;
LABEL_831:
              v653 = *v651;
              if ( !*v651 )
                goto LABEL_832;
            }
            *(v653 + 16) = v649;
            v657 = *(v779 + 12 * v644 + 4);
            if ( v647 )
            {
              v658 = v647;
              v659 = v557 + 6;
              while ( 1 )
              {
                while ( 1 )
                {
                  v660 = *(v658 + 7);
                  if ( v660 > v648 )
                    break;
                  if ( v660 >= v648 )
                    goto LABEL_846;
                  v659 = v658 + 1;
                  if ( !v658[1] )
                    goto LABEL_846;
                  v658 = v658[1];
                }
                if ( !*v658 )
                  break;
                v659 = v658;
                v658 = *v658;
              }
              v659 = v658;
LABEL_847:
              v662 = ___Znwm(0x50u);
              *(v662 + 28) = v648;
              *(v662 + 36) = 0;
              *(v662 + 52) = 0;
              *(v662 + 44) = 0;
              *(v662 + 60) = v770;
              *(v662 + 32) = 0;
              *(v662 + 76) = 0;
              *(v662 + 78) = 0;
              *v662 = 0;
              *(v662 + 8) = 0;
              *(v662 + 16) = v658;
              *v659 = v662;
              v661 = v662;
              v663 = *v557[5];
              if ( v663 )
              {
                v557[5] = v663;
                v664 = *v659;
              }
              else
              {
                v664 = v662;
              }
              std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(v557[6], v664);
              v647 = v557[6];
              v557[7] = (v557[7] + 1);
            }
            else
            {
              v658 = v557 + 6;
              v659 = v557 + 6;
LABEL_846:
              v661 = *v659;
              if ( !*v659 )
                goto LABEL_847;
            }
            *(v661 + 17) = v657;
            v665 = *(v779 + 12 * v644 + 8);
            if ( v647 )
            {
              v666 = v647;
              v667 = v557 + 6;
              while ( 1 )
              {
                while ( 1 )
                {
                  v668 = *(v666 + 7);
                  if ( v668 > v648 )
                    break;
                  if ( v668 >= v648 )
                    goto LABEL_861;
                  v667 = v666 + 1;
                  if ( !v666[1] )
                    goto LABEL_861;
                  v666 = v666[1];
                }
                if ( !*v666 )
                  break;
                v667 = v666;
                v666 = *v666;
              }
              v667 = v666;
LABEL_871:
              v671 = ___Znwm(0x50u);
              *(v671 + 28) = v648;
              *(v671 + 36) = 0;
              *(v671 + 52) = 0;
              *(v671 + 44) = 0;
              *(v671 + 60) = v770;
              *(v671 + 32) = 0;
              *(v671 + 76) = 0;
              *(v671 + 78) = 0;
              *v671 = 0;
              *(v671 + 8) = 0;
              *(v671 + 16) = v666;
              *v667 = v671;
              v672 = v671;
              v673 = *v557[5];
              if ( v673 )
              {
                v557[5] = v673;
                v674 = *v667;
              }
              else
              {
                v674 = v671;
              }
              std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(v557[6], v674);
              v647 = v557[6];
              v557[7] = (v557[7] + 1);
              *(v672 + 72) = v665;
              if ( !v647 )
                goto LABEL_878;
LABEL_863:
              v669 = v557 + 6;
              while ( 1 )
              {
                while ( 1 )
                {
                  v670 = *(v647 + 7);
                  if ( v670 > v648 )
                    break;
                  if ( v670 >= v648 )
                    goto LABEL_874;
                  v669 = v647 + 1;
                  if ( !v647[1] )
                    goto LABEL_874;
                  v647 = v647[1];
                }
                if ( !*v647 )
                  break;
                v669 = v647;
                v647 = *v647;
              }
              v669 = v647;
LABEL_874:
              v675 = *v669;
              if ( !*v669 )
                goto LABEL_879;
            }
            else
            {
              v666 = v557 + 6;
              v667 = v557 + 6;
LABEL_861:
              if ( !*v667 )
                goto LABEL_871;
              *(*v667 + 18) = v665;
              if ( v647 )
                goto LABEL_863;
LABEL_878:
              v647 = v557 + 6;
              v669 = v557 + 6;
              v675 = *v645;
              if ( !*v645 )
              {
LABEL_879:
                v676 = ___Znwm(0x50u);
                *(v676 + 28) = v648;
                *(v676 + 36) = 0;
                *(v676 + 52) = 0;
                *(v676 + 44) = 0;
                *(v676 + 60) = v770;
                *(v676 + 32) = 0;
                *(v676 + 76) = 0;
                *(v676 + 78) = 0;
                *v676 = 0;
                *(v676 + 8) = 0;
                *(v676 + 16) = v647;
                *v669 = v676;
                v675 = v676;
                v677 = *v557[5];
                if ( v677 )
                {
                  v557[5] = v677;
                  v646 = *v669;
                }
                else
                {
                  v646 = v676;
                }
                std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(v557[6], v646);
                v557[7] = (v557[7] + 1);
              }
            }
            *(v675 + 78) = 1;
            if ( ++v644 >= (scglTF::BufferPtr::getSize(v786) >> 2) )
              goto LABEL_650;
            continue;
          }
        }
      }
      v524 = &v796;
      v525 = v796;
      do
      {
        v526 = v525[4];
        _CF = v526 >= v522;
        v527 = v526 < v522;
        if ( _CF )
          v524 = v525;
        v525 = v525[v527];
      }
      while ( v525 );
      if ( v524 != &v796 && v524[4] <= v522 )
        goto LABEL_619;
      v788 = 0;
      v789 = 0;
      v787 = &v788;
      v792 = 0;
      v793 = 0;
      v790 = v522;
      v791 = &v792;
      v528 = &v796;
      while ( 1 )
      {
        while ( 1 )
        {
          v529 = v523[4];
          if ( v529 > v522 )
            break;
          if ( v529 >= v522 )
            goto LABEL_611;
          v528 = (v523 + 1);
          if ( !v523[1] )
            goto LABEL_611;
          v523 = v523[1];
        }
        if ( !*v523 )
          break;
        v528 = v523;
        v523 = *v523;
      }
      v528 = v523;
LABEL_614:
      v531 = ___Znwm(0x40u);
      v531[6] = 0;
      v531[7] = 0;
      *v531 = 0;
      v531[1] = 0;
      v531[2] = v523;
      v531[4] = v522;
      v531[5] = (v531 + 6);
      *v528 = v531;
      v524 = v531;
      if ( *v795 )
      {
        v795 = *v795;
        v532 = *v528;
      }
      else
      {
        v532 = v531;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(v796, v532);
      v530 = v792;
      ++v797;
      goto LABEL_618;
    }
LABEL_961:
    v725 = v795;
    while ( v725 != &v796 )
    {
      Node::setKeyFrameCount(v725[4], *(v725 + 14));
      v726 = v725[5];
      if ( v726 != v725 + 6 )
      {
        v727 = 0;
        do
        {
          v728 = v727++;
          v729 = (*(v726 + 7) * v755);
          *(v726 + 8) = v729;
          if ( v521 > v729 )
            v521 = v729;
          if ( v519 < v729 )
            v519 = v729;
          Node::setKeyFrame(v725[4], v728, v726 + 2);
          v730 = v726[1];
          if ( v730 )
          {
            do
            {
              v726 = v730;
              v730 = *v730;
            }
            while ( v730 );
          }
          else
          {
            v731 = (v726 + 2);
            if ( *v726[2] == v726 )
            {
              v726 = v726[2];
            }
            else
            {
              do
              {
                v732 = *v731;
                v733 = *(*v731 + 16LL);
                v731 = *v731 + 16LL;
                v726 = v733;
              }
              while ( *v733 != v732 );
            }
          }
        }
        while ( v726 != v725 + 6 );
      }
      v734 = v725[1];
      if ( v734 )
      {
        do
        {
          v725 = v734;
          v734 = *v734;
        }
        while ( v734 );
      }
      else
      {
        v735 = (v725 + 2);
        if ( *v725[2] == v725 )
        {
          v725 = v725[2];
        }
        else
        {
          do
          {
            v736 = *v735;
            v737 = *(*v735 + 16LL);
            v735 = *v735 + 16LL;
            v725 = v737;
          }
          while ( *v737 != v736 );
        }
      }
    }
    std::__tree<std::__value_type<Node *,std::map<float,scglTF::`anonymous namespace'::convertGLTF(SCWFile *,fx::gltf::Document const&,String const&)::KeyData,std::less<float>,std::allocator<std::pair<float const,scglTF::`anonymous namespace'::convertGLTF(SCWFile *,fx::gltf::Document const&,String const&)::KeyData>>>>,std::__map_value_compare<Node *,std::__value_type<Node *,std::map<float,scglTF::`anonymous namespace'::convertGLTF(SCWFile *,fx::gltf::Document const&,String const&)::KeyData,std::less<float>,std::allocator<std::pair<float const,scglTF::`anonymous namespace'::convertGLTF(SCWFile *,fx::gltf::Document const&,String const&)::KeyData>>>>,std::less<Node *>,true>,std::allocator<std::__value_type<Node *,std::map<float,scglTF::`anonymous namespace'::convertGLTF(SCWFile *,fx::gltf::Document const&,String const&)::KeyData,std::less<float>,std::allocator<std::pair<float const,scglTF::`anonymous namespace'::convertGLTF(SCWFile *,fx::gltf::Document const&,String const&)::KeyData>>>>>>::destroy(
      &v795,
      v796);
    v520 += 11;
    if ( v520 != v746 )
      continue;
    break;
  }
LABEL_987:
  if ( v521 <= v519 )
    v738 = v521;
  else
    v738 = v519;
  SCWHeader::SCWHeader(v783, 0, v755, v738, v519);
  SCWFile::setHeader(v518, v783);
  v783[0] = 0;
  v783[1] = 0;
  v739 = String::operator=(v784, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13256);
  v784[16] = 0;
  String::~String(v739);
  std::__tree<String>::destroy(&v809, v810[0]);
}
// 737A54: conditional instruction was optimized away because %var_5A0.4==0
// 737790: conditional instruction was optimized away because %var_468.8!=0
// 735210: variable 'v481' is possibly undefined
// 735210: variable 'v482' is possibly undefined
// 735210: variable 'v483' is possibly undefined
// 735210: variable 'v484' is possibly undefined
// 735210: variable 'v485' is possibly undefined
// 735210: variable 'v486' is possibly undefined
// 735210: variable 'v487' is possibly undefined
// 7356DC: variable 'v3' is possibly undefined
// 735C40: variable 'v195' is possibly undefined
// 738814: variable 'v679' is possibly undefined
// 738904: variable 'v685' is possibly undefined
// 7389E8: variable 'v694' is possibly undefined
// 738ACC: variable 'v703' is possibly undefined
// 17E4C0: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvE9set_valueEv(_QWORD);
// 17E510: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvEC1Ev(_QWORD);
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// 17F030: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvED1Ev(_QWORD);
// 17F130: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvE3getEv(_QWORD);
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 1828E0: using guessed type _QWORD *__fastcall ___ZNSt6__ndk17promiseIvE10get_futureEv(_QWORD *__return_ptr, _QWORD);
// 1C2580: using guessed type xMatrix44 *xMatrix44::xMatrix44(xMatrix44 *__hidden this);
// 59600C: using guessed type __int64 __fastcall scglTF::MeshData::getIndices(_QWORD);
// B99F80: using guessed type __int128 xmmword_B99F80;
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
// BA4EB4: using guessed type __int128 ZN9xMatrix448identityE;
// BA4EC4: using guessed type __int128 xmmword_BA4EC4;
// BA4ED4: using guessed type __int128 xmmword_BA4ED4;
// BA4EE4: using guessed type __int128 xmmword_BA4EE4;
// D2FBC0: using guessed type __int64 (__fastcall *off_D2FBC0[9])();
// D6DA58: using guessed type __int64 (__fastcall *off_D6DA58[9])();
// D76A38: using guessed type void (__fastcall *off_D76A38[2])(NodeInstance *__hidden this);
// D7A6A8: using guessed type __int64 (__fastcall *off_D7A6A8[3])();
// D7A9D8: using guessed type void (__fastcall *off_D7A9D8[2])(GeometryInstance *__hidden this);
// D7CD50: using guessed type __int64 (__fastcall *off_D7CD50[3])();
// D7E9C0: using guessed type void (__fastcall *off_D7E9C0[2])(CameraInstance *__hidden this);
// D7F070: using guessed type void (__fastcall *off_D7F070[2])(ControllerInstance *__hidden this);
// 1212480: using guessed type _OWORD std::cerr[9];
// 1215888: using guessed type std::locale::id std::ctype<char>::id;

//----- (00000000007B5F20) ----------------------------------------------------
__int64 __fastcall `anonymous namespace'::getStringArray(__int64 a1, __int64 *a2, __int64 a3, int a4, int *a5)
{
  __int64 v5; // x19
  __int64 v7; // x21
  int v10; // w8
  __int64 v12; // x25
  __int64 v13; // x8
  int *v14; // x24
  int v15; // w3
  unsigned __int16 *v16; // x24
  int v17; // t1
  int v18; // w8
  int v19; // w9
  unsigned int i; // w8
  int v21; // w9
  unsigned int v22; // w8
  bool v23; // vf
  int v24; // w9
  __int64 v25; // x10
  __int64 v26; // x10
  unsigned int v27; // w8
  int v28; // w0
  unsigned __int16 v29; // w9
  unsigned __int16 v30; // w8
  unsigned __int16 v31; // w3

  if ( *a5 > 0 )
  {
    LODWORD(v5) = 0;
    return v5;
  }
  v7 = a3;
  if ( a3 )
  {
    if ( (a4 & 0x80000000) == 0 )
      goto LABEL_5;
LABEL_9:
    LODWORD(v5) = 0;
    v10 = 1;
    goto LABEL_10;
  }
  if ( a4 )
    goto LABEL_9;
LABEL_5:
  v5 = *(a2 + 4);
  if ( !v5 )
    return v5;
  if ( v5 > a4 )
  {
    v10 = 15;
    goto LABEL_10;
  }
  if ( v5 < 1 )
    return v5;
  v12 = 0;
  v13 = *a2;
  if ( *a2 )
    goto LABEL_19;
LABEL_22:
  for ( i = *(a2[1] + 4 * v12); i >> 28 != 6; i = v18 | 0x60000000 )
  {
    if ( i >> 28 )
      goto LABEL_40;
    if ( i )
      v14 = (*(a1 + 8) + 4LL * i);
    else
      v14 = &ZL12gEmptyString_15936;
    v17 = *v14;
    v16 = (v14 + 1);
    v15 = v17;
LABEL_17:
    icu_58::UnicodeString::setTo(v7, 1, v16, v15);
    ++v12;
    v7 += 64;
    if ( v5 == v12 )
      return v5;
    v13 = *a2;
    if ( !*a2 )
      goto LABEL_22;
LABEL_19:
    v18 = *(v13 + 2 * v12);
    v19 = *(a1 + 52);
    if ( v19 <= v18 )
      v18 = v18 - v19 + *(a1 + 48);
  }
  v21 = *(a1 + 48);
  v22 = i & 0xFFFFFFF;
  v23 = __OFSUB__(v22, v21);
  v24 = v22 - v21;
  if ( v24 < 0 != v23 )
    v25 = 40;
  else
    v25 = 16;
  v26 = *(a1 + v25);
  if ( v24 < 0 == v23 )
    v22 = v24;
  v16 = (v26 + 2LL * v22);
  v27 = *v16;
  if ( (v27 & 0xFC00) == 0xDC00 )
  {
    if ( v27 > 0xDFEE )
    {
      if ( v27 > 0xDFFE )
      {
        v30 = v16[1];
        v31 = v16[2];
        v16 += 3;
        v15 = v31 | (v30 << 16);
      }
      else
      {
        v29 = v16[1];
        v16 += 2;
        v15 = (v29 | (v27 << 16)) + 537985024;
      }
    }
    else
    {
      v15 = v27 & 0x3FF;
      ++v16;
    }
    goto LABEL_17;
  }
  v28 = _u_strlen_58(v16);
  if ( v16 )
  {
    v15 = v28;
    goto LABEL_17;
  }
LABEL_40:
  LODWORD(v5) = 0;
  v10 = 17;
LABEL_10:
  *a5 = v10;
  return v5;
}
// B9FFEC: using guessed type int ZL12gEmptyString_15936;

//----- (00000000008A0A14) ----------------------------------------------------
__int64 __fastcall `anonymous namespace'::loadTexture(__int64 a1)
{
  char *v2; // x1
  __int128 v4; // [xsp+8h] [xbp-48h] BYREF
  void *v5; // [xsp+18h] [xbp-38h]
  __int128 v6; // [xsp+20h] [xbp-30h]
  char v7; // [xsp+30h] [xbp-20h]
  __int64 v8; // [xsp+38h] [xbp-18h]

  v8 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !ResourceManager::doesFileExist(a1, 0) )
    return 0;
  if ( (ResourceManager::isResourceLoaded(a1) & 1) == 0 )
  {
    v5 = 0;
    v4 = 0u;
    *&v6 = -1;
    *(&v6 + 1) = -1;
    v7 = 0;
    if ( *(a1 + 4) >= 8 )
      v2 = *(a1 + 8);
    else
      v2 = (a1 + 8);
    std::string::assign(&v4, v2);
    v6 = xmmword_B9A6E0;
    ResourceManager::startLoadingFile(&v4);
    while ( ResourceManager::resourceToLoad() )
      ResourceManager::loadNextResource();
    if ( (v4 & 1) != 0 )
      ___ZdlPv(v5);
  }
  std::__tree<String>::__emplace_unique_key_args<String,String const&>(&`anonymous namespace'::s_textures, a1, a1);
  return ResourceManager::getImage(a1);
}
// B9A6E0: using guessed type __int128 xmmword_B9A6E0;
// 11F0010: using guessed type __int64 `anonymous namespace'::s_textures;

//----- (00000000008C9E0C) ----------------------------------------------------
void __fastcall `anonymous namespace'::doResourceLoad(_QWORD *a1, __int64 a2)
{
  char *v4; // x0
  scResourceMap *v5; // x0
  __int64 ResourceDataMap; // x21
  __int64 v7; // x0
  unsigned __int8 *v8; // x22
  _QWORD *v9; // x1
  __int64 v10; // x2
  __int64 v11; // x0
  unsigned __int8 **v12; // x21
  unsigned __int8 v13; // w8
  unsigned __int8 *v14; // x8
  unsigned __int8 *v15; // x9
  __int64 v16; // x22
  __int64 v17; // x23
  __int64 v18; // x20
  unsigned int v19; // w8
  __int128 v20; // [xsp+0h] [xbp-70h] BYREF
  _BYTE v21[24]; // [xsp+18h] [xbp-58h] BYREF
  __int64 v22; // [xsp+30h] [xbp-40h] BYREF
  _QWORD *v23; // [xsp+38h] [xbp-38h] BYREF

  if ( (*a2 & 1) != 0 )
    v4 = *(a2 + 16);
  else
    v4 = (a2 + 1);
  ResourceManager::getAbsoluteLoadPath(v4, &v22);
  scResourceMap::getInstanceLock(v21);
  v5 = scResourceMap::Lock::operator->(v21);
  ResourceDataMap = scResourceMap::getResourceDataMap(v5);
  v7 = std::__tree<std::__value_type<std::string,std::unique_ptr<scResourceData>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::unique_ptr<scResourceData>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::unique_ptr<scResourceData>>>>::find<std::string>(
         ResourceDataMap,
         a2);
  if ( ResourceDataMap + 8 == v7 )
    goto LABEL_13;
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  v8 = **(v7 + 56);
  if ( !v8 )
  {
LABEL_13:
    scResourceLoadResult::scResourceLoadResult(a1);
  }
  else
  {
    scResourceMap::Lock::unlock(v21);
    if ( SHIDWORD(v22) >= 8 )
      v9 = v23;
    else
      v9 = &v23;
    if ( (*a2 & 1) != 0 )
      v10 = *(a2 + 16);
    else
      v10 = a2 + 1;
    (*(*v8 + 16LL))(&v20, v8, v9, v10, a2 + 24);
    scResourceMap::Lock::lock(v21);
    v11 = std::__tree<std::__value_type<std::string,std::unique_ptr<scResourceData>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::unique_ptr<scResourceData>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::unique_ptr<scResourceData>>>>::find<std::string>(
            ResourceDataMap,
            a2);
    if ( ResourceDataMap + 8 != v11 )
    {
      v12 = *(v11 + 56);
      if ( *v12 == v8 )
      {
        v13 = atomic_load(v8 + 112);
        if ( (v13 & 1) != 0 )
        {
          v14 = v12[1];
          v15 = (v12[2] - v14);
          if ( (v15 >> 3) )
          {
            v16 = 0;
            v17 = 8LL * (v15 >> 3) - 8;
            while ( 1 )
            {
              v18 = *&v14[v16];
              v19 = atomic_load((v18 + 32));
              if ( v19 == 1 && (ResourceManager::isReady(v18) & 1) != 0 )
                atomic_store(3u, (v18 + 32));
              if ( v17 == v16 )
                break;
              v14 = v12[1];
              v16 += 8;
            }
          }
        }
      }
    }
    *a1 = v20;
  }
  scResourceMap::Lock::~Lock(v21);
  String::~String(&v22);
}
// 8F2DA0: using guessed type _QWORD scResourceMap::getResourceDataMap(scResourceMap *__hidden this);
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (000000000090B400) ----------------------------------------------------
void __fastcall `anonymous namespace'::randombytes(_BYTE *a1, __int64 a2)
{
  unsigned __int8 v2; // w8
  unsigned __int8 v5; // w8
  unsigned __int8 v6; // w8
  char v7; // w0
  __int64 v8; // x8
  int v9; // w10
  int *v10; // x13
  int v11; // t1
  int v12; // w14
  _OWORD *v13; // x9
  __int64 v14; // x8
  __int64 v15; // d0
  __int64 v16; // d1
  __int128 v17; // off
  __int128 v18; // q0
  __int64 v19; // x8
  unsigned int v20[4]; // [xsp+8h] [xbp-A28h] BYREF
  int v21[10]; // [xsp+18h] [xbp-A18h] BYREF
  int v22[624]; // [xsp+40h] [xbp-9F0h] BYREF

  v2 = atomic_load(&`guard variable for'`anonymous namespace'::randombytes(unsigned char *,unsigned long long)::r);
  if ( (v2 & 1) == 0
    && ____cxa_guard_acquire(&`guard variable for'`anonymous namespace'::randombytes(unsigned char *,unsigned long long)::r) )
  {
    randutils::auto_seeded<randutils::seed_seq_fe<4ul,unsigned int,1ul>>::local_entropy();
    randutils::seed_seq_fe<4ul,unsigned int,1ul>::mix_entropy<unsigned int *>(v20, v21, v22);
    v8 = 0;
    v9 = -1957561891;
    v10 = v20;
    do
    {
      v11 = *v10++;
      v12 = v11 ^ v9;
      v9 *= 1492356589;
      v22[v8++] = (v12 * v9) ^ ((v12 * v9) >> 16);
      if ( v10 == v21 )
        v10 = v20;
    }
    while ( v8 != 624 );
    v13 = &unk_11F5000;
    v14 = 0;
    do
    {
      v15 = *&v22[v14];
      v16 = *&v22[v14 + 2];
      v14 += 4;
      *&v17 = v15;
      *(&v17 + 1) = HIDWORD(v15);
      v18 = v17;
      *&v17 = v16;
      *(&v17 + 1) = HIDWORD(v16);
      *(v13 - 1) = v18;
      *v13 = v17;
      v13 += 2;
    }
    while ( v14 != 624 );
    qword_11F6370 = 0;
    if ( !(`anonymous namespace'::randombytes(unsigned char *,unsigned long long)::r[0] >> 31) )
    {
      v19 = 1;
      while ( !`anonymous namespace'::randombytes(unsigned char *,unsigned long long)::r[v19] )
      {
        if ( ++v19 == 624 )
        {
          `anonymous namespace'::randombytes(unsigned char *,unsigned long long)::r[0] = 0x80000000LL;
          break;
        }
      }
    }
    ____cxa_guard_release(&`guard variable for'`anonymous namespace'::randombytes(unsigned char *,unsigned long long)::r);
  }
  v5 = atomic_load(&`guard variable for'`anonymous namespace'::randombytes(unsigned char *,unsigned long long)::discard);
  if ( (v5 & 1) == 0
    && ____cxa_guard_acquire(&`guard variable for'`anonymous namespace'::randombytes(unsigned char *,unsigned long long)::discard) )
  {
    __memcpy(
      &`anonymous namespace'::randombytes(unsigned char *,unsigned long long)::discard,
      `anonymous namespace'::randombytes(unsigned char *,unsigned long long)::r,
      0x1388u);
    dword_11F97C8 = 0;
    ____cxa_guard_release(&`guard variable for'`anonymous namespace'::randombytes(unsigned char *,unsigned long long)::discard);
  }
  v6 = atomic_load(&`guard variable for'`anonymous namespace'::randombytes(unsigned char *,unsigned long long)::d);
  if ( (v6 & 1) != 0
    || !____cxa_guard_acquire(&`guard variable for'`anonymous namespace'::randombytes(unsigned char *,unsigned long long)::d) )
  {
    if ( !a2 )
      return;
  }
  else
  {
    `anonymous namespace'::randombytes(unsigned char *,unsigned long long)::d = 0xFF00000000LL;
    ____cxa_guard_release(&`guard variable for'`anonymous namespace'::randombytes(unsigned char *,unsigned long long)::d);
    if ( !a2 )
      return;
  }
  do
  {
    std::uniform_int_distribution<unsigned int>::operator()<std::discard_block_engine<std::mersenne_twister_engine<unsigned long,32ul,624ul,397ul,31ul,2567483615ul,11ul,4294967295ul,7ul,2636928640ul,15ul,4022730752ul,18ul,1812433253ul>,10ul,1ul>>();
    --a2;
    *a1++ = v7;
  }
  while ( a2 );
}
// 90B478: variable 'v7' is possibly undefined
// 11EF188: using guessed type char `guard variable for'`anonymous namespace'::randombytes(unsigned char *,unsigned long long)::d;
// 11F4FF0: using guessed type __int64 `anonymous namespace'::randombytes(unsigned char *,unsigned long long)::r[];
// 11F6370: using guessed type __int64 qword_11F6370;
// 11F6F60: using guessed type char `guard variable for'`anonymous namespace'::randombytes(unsigned char *,unsigned long long)::r;
// 11F7568: using guessed type __int64 `anonymous namespace'::randombytes(unsigned char *,unsigned long long)::d;
// 11F97C8: using guessed type int dword_11F97C8;
// 11FC070: using guessed type char `guard variable for'`anonymous namespace'::randombytes(unsigned char *,unsigned long long)::discard;
