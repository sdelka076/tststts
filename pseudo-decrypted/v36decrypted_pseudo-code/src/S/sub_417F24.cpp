//
// Group: sub_417F24
// Total functions: 1
//

//----- (0000000000417F24) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_417F24()
{
  char *v0; // x19
  __int64 v1; // x20
  char *v2; // x21
  __int64 v3; // x24
  scResourceMap *v4; // x0
  _QWORD *v5; // x0
  __int64 v6; // x0
  __int64 v7; // x20
  size_t v8; // x0
  size_t v9; // x21
  unsigned __int64 v10; // x23
  char *v11; // x22
  char *v12; // x19
  _QWORD *v13; // x21
  std::__shared_weak_count *v14; // x19
  unsigned __int64 *v15; // x8
  unsigned __int64 v16; // x9
  __int64 v17; // x0
  __int64 v18; // x19
  const char *v19; // x20
  size_t v20; // x0
  size_t v21; // x21
  unsigned __int64 v22; // x23
  char *v23; // x22
  char *v24; // x20
  _QWORD *v25; // x21
  std::__shared_weak_count *v26; // x20
  unsigned __int64 *v27; // x8
  unsigned __int64 v28; // x9
  __int64 v29; // x0
  __int64 v30; // x19
  const char *v31; // x20
  size_t v32; // x0
  size_t v33; // x21
  unsigned __int64 v34; // x23
  char *v35; // x22
  char *v36; // x21
  unsigned __int64 *v37; // x22
  std::__shared_weak_count *v38; // x19
  unsigned __int64 *v39; // x8
  unsigned __int64 v40; // x9
  __int64 v41; // x0
  __int64 v42; // x19
  const char *v43; // x20
  size_t v44; // x0
  size_t v45; // x21
  unsigned __int64 v46; // x23
  char *v47; // x22
  __int64 v48; // x0
  __int64 v49; // x19
  const char *v50; // x20
  size_t v51; // x0
  size_t v52; // x21
  unsigned __int64 v53; // x23
  char *v54; // x22
  __int64 v55; // x0
  __int64 v56; // x19
  const char *v57; // x20
  size_t v58; // x0
  size_t v59; // x21
  unsigned __int64 v60; // x23
  char *v61; // x22
  __int128 v62; // [xsp-868h] [xbp-868h] BYREF
  void *v63; // [xsp-858h] [xbp-858h]
  _DWORD v64[2]; // [xsp-850h] [xbp-850h] BYREF
  const char *v65; // [xsp-848h] [xbp-848h] BYREF
  __int64 v66; // [xsp-840h] [xbp-840h] BYREF
  size_t v67; // [xsp-838h] [xbp-838h]
  void *v68; // [xsp-830h] [xbp-830h]
  __int128 v69; // [xsp-828h] [xbp-828h] BYREF
  void *v70; // [xsp-818h] [xbp-818h]
  _DWORD v71[2]; // [xsp-810h] [xbp-810h] BYREF
  const char *v72; // [xsp-808h] [xbp-808h] BYREF
  __int64 v73; // [xsp-800h] [xbp-800h] BYREF
  size_t v74; // [xsp-7F8h] [xbp-7F8h]
  void *v75; // [xsp-7F0h] [xbp-7F0h]
  __int128 v76; // [xsp-7E8h] [xbp-7E8h] BYREF
  void *v77; // [xsp-7D8h] [xbp-7D8h]
  _DWORD v78[2]; // [xsp-7D0h] [xbp-7D0h] BYREF
  const char *v79; // [xsp-7C8h] [xbp-7C8h] BYREF
  __int64 v80; // [xsp-7C0h] [xbp-7C0h] BYREF
  size_t v81; // [xsp-7B8h] [xbp-7B8h]
  void *v82; // [xsp-7B0h] [xbp-7B0h]
  __int64 v83; // [xsp-7A8h] [xbp-7A8h] BYREF
  __int64 v84; // [xsp-7A0h] [xbp-7A0h]
  void *v85; // [xsp-798h] [xbp-798h]
  __int64 v86; // [xsp-790h] [xbp-790h] BYREF
  size_t v87; // [xsp-788h] [xbp-788h]
  char *v88; // [xsp-780h] [xbp-780h]
  _DWORD v89[2]; // [xsp-778h] [xbp-778h] BYREF
  const char *v90; // [xsp-770h] [xbp-770h] BYREF
  __int64 v91; // [xsp-768h] [xbp-768h] BYREF
  size_t v92; // [xsp-760h] [xbp-760h]
  char *v93; // [xsp-758h] [xbp-758h]
  __int64 v94; // [xsp-750h] [xbp-750h] BYREF
  size_t v95; // [xsp-748h] [xbp-748h]
  char *v96; // [xsp-740h] [xbp-740h]
  _BYTE v97[24]; // [xsp-738h] [xbp-738h] BYREF
  _BYTE v98[16]; // [xsp-720h] [xbp-720h] BYREF
  _QWORD *v99; // [xsp-710h] [xbp-710h] BYREF
  unsigned __int64 *v100; // [xsp-708h] [xbp-708h]

  scMultithreadedLoadingManager::initialize(*v2, v2[1]);
  scResourceMap::getInstanceLock(v97);
  v4 = scResourceMap::Lock::operator->(v97);
  scResourceMap::init(v4);
  scResourceMap::Lock::~Lock(v97);
  if ( sp_factory != v1 )
  {
    if ( sp_factory )
      (*(*sp_factory + 8LL))();
    sp_factory = 0;
  }
  sp_factory = v1;
  if ( v0 )
    String::operator=(s_resourcePath, v0);
  else
    String::operator=(s_resourcePath, &str_14_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12324);
  Path::tempPath(v98);
  ResourceManager::removeFolder(v98);
  String::~String(v98);
  scFilesystem::getInstance();
  scFilesystem::init(v5);
  scFilesystem::getInstance();
  v7 = v6;
  v95 = 0;
  v94 = 0;
  v96 = 0;
  v8 = __strlen(v0);
  v9 = v8;
  if ( v8 >= 0xFFFFFFFFFFFFFFF0LL )
    __abort();
  if ( v8 < 0x17 )
  {
    LOBYTE(v94) = 2 * v8;
    v11 = &v94 + 1;
    if ( !v8 )
      goto LABEL_14;
  }
  else
  {
    v10 = (v8 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v11 = ___Znwm(v10);
    v96 = v11;
    v94 = v10 | 1;
    v95 = v9;
  }
  __memcpy(v11, v0, v9);
LABEL_14:
  v11[v9] = 0;
  if ( (v94 & 1) != 0 )
    v12 = v96;
  else
    v12 = &v94 + 1;
  v13 = ___Znwm(0x78u);
  v13[2] = 0;
  v13[1] = 0;
  *v13 = off_D79F40;
  scFSAndroidAssets::scFSAndroidAssets((v13 + 3), v12, v7, "data:", 1);
  *(v7 + 152) = v13 + 3;
  v14 = *(v7 + 160);
  *(v7 + 160) = v13;
  if ( v14 )
  {
    v15 = (v14 + 8);
    do
      v16 = __ldaxr(v15);
    while ( __stlxr(v16 - 1, v15) );
    if ( !v16 )
    {
      (*(*v14 + 16LL))(v14);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v14);
    }
  }
  if ( (v94 & 1) != 0 )
    ___ZdlPv(v96);
  scFilesystem::getInstance();
  v18 = v17;
  Path::updatePath(v89);
  if ( v89[1] >= 8 )
    v19 = v90;
  else
    v19 = &v90;
  v91 = 0;
  v93 = 0;
  v92 = 0;
  v20 = __strlen(v19);
  v21 = v20;
  if ( v20 >= 0xFFFFFFFFFFFFFFF0LL )
    __abort();
  if ( v20 < 0x17 )
  {
    LOBYTE(v91) = 2 * v20;
    v23 = &v91 + 1;
    if ( !v20 )
      goto LABEL_33;
  }
  else
  {
    v22 = (v20 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v23 = ___Znwm(v22);
    v93 = v23;
    v91 = v22 | 1;
    v92 = v21;
  }
  __memcpy(v23, v19, v21);
LABEL_33:
  v23[v21] = 0;
  if ( (v91 & 1) != 0 )
    v24 = v93;
  else
    v24 = &v91 + 1;
  v25 = ___Znwm(0x78u);
  v25[2] = 0;
  v25[1] = 0;
  *v25 = off_D7C7D0;
  scFSLayerDirectory::scFSLayerDirectory((v25 + 3), v24, v18, "update:", 0);
  *(v18 + 168) = v25 + 3;
  v26 = *(v18 + 176);
  *(v18 + 176) = v25;
  if ( v26 )
  {
    v27 = (v26 + 8);
    do
      v28 = __ldaxr(v27);
    while ( __stlxr(v28 - 1, v27) );
    if ( !v28 )
    {
      (*(*v26 + 16LL))(v26);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v26);
    }
  }
  if ( (v91 & 1) != 0 )
    ___ZdlPv(v93);
  String::~String(v89);
  if ( ResourceManager::sm_extraResourcePath )
  {
    scFilesystem::getInstance();
    v30 = v29;
    if ( dword_11F77FC >= 8 )
      v31 = off_11F7800;
    else
      v31 = &off_11F7800;
    v86 = 0;
    v88 = 0;
    v87 = 0;
    v32 = __strlen(v31);
    v33 = v32;
    if ( v32 >= 0xFFFFFFFFFFFFFFF0LL )
      __abort();
    if ( v32 < 0x17 )
    {
      LOBYTE(v86) = 2 * v32;
      v35 = &v86 + 1;
      if ( !v32 )
      {
LABEL_53:
        v35[v33] = 0;
        v84 = 0;
        v85 = 0;
        v83 = 16;
        *(v3 + 65) = 0x3A736F6E6F726863LL;
        BYTE1(v84) = 0;
        if ( (v86 & 1) != 0 )
          v36 = v88;
        else
          v36 = &v86 + 1;
        v37 = ___Znwm(0x78u);
        v37[2] = 0;
        v37[1] = 0;
        *v37 = off_D7C7D0;
        scFSLayerDirectory::scFSLayerDirectory((v37 + 3), v36, v30, &v83 + 1, 0);
        v99 = v37 + 3;
        v100 = v37;
        scFilesystem::addLayer(v30, &v99);
        v38 = v100;
        if ( v100 )
        {
          v39 = v100 + 1;
          do
            v40 = __ldaxr(v39);
          while ( __stlxr(v40 - 1, v39) );
          if ( !v40 )
          {
            (*(*v38 + 16LL))(v38);
            ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v38);
          }
        }
        if ( (v83 & 1) != 0 )
          ___ZdlPv(v85);
        if ( (v86 & 1) != 0 )
          ___ZdlPv(v88);
        goto LABEL_65;
      }
    }
    else
    {
      v34 = (v32 + 16) & 0xFFFFFFFFFFFFFFF0LL;
      v35 = ___Znwm(v34);
      v88 = v35;
      v86 = v34 | 1;
      v87 = v33;
    }
    __memcpy(v35, v31, v33);
    goto LABEL_53;
  }
LABEL_65:
  scFilesystem::getInstance();
  v42 = v41;
  Path::cachePath(v78);
  if ( v78[1] >= 8 )
    v43 = v79;
  else
    v43 = &v79;
  v80 = 0;
  v82 = 0;
  v81 = 0;
  v44 = __strlen(v43);
  v45 = v44;
  if ( v44 >= 0xFFFFFFFFFFFFFFF0LL )
    __abort();
  if ( v44 < 0x17 )
  {
    LOBYTE(v80) = 2 * v44;
    v47 = &v80 + 1;
    if ( !v44 )
      goto LABEL_74;
  }
  else
  {
    v46 = (v44 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v47 = ___Znwm(v46);
    v82 = v47;
    v80 = v46 | 1;
    v81 = v45;
  }
  __memcpy(v47, v43, v45);
LABEL_74:
  v47[v45] = 0;
  v77 = 0;
  *(&v76 + 1) = 0;
  LOBYTE(v76) = 12;
  qmemcpy((v3 + 1), "cache:", 6);
  BYTE7(v76) = 0;
  scFilesystem::addSpecialDirectory(v42, &v80, &v76);
  if ( (v76 & 1) != 0 )
    ___ZdlPv(v77);
  if ( (v80 & 1) != 0 )
    ___ZdlPv(v82);
  String::~String(v78);
  scFilesystem::getInstance();
  v49 = v48;
  Path::savePath(v71);
  if ( v71[1] >= 8 )
    v50 = v72;
  else
    v50 = &v72;
  v73 = 0;
  v75 = 0;
  v74 = 0;
  v51 = __strlen(v50);
  v52 = v51;
  if ( v51 >= 0xFFFFFFFFFFFFFFF0LL )
    __abort();
  if ( v51 < 0x17 )
  {
    LOBYTE(v73) = 2 * v51;
    v54 = &v73 + 1;
    if ( !v51 )
      goto LABEL_87;
  }
  else
  {
    v53 = (v51 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v54 = ___Znwm(v53);
    v75 = v54;
    v73 = v53 | 1;
    v74 = v52;
  }
  __memcpy(v54, v50, v52);
LABEL_87:
  v54[v52] = 0;
  v70 = 0;
  v69 = 0xAu;
  qmemcpy(&v69 + 1, "save:", 5);
  scFilesystem::addSpecialDirectory(v49, &v73, &v69);
  if ( (v69 & 1) != 0 )
    ___ZdlPv(v70);
  if ( (v73 & 1) != 0 )
    ___ZdlPv(v75);
  String::~String(v71);
  scFilesystem::getInstance();
  v56 = v55;
  Path::tempPath(v64);
  if ( v64[1] >= 8 )
    v57 = v65;
  else
    v57 = &v65;
  v66 = 0;
  v68 = 0;
  v67 = 0;
  v58 = __strlen(v57);
  v59 = v58;
  if ( v58 >= 0xFFFFFFFFFFFFFFF0LL )
    __abort();
  if ( v58 < 0x17 )
  {
    LOBYTE(v66) = 2 * v58;
    v61 = &v66 + 1;
    if ( !v58 )
      goto LABEL_100;
  }
  else
  {
    v60 = (v58 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v61 = ___Znwm(v60);
    v68 = v61;
    v66 = v60 | 1;
    v67 = v59;
  }
  __memcpy(v61, v57, v59);
LABEL_100:
  v61[v59] = 0;
  v63 = 0;
  v62 = 0xAu;
  qmemcpy(&v62 + 1, "temp:", 5);
  scFilesystem::addSpecialDirectory(v56, &v66, &v62);
  if ( (v62 & 1) != 0 )
    ___ZdlPv(v63);
  if ( (v66 & 1) != 0 )
    ___ZdlPv(v68);
  String::~String(v64);
  ResourceManager::checkFingerprintVersion();
}
// 4187C8: positive sp value 870 has been found
// 417F24: could not find valid save-restore pair for x22
// 417F24: could not find valid save-restore pair for x23
// 417F24: could not find valid save-restore pair for x28
// 417F24: variable 'v2' is possibly undefined
// 417F58: variable 'v1' is possibly undefined
// 417F84: variable 'v0' is possibly undefined
// 417FD0: variable 'v5' is possibly undefined
// 417FD8: variable 'v6' is possibly undefined
// 418120: variable 'v17' is possibly undefined
// 4182A0: variable 'v29' is possibly undefined
// 418374: variable 'v3' is possibly undefined
// 418454: variable 'v41' is possibly undefined
// 418570: variable 'v48' is possibly undefined
// 418690: variable 'v55' is possibly undefined
// 25A9D0: using guessed type __int64 __fastcall scResourceMap::init(scResourceMap *__hidden this);
// D79F40: using guessed type __int64 (__fastcall *off_D79F40[3])();
// D7C7D0: using guessed type __int64 (__fastcall *off_D7C7D0[3])();
// 11F0418: using guessed type __int64 sp_factory;
// 11F77F8: using guessed type int ResourceManager::sm_extraResourcePath;
// 11F77FC: using guessed type int dword_11F77FC;
// 11F7800: using guessed type _UNKNOWN *off_11F7800;
// 11FF9C8: using guessed type int s_resourcePath[4];
