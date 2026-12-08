//
// Group: scFilesystem
// Total functions: 29
//

//----- (000000000022971C) ----------------------------------------------------
void __usercall scFilesystem::resolvePath(__int64 a1@<X0>, __int64 a2@<X1>, unsigned __int64 *a3@<X8>)
{
  __int64 v6; // x22
  char v7; // w22
  const char *v8; // x8
  const char *v9; // x21
  size_t v10; // x0
  size_t v11; // x20
  int v12; // w23
  _BYTE *v13; // x19
  std::__shared_weak_count *v14; // x19
  std::__shared_weak_count *v15; // x22
  unsigned __int64 *v16; // x8
  unsigned __int64 v17; // x9
  std::mutex *v18; // x22
  _QWORD *v19; // x24
  _QWORD *v20; // x25
  unsigned __int64 *v21; // x0
  __int64 v22; // x8
  bool v23; // w27
  std::__shared_weak_count *v24; // x23
  unsigned __int64 *v25; // x8
  unsigned __int64 v26; // x9
  std::__shared_weak_count *v27; // x0
  __int64 v28; // x0
  char *v29; // x1
  char v30; // w8
  void *v31; // x8
  __int128 v32; // q0
  __int64 v33; // x0
  char *v34; // x1
  char v35; // w8
  char v36; // w8
  __int128 v37; // q0
  unsigned __int64 v38; // x22
  _BYTE *v39; // x0
  unsigned __int64 *v40; // x8
  unsigned __int64 v41; // x9
  size_t v42; // x21
  const void *v43; // x20
  void *v44; // x19
  size_t v45; // x20
  void *v46; // x21
  void *v47; // x19
  void *v48; // x0
  size_t v49; // x20
  void *v50; // x21
  void *v51; // x19
  size_t v52; // x23
  void *v53; // x0
  void *v54; // x0
  size_t v55; // x22
  void *v56; // x0
  void *v57; // x0
  void *v58; // x21
  size_t v59; // x22
  void *v60; // x0
  size_t v61[2]; // [xsp+8h] [xbp-108h] BYREF
  void *v62; // [xsp+18h] [xbp-F8h]
  size_t v63[2]; // [xsp+20h] [xbp-F0h] BYREF
  void *v64; // [xsp+30h] [xbp-E0h]
  size_t v65[2]; // [xsp+38h] [xbp-D8h] BYREF
  void *v66; // [xsp+48h] [xbp-C8h]
  __int64 v67; // [xsp+50h] [xbp-C0h] BYREF
  std::__shared_weak_count *v68; // [xsp+58h] [xbp-B8h]
  _BYTE v69[16]; // [xsp+60h] [xbp-B0h] BYREF
  void *v70; // [xsp+70h] [xbp-A0h]
  void *v71[2]; // [xsp+78h] [xbp-98h] BYREF
  void *v72; // [xsp+88h] [xbp-88h]
  __int64 v73; // [xsp+90h] [xbp-80h] BYREF
  unsigned __int64 *v74; // [xsp+98h] [xbp-78h]
  size_t v75[2]; // [xsp+A0h] [xbp-70h] BYREF
  char *v76; // [xsp+B0h] [xbp-60h]

  scPath::scPath(v75, a2);
  if ( (scPath::has_root(v75) & 1) != 0 )
  {
    scFilesystem::getLayerFromRootName(a1, v75, &v73);
    v6 = v73;
    if ( v73 )
    {
      scPath::without_root(v75, v69);
      (*(*v6 + 120LL))(v71, v6, v69);
      v7 = v71[0];
      v8 = v72;
      *a3 = 0;
      a3[1] = 0;
      if ( (v7 & 1) != 0 )
        v9 = v8;
      else
        v9 = v71 + 1;
      a3[2] = 0;
      v10 = __strlen(v9);
      if ( v10 < 0xFFFFFFFFFFFFFFF0LL )
      {
        v11 = v10;
        v12 = v7 & 1;
        if ( v10 >= 0x17 )
        {
          v38 = (v10 + 16) & 0xFFFFFFFFFFFFFFF0LL;
          v39 = ___Znwm(v38);
          a3[1] = v11;
          a3[2] = v39;
          *a3 = v38 | 1;
          v13 = v39;
        }
        else
        {
          *a3 = 2 * v10;
          v13 = a3 + 1;
          if ( !v10 )
          {
            *v13 = 0;
            if ( (v7 & 1) == 0 )
              goto LABEL_10;
            goto LABEL_60;
          }
        }
        __memcpy(v13, v9, v11);
        v13[v11] = 0;
        if ( !v12 )
        {
LABEL_10:
          if ( (v69[0] & 1) == 0 )
            goto LABEL_11;
          goto LABEL_61;
        }
LABEL_60:
        ___ZdlPv(v72);
        if ( (v69[0] & 1) == 0 )
        {
LABEL_11:
          v14 = v74;
          if ( !v74 )
            goto LABEL_78;
          goto LABEL_62;
        }
LABEL_61:
        ___ZdlPv(v70);
        v14 = v74;
        if ( !v74 )
          goto LABEL_78;
LABEL_62:
        v40 = (v14 + 8);
        do
          v41 = __ldaxr(v40);
        while ( __stlxr(v41 - 1, v40) );
        if ( v41 )
        {
LABEL_78:
          if ( (v75[0] & 1) == 0 )
            return;
          goto LABEL_79;
        }
        (*(*v14 + 16LL))(v14);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v14);
        if ( (v75[0] & 1) == 0 )
          return;
LABEL_79:
        ___ZdlPv(v76);
        return;
      }
LABEL_102:
      __abort();
    }
    v15 = v74;
    if ( v74 )
    {
      v16 = v74 + 1;
      do
        v17 = __ldaxr(v16);
      while ( __stlxr(v17 - 1, v16) );
      if ( !v17 )
      {
        (*(*v15 + 16LL))(v15);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v15);
      }
    }
  }
  v18 = (a1 + 8);
  ___ZNSt6__ndk15mutex4lockEv((a1 + 8));
  v19 = *(a1 + 48);
  v20 = *(a1 + 56);
  if ( v19 == v20 )
  {
LABEL_37:
    ___ZNSt6__ndk15mutex6unlockEv((a1 + 8));
    if ( !*(a1 + 144) )
    {
      v33 = *(a1 + 168);
      if ( v33 )
      {
        v34 = (v75[0] & 1) != 0 ? v76 : v75 + 1;
        if ( ((*(*v33 + 72LL))(v33, v34) & 1) != 0 )
        {
          (*(**(a1 + 168) + 120LL))(v63, *(a1 + 168), v75);
          v35 = v63[0];
          *a3 = 0;
          a3[1] = 0;
          a3[2] = 0;
          if ( (v35 & 1) == 0 )
          {
            v31 = v64;
            v32 = *v63;
LABEL_47:
            a3[2] = v31;
            *a3 = v32;
            if ( (v75[0] & 1) == 0 )
              return;
            goto LABEL_79;
          }
          v49 = v63[1];
          if ( v63[1] >= 0xFFFFFFFFFFFFFFF0LL )
            goto LABEL_102;
          v58 = v64;
          if ( v63[1] >= 0x17 )
          {
            v59 = (v63[1] + 16) & 0xFFFFFFFFFFFFFFF0LL;
            v60 = ___Znwm(v59);
            a3[1] = v49;
            a3[2] = v60;
            *a3 = v59 | 1;
            v51 = v60;
          }
          else
          {
            *a3 = 2 * LOBYTE(v63[1]);
            v51 = a3 + 1;
            if ( !v49 )
              goto LABEL_99;
          }
          __memcpy(v51, v58, v49);
LABEL_99:
          v57 = v64;
LABEL_100:
          *(v51 + v49) = 0;
          ___ZdlPv(v57);
          if ( (v75[0] & 1) != 0 )
            goto LABEL_79;
          return;
        }
      }
    }
    v28 = *(a1 + 152);
    if ( v28 )
    {
      v29 = (v75[0] & 1) != 0 ? v76 : v75 + 1;
      if ( ((*(*v28 + 72LL))(v28, v29) & 1) != 0 )
      {
        (*(**(a1 + 152) + 120LL))(v61, *(a1 + 152), v75);
        v30 = v61[0];
        *a3 = 0;
        a3[1] = 0;
        a3[2] = 0;
        if ( (v30 & 1) == 0 )
        {
          v31 = v62;
          v32 = *v61;
          goto LABEL_47;
        }
        v49 = v61[1];
        if ( v61[1] >= 0xFFFFFFFFFFFFFFF0LL )
          goto LABEL_102;
        v50 = v62;
        if ( v61[1] >= 0x17 )
        {
          v55 = (v61[1] + 16) & 0xFFFFFFFFFFFFFFF0LL;
          v56 = ___Znwm(v55);
          a3[1] = v49;
          a3[2] = v56;
          *a3 = v55 | 1;
          v51 = v56;
        }
        else
        {
          *a3 = 2 * LOBYTE(v61[1]);
          v51 = a3 + 1;
          if ( !v49 )
            goto LABEL_92;
        }
        __memcpy(v51, v50, v49);
LABEL_92:
        v57 = v62;
        goto LABEL_100;
      }
    }
    *a3 = 0;
    a3[1] = 0;
    a3[2] = 0;
    if ( (*a2 & 1) == 0 )
    {
      v31 = *(a2 + 16);
      v32 = *a2;
      goto LABEL_47;
    }
    v42 = *(a2 + 8);
    if ( v42 >= 0xFFFFFFFFFFFFFFF0LL )
      goto LABEL_102;
    v43 = *(a2 + 16);
    if ( v42 >= 0x17 )
    {
      v48 = ___Znwm((v42 + 16) & 0xFFFFFFFFFFFFFFF0LL);
      a3[1] = v42;
      a3[2] = v48;
      *a3 = (v42 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
      v44 = v48;
    }
    else
    {
      *a3 = 2 * v42;
      v44 = a3 + 1;
      if ( !v42 )
        goto LABEL_77;
    }
    __memcpy(v44, v43, v42);
LABEL_77:
    *(v44 + v42) = 0;
    goto LABEL_78;
  }
  if ( *(a1 + 144) )
    goto LABEL_23;
LABEL_20:
  if ( ((*(**v19 + 72LL))() & 1) == 0 )
  {
    while ( 1 )
    {
      v19 += 2;
      if ( v19 == v20 )
        goto LABEL_37;
      if ( !*(a1 + 144) )
        goto LABEL_20;
LABEL_23:
      (*(**v19 + 128LL))(&v67);
      if ( v68 )
      {
        v21 = ___ZNSt6__ndk119__shared_weak_count4lockEv(v68);
        v22 = v67;
        if ( !v21 )
          v22 = 0;
        v23 = *(a1 + 168) == v22;
        if ( v21 )
        {
          v24 = v21;
          v25 = v21 + 1;
          do
            v26 = __ldaxr(v25);
          while ( __stlxr(v26 - 1, v25) );
          if ( !v26 )
          {
            (*(*v21 + 16))(v21);
            ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v24);
            v27 = v68;
            if ( !v68 )
              goto LABEL_35;
LABEL_34:
            ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v27);
            goto LABEL_35;
          }
        }
      }
      else
      {
        v23 = *(a1 + 168) == 0;
      }
      v27 = v68;
      if ( v68 )
        goto LABEL_34;
LABEL_35:
      if ( !v23 )
        goto LABEL_20;
    }
  }
  (*(**v19 + 120LL))(v65, *v19, v75);
  v36 = v65[0];
  *a3 = 0;
  a3[1] = 0;
  a3[2] = 0;
  if ( (v36 & 1) == 0 )
  {
    v37 = *v65;
    a3[2] = v66;
    *a3 = v37;
    goto LABEL_88;
  }
  v45 = v65[1];
  if ( v65[1] >= 0xFFFFFFFFFFFFFFF0LL )
    goto LABEL_102;
  v46 = v66;
  if ( v65[1] >= 0x17 )
  {
    v52 = (v65[1] + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v53 = ___Znwm(v52);
    a3[1] = v45;
    a3[2] = v53;
    *a3 = v52 | 1;
    v47 = v53;
  }
  else
  {
    *a3 = 2 * LOBYTE(v65[1]);
    v47 = a3 + 1;
    if ( !v45 )
      goto LABEL_87;
  }
  __memcpy(v47, v46, v45);
LABEL_87:
  v54 = v66;
  *(v47 + v45) = 0;
  ___ZdlPv(v54);
LABEL_88:
  ___ZNSt6__ndk15mutex6unlockEv(v18);
  if ( (v75[0] & 1) != 0 )
    goto LABEL_79;
}

//----- (00000000002556D4) ----------------------------------------------------
__int64 __fastcall scFilesystem::refresh(__int64 a1)
{
  __int64 v2; // x0
  std::mutex *v3; // x19
  __int64 *v4; // x20
  __int64 *v5; // x21
  __int64 v6; // t1

  (*(**(a1 + 152) + 56LL))(*(a1 + 152));
  v2 = *(a1 + 168);
  if ( v2 )
    (*(*v2 + 56LL))(v2);
  v3 = (a1 + 8);
  ___ZNSt6__ndk15mutex4lockEv((a1 + 8));
  v5 = *(a1 + 48);
  v4 = *(a1 + 56);
  while ( v4 != v5 )
  {
    v6 = *v5;
    v5 += 2;
    (*(*v6 + 56LL))(v6);
  }
  return ___ZNSt6__ndk15mutex6unlockEv(v3);
}

//----- (00000000002E3C68) ----------------------------------------------------
void __fastcall scFilesystem::unloadPackfile(__int64 a1, __int64 a2)
{
  __int64 v2; // x9
  __int64 v5; // x0
  _QWORD *v6; // x21
  __int64 v7; // x0
  _QWORD *v8; // x9
  __int64 v9; // x20
  _QWORD *v10; // x8
  __int64 v11; // x9
  __int64 v12; // x10
  _QWORD *v13; // t1
  __int64 *v14; // x0
  __int64 *v15; // x25
  __int64 v16; // x8
  __int128 v17; // q0
  size_t v18; // x21
  const void *v19; // x22
  char *v20; // x23
  unsigned __int64 v21; // x9
  size_t v22; // x2
  unsigned __int64 v23; // x11
  void *v24; // x21
  const void *v25; // x0
  unsigned __int8 *v26; // x1
  unsigned __int8 *v27; // x10
  char v28; // w21
  int v29; // w22
  __int64 *v30; // x23
  __int64 *v31; // x22
  __int64 v32; // x8
  __int64 v33; // x9
  std::__shared_weak_count *v34; // x21
  unsigned __int64 *v35; // x8
  unsigned __int64 v36; // x9
  std::__shared_weak_count *v37; // x21
  unsigned __int64 *v38; // x8
  unsigned __int64 v39; // x9
  __int128 v40; // [xsp+0h] [xbp-80h] BYREF
  void *v41; // [xsp+10h] [xbp-70h]
  unsigned __int64 v42[2]; // [xsp+18h] [xbp-68h] BYREF
  void *v43; // [xsp+28h] [xbp-58h]

  v2 = `anonymous namespace'::s_instance;
  if ( !`anonymous namespace'::s_instance )
  {
    v5 = ___Znwm(0xB8u);
    *v5 = &off_D78500;
    *(v5 + 88) = 0;
    *(v5 + 96) = 0;
    *(v5 + 80) = 0;
    *(v5 + 72) = v5 + 80;
    v2 = v5;
    *(v5 + 8) = 0u;
    *(v5 + 24) = 0u;
    *(v5 + 40) = 0u;
    *(v5 + 56) = 0u;
    *(v5 + 104) = 0;
    *(v5 + 112) = 0;
    *(v5 + 128) = 0;
    *(v5 + 136) = 0;
    *(v5 + 144) = 0;
    *(v5 + 168) = 0u;
    *(v5 + 152) = 0u;
    *(v5 + 120) = v5 + 128;
    `anonymous namespace'::s_instance = v5;
  }
  scFilesystem::resolvePath(v2, a2, v42);
  v6 = (a1 + 120);
  v7 = std::__tree<std::string>::find<std::string>(a1 + 120, v42);
  if ( a1 + 128 == v7 )
    goto LABEL_71;
  v8 = *(v7 + 8);
  v9 = v7;
  if ( v8 )
  {
    do
    {
      v10 = v8;
      v8 = *v8;
    }
    while ( v8 );
  }
  else
  {
    v11 = v7 + 16;
    v10 = *(v7 + 16);
    if ( *v10 != v7 )
    {
      do
      {
        v12 = *v11;
        v13 = *(*v11 + 16LL);
        v11 = *v11 + 16LL;
        v10 = v13;
      }
      while ( *v13 != v12 );
    }
  }
  if ( *v6 == v7 )
    *v6 = v10;
  v14 = *(a1 + 128);
  --*(a1 + 136);
  std::__tree_remove<std::__tree_node_base<void *> *>(v14, v9);
  if ( (*(v9 + 32) & 1) != 0 )
    ___ZdlPv(*(v9 + 48));
  ___ZdlPv(v9);
  ___ZNSt6__ndk15mutex4lockEv((a1 + 8));
  v15 = *(a1 + 48);
  if ( *(a1 + 56) == v15 )
    goto LABEL_70;
  while ( 1 )
  {
    if ( ((*(**v15 + 24LL))(*v15) & 1) == 0 )
      goto LABEL_17;
    v16 = *v15;
    v41 = 0;
    v40 = 0u;
    if ( (*(v16 + 80) & 1) == 0 )
    {
      v17 = *(v16 + 80);
      v41 = *(v16 + 96);
      v40 = v17;
      goto LABEL_28;
    }
    v18 = *(v16 + 88);
    if ( v18 >= 0xFFFFFFFFFFFFFFF0LL )
      __abort();
    v19 = *(v16 + 96);
    if ( v18 >= 0x17 )
    {
      v20 = ___Znwm((v18 + 16) & 0xFFFFFFFFFFFFFFF0LL);
      *&v40 = (v18 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
      *(&v40 + 1) = v18;
      v41 = v20;
    }
    else
    {
      v20 = &v40 + 1;
      LOBYTE(v40) = 2 * v18;
      if ( !v18 )
        goto LABEL_27;
    }
    __memcpy(v20, v19, v18);
LABEL_27:
    v20[v18] = 0;
LABEL_28:
    v21 = v40 >> 1;
    if ( (v40 & 1) != 0 )
      v22 = *(&v40 + 1);
    else
      v22 = v40 >> 1;
    if ( (v42[0] & 1) != 0 )
      v23 = v42[1];
    else
      v23 = LOBYTE(v42[0]) >> 1;
    if ( v22 != v23 )
      goto LABEL_47;
    v24 = v41;
    v25 = (v40 & 1) != 0 ? v41 : &v40 + 1;
    v26 = (v42[0] & 1) != 0 ? v43 : v42 + 1;
    if ( (v40 & 1) != 0 )
      break;
    v27 = &v40 + 1;
    if ( !v22 )
      goto LABEL_53;
    while ( *v27 == *v26 )
    {
      --v21;
      ++v27;
      ++v26;
      if ( !v21 )
      {
        v28 = 1;
        if ( (v40 & 1) == 0 )
          goto LABEL_16;
        goto LABEL_15;
      }
    }
LABEL_47:
    v28 = 0;
    if ( (v40 & 1) != 0 )
LABEL_15:
      ___ZdlPv(v41);
LABEL_16:
    if ( (v28 & 1) != 0 )
      goto LABEL_53;
LABEL_17:
    v15 += 2;
    if ( *(a1 + 56) == v15 )
      goto LABEL_70;
  }
  if ( v22 )
  {
    v29 = __memcmp(v25, v26, v22);
    ___ZdlPv(v24);
    if ( !v29 )
      goto LABEL_53;
    goto LABEL_17;
  }
  ___ZdlPv(v41);
LABEL_53:
  v30 = *(a1 + 56);
  v31 = v15 + 2;
  if ( v15 + 2 != v30 )
  {
    do
    {
      v32 = *v31;
      v33 = v31[1];
      *v31 = 0;
      v31[1] = 0;
      v34 = v15[1];
      *v15 = v32;
      v15[1] = v33;
      if ( v34 )
      {
        v35 = (v34 + 8);
        do
          v36 = __ldaxr(v35);
        while ( __stlxr(v36 - 1, v35) );
        if ( !v36 )
        {
          (*(*v34 + 16LL))(v34);
          ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v34);
        }
      }
      v31 += 2;
      v15 += 2;
    }
    while ( v31 != v30 );
    v31 = *(a1 + 56);
    goto LABEL_63;
  }
  do
  {
    v37 = *(v31 - 1);
    v31 -= 2;
    if ( v37 )
    {
      v38 = (v37 + 8);
      do
        v39 = __ldaxr(v38);
      while ( __stlxr(v39 - 1, v38) );
      if ( !v39 )
      {
        (*(*v37 + 16LL))(v37);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v37);
      }
    }
LABEL_63:
    ;
  }
  while ( v31 != v15 );
  *(a1 + 56) = v15;
LABEL_70:
  ___ZNSt6__ndk15mutex6unlockEv((a1 + 8));
LABEL_71:
  if ( (v42[0] & 1) != 0 )
    ___ZdlPv(v43);
}
// D78500: using guessed type __int64 (__fastcall *off_D78500)();
// 11F8190: using guessed type __int64 `anonymous namespace'::s_instance;

//----- (00000000003B2BFC) ----------------------------------------------------
__int64 __fastcall scFilesystem::addPackfile(__int64 a1, __int64 *a2, _QWORD *a3)
{
  __int64 v6; // x0
  __int64 v7; // x0
  __int128 v8; // q0
  unsigned int v9; // w19
  size_t v10; // x22
  const void *v11; // x23
  char *v12; // x24
  size_t v13; // x22
  void *v14; // x23
  char *v15; // x24
  unsigned __int64 v16; // x25
  char *Name; // x0
  __int128 *v18; // x0
  unsigned __int64 *v19; // x0
  __int64 v20; // x23
  std::__shared_weak_count *v21; // x22
  unsigned __int64 *v22; // x24
  unsigned __int64 v23; // x8
  std::__shared_weak_count *v24; // x19
  unsigned __int64 *v25; // x8
  unsigned __int64 v26; // x9
  unsigned __int64 v27; // x8
  __int64 v29; // [xsp+8h] [xbp-118h] BYREF
  unsigned __int64 *v30; // [xsp+10h] [xbp-110h]
  _BYTE v31[16]; // [xsp+18h] [xbp-108h] BYREF
  void *v32; // [xsp+28h] [xbp-F8h]
  unsigned __int8 v33[16]; // [xsp+30h] [xbp-F0h] BYREF
  void *v34; // [xsp+40h] [xbp-E0h]
  unsigned __int8 v35[16]; // [xsp+48h] [xbp-D8h] BYREF
  void *v36; // [xsp+58h] [xbp-C8h]
  unsigned __int8 v37[16]; // [xsp+60h] [xbp-C0h] BYREF
  void *v38; // [xsp+70h] [xbp-B0h]
  __int128 v39; // [xsp+78h] [xbp-A8h] BYREF
  void *v40; // [xsp+88h] [xbp-98h]
  __int128 v41; // [xsp+90h] [xbp-90h] BYREF
  void *v42; // [xsp+A0h] [xbp-80h]
  __int128 v43; // [xsp+B0h] [xbp-70h] BYREF
  void *v44; // [xsp+C0h] [xbp-60h]

  if ( (scFile::isOpen(a2) & 1) == 0 )
    return 0;
  v6 = *(a1 + 152);
  if ( !v6 )
  {
    v42 = 0;
    v41 = 0u;
    goto LABEL_14;
  }
  v7 = (*(*v6 + 96LL))(v6);
  v42 = 0;
  v41 = 0u;
  if ( (*v7 & 1) == 0 )
  {
    v8 = *v7;
    v42 = *(v7 + 16);
    v41 = v8;
    goto LABEL_14;
  }
  v10 = *(v7 + 8);
  if ( v10 >= 0xFFFFFFFFFFFFFFF0LL )
    goto LABEL_53;
  v11 = *(v7 + 16);
  if ( v10 >= 0x17 )
  {
    v12 = ___Znwm((v10 + 16) & 0xFFFFFFFFFFFFFFF0LL);
    *&v41 = (v10 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
    *(&v41 + 1) = v10;
    v42 = v12;
  }
  else
  {
    v12 = &v41 + 1;
    LOBYTE(v41) = 2 * v10;
    if ( !v10 )
      goto LABEL_13;
  }
  __memcpy(v12, v11, v10);
LABEL_13:
  v12[v10] = 0;
LABEL_14:
  v44 = 0;
  v43 = 0u;
  if ( (v41 & 1) == 0 )
  {
    v43 = v41;
    v44 = v42;
    goto LABEL_23;
  }
  v13 = *(&v41 + 1);
  if ( *(&v41 + 1) >= 0xFFFFFFFFFFFFFFF0LL )
LABEL_53:
    __abort();
  v14 = v42;
  if ( *(&v41 + 1) >= 0x17u )
  {
    v16 = (*(&v41 + 1) + 16LL) & 0xFFFFFFFFFFFFFFF0LL;
    v15 = ___Znwm(v16);
    *&v43 = v16 | 1;
    *(&v43 + 1) = v13;
    v44 = v15;
  }
  else
  {
    v15 = &v43 + 1;
    LOBYTE(v43) = 2 * BYTE8(v41);
    if ( !*(&v41 + 1) )
      goto LABEL_22;
  }
  __memcpy(v15, v14, v13);
LABEL_22:
  v15[v13] = 0;
LABEL_23:
  scPath::normalize(&v43);
  if ( (v41 & 1) != 0 )
    ___ZdlPv(v42);
  Name = scFile::getName(a2);
  scPath::scPath(v31, Name);
  v18 = (*(**a3 + 96LL))(*a3);
  scPath::make_relative(v31, v18, v33);
  scPath::join(&v43, v33, v35);
  scPath::remove_extension(v35, v37);
  scPath::make_path(v37, &v39);
  if ( (v37[0] & 1) != 0 )
  {
    ___ZdlPv(v38);
    if ( (v35[0] & 1) == 0 )
    {
LABEL_27:
      if ( (v33[0] & 1) == 0 )
        goto LABEL_28;
      goto LABEL_41;
    }
  }
  else if ( (v35[0] & 1) == 0 )
  {
    goto LABEL_27;
  }
  ___ZdlPv(v36);
  if ( (v33[0] & 1) == 0 )
  {
LABEL_28:
    if ( (v31[0] & 1) == 0 )
      goto LABEL_30;
    goto LABEL_29;
  }
LABEL_41:
  ___ZdlPv(v34);
  if ( (v31[0] & 1) != 0 )
LABEL_29:
    ___ZdlPv(v32);
LABEL_30:
  v19 = ___Znwm(0x88u);
  v20 = (v19 + 3);
  v21 = v19;
  v19[2] = 0;
  v19[1] = 0;
  v22 = v19 + 1;
  *v19 = off_D760D8;
  scFSLayerPackfile::scFSLayerPackfile((v19 + 3), a2, &v39, a1);
  if ( ((*(*(v21 + 3) + 16LL))(v20) & 1) != 0 )
  {
    (*(*(v21 + 3) + 136LL))(v20, a3);
    v29 = v20;
    v30 = v21;
    do
      v23 = __ldxr(v22);
    while ( __stxr(v23 + 1, v22) );
    scFilesystem::addLayer(a1, &v29);
    v24 = v30;
    if ( v30 )
    {
      v25 = v30 + 1;
      do
        v26 = __ldaxr(v25);
      while ( __stlxr(v26 - 1, v25) );
      if ( !v26 )
      {
        (*(*v24 + 16LL))(v24);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v24);
      }
    }
    v9 = 1;
  }
  else
  {
    v9 = 0;
  }
  do
    v27 = __ldaxr(v22);
  while ( __stlxr(v27 - 1, v22) );
  if ( v27 )
  {
    if ( (v39 & 1) == 0 )
      goto LABEL_47;
LABEL_51:
    ___ZdlPv(v40);
    if ( (v43 & 1) == 0 )
      return v9;
    goto LABEL_48;
  }
  (*(*v21 + 16LL))(v21);
  ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v21);
  if ( (v39 & 1) != 0 )
    goto LABEL_51;
LABEL_47:
  if ( (v43 & 1) != 0 )
LABEL_48:
    ___ZdlPv(v44);
  return v9;
}
// D760D8: using guessed type __int64 (__fastcall *off_D760D8[2])(std::__shared_weak_count *this);

//----- (00000000003F6270) ----------------------------------------------------
long double scFilesystem::getInstance()
{
  __int64 v0; // x0
  long double result; // q0

  if ( !`anonymous namespace'::s_instance )
  {
    v0 = ___Znwm(0xB8u);
    *v0 = &off_D78500;
    *(v0 + 88) = 0;
    *(v0 + 96) = 0;
    *(v0 + 80) = 0;
    *(v0 + 72) = v0 + 80;
    *(v0 + 8) = 0u;
    *(v0 + 24) = 0u;
    *(v0 + 40) = 0u;
    *(v0 + 56) = 0u;
    *(v0 + 104) = 0;
    *(v0 + 112) = 0;
    *(v0 + 128) = 0;
    *(v0 + 136) = 0;
    *(v0 + 144) = 0;
    *(v0 + 168) = 0u;
    *(v0 + 152) = 0u;
    *(v0 + 120) = v0 + 128;
    `anonymous namespace'::s_instance = v0;
    *&result = 0u;
  }
  return result;
}
// D78500: using guessed type __int64 (__fastcall *off_D78500)();
// 11F8190: using guessed type __int64 `anonymous namespace'::s_instance;

//----- (000000000042E44C) ----------------------------------------------------
__int64 __usercall scFilesystem::getLayerFromPath@<X0>(__int64 a1@<X0>, const char *a2@<X1>, _QWORD *a3@<X8>)
{
  std::mutex *v3; // x19
  _QWORD *v7; // x24
  _QWORD *v8; // x25
  __int64 v9; // x8
  unsigned __int64 *v10; // x8
  unsigned __int64 v11; // x9
  unsigned __int8 *v12; // x23
  size_t v13; // x0
  unsigned __int64 v14; // x8
  unsigned __int64 v15; // x9
  size_t v16; // x2
  unsigned __int8 *v17; // x0

  v3 = (a1 + 8);
  ___ZNSt6__ndk15mutex4lockEv((a1 + 8));
  v7 = *(a1 + 48);
  v8 = *(a1 + 56);
  if ( v7 == v8 )
    goto LABEL_20;
  while ( 1 )
  {
    v12 = (*(**v7 + 96LL))(*v7);
    v13 = __strlen(a2);
    v14 = *v12;
    v15 = *(v12 + 1);
    if ( (v14 & 1) == 0 )
      v15 = v14 >> 1;
    if ( v13 == v15 )
    {
      v16 = v13;
      if ( !v13 )
        break;
      if ( v13 == -1 )
        __abort();
      v17 = (v14 & 1) != 0 ? *(v12 + 2) : v12 + 1;
      if ( !__memcmp(v17, a2, v16) )
        break;
    }
    v7 += 2;
    if ( v8 == v7 )
    {
      v7 = v8;
      break;
    }
  }
  if ( *(a1 + 56) == v7 )
  {
LABEL_20:
    *a3 = 0;
    a3[1] = 0;
  }
  else
  {
    *a3 = *v7;
    v9 = v7[1];
    a3[1] = v9;
    if ( v9 )
    {
      v10 = (v9 + 8);
      do
        v11 = __ldxr(v10);
      while ( __stxr(v11 + 1, v10) );
    }
  }
  return ___ZNSt6__ndk15mutex6unlockEv(v3);
}

//----- (000000000043DE0C) ----------------------------------------------------
void __fastcall scFilesystem::addAllPackfiles(__int64 a1, _QWORD *a2)
{
  __int64 v2; // x19
  unsigned __int8 *v3; // x20
  unsigned __int8 *v4; // x21
  _QWORD **v5; // x22
  __int64 v6; // x27
  unsigned __int64 v7; // x8
  unsigned __int8 *v8; // x9
  __int64 v9; // x10
  unsigned __int8 *v10; // x11
  unsigned __int8 *v11; // x10
  unsigned __int8 *v12; // x12
  __int64 v13; // x13
  int v14; // w14
  int v15; // w15
  __int64 v16; // x9
  __int64 v17; // x8
  __int128 *v18; // x0
  size_t v19; // x23
  void *v20; // x24
  char *v21; // x25
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x23
  _BYTE *v25; // x1
  __int64 v26; // x0
  unsigned __int64 *v27; // x8
  unsigned __int64 *v28; // x8
  unsigned __int64 v29; // x9
  char v30; // w0
  std::__shared_weak_count *v31; // x24
  char v32; // w23
  unsigned __int64 *v33; // x8
  unsigned __int64 v34; // x9
  __int64 v35; // x0
  __int64 *v36; // x0
  __int64 *v37; // x23
  __int64 v38; // x0
  void *v39; // x8
  __int128 v40; // q0
  __int64 v41; // x8
  _QWORD *v42; // x8
  __int64 *v43; // x1
  unsigned __int8 *v44; // x19
  unsigned __int8 *v45; // x8
  unsigned __int8 *v46; // x20
  char v47; // t1
  unsigned __int8 *v48; // x0
  __int64 v49; // x0
  unsigned __int8 *v50; // x20
  unsigned __int8 *v51; // x21
  _QWORD **v52; // x22
  unsigned __int64 v53; // x8
  unsigned __int8 *v54; // x9
  __int64 v55; // x10
  unsigned __int8 *v56; // x11
  unsigned __int8 *v57; // x10
  unsigned __int8 *v58; // x12
  __int64 v59; // x13
  int v60; // w14
  int v61; // w15
  __int64 v62; // x9
  __int64 v63; // x8
  __int128 *v64; // x0
  size_t v65; // x23
  void *v66; // x24
  char *v67; // x25
  _BYTE *v68; // x1
  __int64 v69; // x0
  unsigned __int64 *v70; // x8
  unsigned __int64 *v71; // x8
  unsigned __int64 v72; // x9
  char v73; // w0
  std::__shared_weak_count *v74; // x24
  char v75; // w23
  unsigned __int64 *v76; // x8
  unsigned __int64 v77; // x9
  __int64 v78; // x0
  __int64 *v79; // x0
  __int64 *v80; // x23
  __int64 v81; // x0
  void *v82; // x8
  __int128 v83; // q0
  __int64 v84; // x8
  _QWORD *v85; // x8
  __int64 *v86; // x1
  unsigned __int8 *v87; // x8
  unsigned __int8 *v88; // x19
  char v89; // t1
  unsigned __int8 *v90; // x0
  unsigned __int8 *v91; // [xsp+8h] [xbp-228h]
  __int64 v92; // [xsp+10h] [xbp-220h]
  __int128 v94; // [xsp+28h] [xbp-208h] BYREF
  void *v95; // [xsp+38h] [xbp-1F8h]
  __int64 v96; // [xsp+40h] [xbp-1F0h] BYREF
  unsigned __int64 *v97; // [xsp+48h] [xbp-1E8h]
  __int64 v98; // [xsp+50h] [xbp-1E0h] BYREF
  size_t v99[2]; // [xsp+58h] [xbp-1D8h] BYREF
  void *v100; // [xsp+68h] [xbp-1C8h]
  __int128 v101; // [xsp+70h] [xbp-1C0h] BYREF
  void *v102; // [xsp+80h] [xbp-1B0h]
  unsigned __int8 v103[16]; // [xsp+88h] [xbp-1A8h] BYREF
  void *v104; // [xsp+98h] [xbp-198h]
  _BYTE v105[16]; // [xsp+A0h] [xbp-190h] BYREF
  void *v106; // [xsp+B0h] [xbp-180h]
  unsigned __int8 v107; // [xsp+B8h] [xbp-178h] BYREF
  _BYTE v108[7]; // [xsp+B9h] [xbp-177h] BYREF
  void *v109; // [xsp+C8h] [xbp-168h]
  unsigned __int8 *v110; // [xsp+D0h] [xbp-160h] BYREF
  unsigned __int8 *v111; // [xsp+D8h] [xbp-158h]
  __int128 v112; // [xsp+E8h] [xbp-148h] BYREF
  void *v113; // [xsp+F8h] [xbp-138h]
  __int64 v114; // [xsp+100h] [xbp-130h] BYREF
  unsigned __int64 *v115; // [xsp+108h] [xbp-128h]
  __int64 v116; // [xsp+110h] [xbp-120h] BYREF
  __int128 v117; // [xsp+118h] [xbp-118h] BYREF
  void *v118; // [xsp+128h] [xbp-108h]
  __int128 v119; // [xsp+130h] [xbp-100h] BYREF
  void *v120; // [xsp+140h] [xbp-F0h]
  _BYTE v121[16]; // [xsp+150h] [xbp-E0h] BYREF
  void *v122; // [xsp+160h] [xbp-D0h]
  _BYTE v123[16]; // [xsp+168h] [xbp-C8h] BYREF
  void *v124; // [xsp+178h] [xbp-B8h]
  unsigned __int8 v125; // [xsp+180h] [xbp-B0h] BYREF
  _BYTE v126[7]; // [xsp+181h] [xbp-AFh] BYREF
  _BYTE *v127; // [xsp+190h] [xbp-A0h]
  unsigned __int8 *v128; // [xsp+198h] [xbp-98h] BYREF
  unsigned __int8 *v129; // [xsp+1A0h] [xbp-90h]
  __int64 v130; // [xsp+1B0h] [xbp-80h] BYREF
  unsigned __int64 v131[3]; // [xsp+1B8h] [xbp-78h] BYREF
  __int64 v132; // [xsp+1D0h] [xbp-60h] BYREF

  v2 = a1;
  (*(**(a1 + 152) + 64LL))(&v128, *(a1 + 152), 0);
  v4 = v128;
  v3 = v129;
  if ( v128 != v129 )
  {
    v5 = (v2 + 120);
    v6 = v2 + 128;
    v92 = v2;
    v7 = *v128;
    if ( (v7 & 1) == 0 )
      goto LABEL_6;
LABEL_7:
    v9 = *(v4 + 1);
    v8 = *(v4 + 2);
    while ( 1 )
    {
      v10 = &v8[v9];
      if ( v9 >= 4 )
      {
        v12 = &v8[v9];
        while ( v8[--v9] != 112 )
        {
LABEL_11:
          --v12;
          if ( v9 == 3 )
            goto LABEL_9;
        }
        v13 = 0;
        while ( v13 != -3 )
        {
          v14 = v12[v13 - 2];
          v15 = str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13573[v13-- + 2];
          if ( v14 != v15 )
            goto LABEL_11;
        }
        v11 = v12 - 4;
      }
      else
      {
LABEL_9:
        v11 = v10;
      }
      v16 = v11 - v8;
      if ( v11 == v10 )
        v16 = -1;
      v17 = (v7 & 1) != 0 ? *(v4 + 1) : v7 >> 1;
      if ( v16 == v17 - 4 )
        break;
LABEL_4:
      v4 += 24;
      if ( v4 == v3 )
        goto LABEL_73;
      v7 = *v4;
      if ( (v7 & 1) != 0 )
        goto LABEL_7;
LABEL_6:
      v8 = v4 + 1;
      v9 = v7 >> 1;
    }
    scPath::scPath(v123, v4);
    v18 = (*(**(v2 + 152) + 96LL))(*(v2 + 152));
    scPath::make_relative(v123, v18, &v125);
    if ( (v123[0] & 1) != 0 )
      ___ZdlPv(v124);
    (*(**(v2 + 152) + 32LL))(&v117);
    v120 = 0;
    v119 = 0u;
    if ( (v117 & 1) == 0 )
    {
      v119 = v117;
      v120 = v118;
      goto LABEL_35;
    }
    v19 = *(&v117 + 1);
    if ( *(&v117 + 1) >= 0xFFFFFFFFFFFFFFF0LL )
LABEL_164:
      __abort();
    v20 = v118;
    if ( *(&v117 + 1) >= 0x17u )
    {
      v2 = v92;
      v21 = ___Znwm((*(&v117 + 1) + 16LL) & 0xFFFFFFFFFFFFFFF0LL);
      *&v119 = (v19 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
      *(&v119 + 1) = v19;
      v120 = v21;
    }
    else
    {
      v21 = &v119 + 1;
      LOBYTE(v119) = 2 * BYTE8(v117);
      if ( !*(&v117 + 1) )
        goto LABEL_34;
    }
    __memcpy(v21, v20, v19);
LABEL_34:
    v21[v19] = 0;
LABEL_35:
    scPath::normalize(&v119);
    scPath::join(&v119, &v125, v121);
    if ( (v119 & 1) != 0 )
    {
      ___ZdlPv(v120);
      if ( (v117 & 1) == 0 )
      {
LABEL_37:
        v22 = `anonymous namespace'::s_instance;
        if ( `anonymous namespace'::s_instance )
          goto LABEL_38;
LABEL_45:
        v22 = ___Znwm(0xB8u);
        *v22 = &off_D78500;
        *(v22 + 88) = 0;
        *(v22 + 96) = 0;
        *(v22 + 80) = 0;
        *(v22 + 72) = v22 + 80;
        *(v22 + 8) = 0u;
        *(v22 + 24) = 0u;
        *(v22 + 40) = 0u;
        *(v22 + 56) = 0u;
        *(v22 + 104) = 0;
        *(v22 + 112) = 0;
        *(v22 + 128) = 0;
        *(v22 + 136) = 0;
        *(v22 + 144) = 0;
        *(v22 + 168) = 0u;
        *(v22 + 152) = 0u;
        *(v22 + 120) = v22 + 128;
        `anonymous namespace'::s_instance = v22;
LABEL_38:
        scFilesystem::resolvePath(v22, v121, v131);
        v23 = std::__tree<std::string>::find<std::string>(v5, v131);
        v24 = v23;
        if ( (v131[0] & 1) != 0 )
        {
          ___ZdlPv(v131[2]);
          if ( v6 != v24 )
          {
LABEL_40:
            if ( (v121[0] & 1) == 0 )
              goto LABEL_41;
            goto LABEL_71;
          }
        }
        else if ( v6 != v23 )
        {
          goto LABEL_40;
        }
        if ( (v125 & 1) != 0 )
          v25 = v127;
        else
          v25 = v126;
        v26 = (*(**(v2 + 152) + 80LL))(*(v2 + 152), v25, 2);
        scFile::scFile(&v116, v26);
        v114 = *(v2 + 152);
        v27 = *(v2 + 160);
        v115 = v27;
        if ( v27 )
        {
          v28 = v27 + 1;
          do
            v29 = __ldxr(v28);
          while ( __stxr(v29 + 1, v28) );
        }
        v30 = scFilesystem::processPackFile(v2, &v116, a2, &v114);
        v31 = v115;
        v32 = v30;
        if ( !v115 )
          goto LABEL_57;
        v33 = v115 + 1;
        do
          v34 = __ldaxr(v33);
        while ( __stlxr(v34 - 1, v33) );
        if ( !v34 )
        {
          (*(*v31 + 16LL))(v31);
          ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v31);
          if ( (v32 & 1) == 0 )
            goto LABEL_70;
        }
        else
        {
LABEL_57:
          if ( (v30 & 1) == 0 )
            goto LABEL_70;
        }
        v35 = `anonymous namespace'::s_instance;
        if ( !`anonymous namespace'::s_instance )
        {
          v35 = ___Znwm(0xB8u);
          *v35 = &off_D78500;
          *(v35 + 88) = 0;
          *(v35 + 96) = 0;
          *(v35 + 80) = 0;
          *(v35 + 72) = v35 + 80;
          *(v35 + 8) = 0u;
          *(v35 + 24) = 0u;
          *(v35 + 40) = 0u;
          *(v35 + 56) = 0u;
          *(v35 + 104) = 0;
          *(v35 + 112) = 0;
          *(v35 + 128) = 0;
          *(v35 + 136) = 0;
          *(v35 + 144) = 0;
          *(v35 + 168) = 0u;
          *(v35 + 152) = 0u;
          *(v35 + 120) = v35 + 128;
          `anonymous namespace'::s_instance = v35;
        }
        scFilesystem::resolvePath(v35, v121, &v112);
        v36 = std::__tree<std::string>::__find_equal<std::string>(v5, &v132, &v112);
        if ( *v36 )
        {
          if ( (v112 & 1) == 0 )
            goto LABEL_70;
LABEL_69:
          ___ZdlPv(v113);
          goto LABEL_70;
        }
        v37 = v36;
        v38 = ___Znwm(0x38u);
        v39 = v113;
        v40 = v112;
        v113 = 0;
        v112 = 0u;
        *(v38 + 48) = v39;
        v41 = v132;
        *v38 = 0;
        *(v38 + 8) = 0;
        *(v38 + 32) = v40;
        *(v38 + 16) = v41;
        *v37 = v38;
        v42 = **v5;
        if ( v42 )
        {
          *v5 = v42;
          v43 = *v37;
        }
        else
        {
          v43 = v38;
        }
        std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(*(v2 + 128), v43);
        ++*(v2 + 136);
        if ( (v112 & 1) != 0 )
          goto LABEL_69;
LABEL_70:
        scFile::~scFile(&v116);
        if ( (v121[0] & 1) == 0 )
        {
LABEL_41:
          if ( (v125 & 1) == 0 )
            goto LABEL_4;
LABEL_72:
          ___ZdlPv(v127);
          goto LABEL_4;
        }
LABEL_71:
        ___ZdlPv(v122);
        if ( (v125 & 1) == 0 )
          goto LABEL_4;
        goto LABEL_72;
      }
    }
    else if ( (v117 & 1) == 0 )
    {
      goto LABEL_37;
    }
    ___ZdlPv(v118);
    v22 = `anonymous namespace'::s_instance;
    if ( `anonymous namespace'::s_instance )
      goto LABEL_38;
    goto LABEL_45;
  }
LABEL_73:
  if ( *(v2 + 144) )
    goto LABEL_74;
  v49 = *(v2 + 168);
  if ( !v49 )
    goto LABEL_74;
  (*(*v49 + 64LL))(&v110, v49, 0);
  v51 = v110;
  v50 = v111;
  if ( v110 == v111 )
    goto LABEL_154;
  v52 = (v2 + 120);
  v91 = v111;
  v53 = *v110;
  if ( (v53 & 1) == 0 )
    goto LABEL_87;
LABEL_88:
  v55 = *(v51 + 1);
  v54 = *(v51 + 2);
  while ( 1 )
  {
    v56 = &v54[v55];
    if ( v55 >= 4 )
    {
      v58 = &v54[v55];
      while ( v54[--v55] != 112 )
      {
LABEL_92:
        --v58;
        if ( v55 == 3 )
          goto LABEL_90;
      }
      v59 = 0;
      while ( v59 != -3 )
      {
        v60 = v58[v59 - 2];
        v61 = str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13573[v59-- + 2];
        if ( v60 != v61 )
          goto LABEL_92;
      }
      v57 = v58 - 4;
    }
    else
    {
LABEL_90:
      v57 = v56;
    }
    v62 = v57 - v54;
    if ( v57 == v56 )
      v62 = -1;
    if ( (v53 & 1) != 0 )
      v63 = *(v51 + 1);
    else
      v63 = v53 >> 1;
    if ( v62 == v63 - 4 )
    {
      scPath::scPath(v105, v51);
      v64 = (*(**(v2 + 168) + 96LL))(*(v2 + 168));
      scPath::make_relative(v105, v64, &v107);
      if ( (v105[0] & 1) != 0 )
        ___ZdlPv(v106);
      (*(**(v2 + 168) + 32LL))(v99);
      v102 = 0;
      v101 = 0u;
      if ( (v99[0] & 1) == 0 )
      {
        v101 = *v99;
        v102 = v100;
        goto LABEL_116;
      }
      v65 = v99[1];
      if ( v99[1] >= 0xFFFFFFFFFFFFFFF0LL )
        goto LABEL_164;
      v66 = v100;
      if ( v99[1] >= 0x17 )
      {
        v50 = v91;
        v67 = ___Znwm((v99[1] + 16) & 0xFFFFFFFFFFFFFFF0LL);
        *&v101 = (v65 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
        *(&v101 + 1) = v65;
        v102 = v67;
      }
      else
      {
        v67 = &v101 + 1;
        LOBYTE(v101) = 2 * LOBYTE(v99[1]);
        if ( !v99[1] )
          goto LABEL_115;
      }
      __memcpy(v67, v66, v65);
LABEL_115:
      v67[v65] = 0;
LABEL_116:
      scPath::normalize(&v101);
      scPath::join(&v101, &v107, v103);
      if ( (v101 & 1) != 0 )
        ___ZdlPv(v102);
      if ( (v99[0] & 1) != 0 )
        ___ZdlPv(v100);
      if ( v2 + 128 != std::__tree<std::string>::find<std::string>(v52, v103) )
      {
        if ( (v103[0] & 1) == 0 )
          goto LABEL_122;
        goto LABEL_148;
      }
      if ( (v107 & 1) != 0 )
        v68 = v109;
      else
        v68 = v108;
      v69 = (*(**(v2 + 168) + 80LL))(*(v2 + 168), v68, 2);
      scFile::scFile(&v98, v69);
      v96 = *(v2 + 168);
      v70 = *(v2 + 176);
      v97 = v70;
      if ( v70 )
      {
        v71 = v70 + 1;
        do
          v72 = __ldxr(v71);
        while ( __stxr(v72 + 1, v71) );
      }
      v73 = scFilesystem::processPackFile(v2, &v98, a2, &v96);
      v74 = v97;
      v75 = v73;
      if ( !v97 )
        goto LABEL_134;
      v76 = v97 + 1;
      do
        v77 = __ldaxr(v76);
      while ( __stlxr(v77 - 1, v76) );
      if ( !v77 )
      {
        (*(*v74 + 16LL))(v74);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v74);
        if ( (v75 & 1) == 0 )
          goto LABEL_147;
      }
      else
      {
LABEL_134:
        if ( (v73 & 1) == 0 )
          goto LABEL_147;
      }
      v78 = `anonymous namespace'::s_instance;
      if ( !`anonymous namespace'::s_instance )
      {
        v78 = ___Znwm(0xB8u);
        *v78 = &off_D78500;
        *(v78 + 88) = 0;
        *(v78 + 96) = 0;
        *(v78 + 80) = 0;
        *(v78 + 72) = v78 + 80;
        *(v78 + 8) = 0u;
        *(v78 + 24) = 0u;
        *(v78 + 40) = 0u;
        *(v78 + 56) = 0u;
        *(v78 + 104) = 0;
        *(v78 + 112) = 0;
        *(v78 + 128) = 0;
        *(v78 + 136) = 0;
        *(v78 + 144) = 0;
        *(v78 + 168) = 0u;
        *(v78 + 152) = 0u;
        *(v78 + 120) = v78 + 128;
        `anonymous namespace'::s_instance = v78;
      }
      scFilesystem::resolvePath(v78, v103, &v94);
      v79 = std::__tree<std::string>::__find_equal<std::string>(v52, &v130, &v94);
      if ( *v79 )
      {
        if ( (v94 & 1) == 0 )
          goto LABEL_147;
LABEL_146:
        ___ZdlPv(v95);
        goto LABEL_147;
      }
      v80 = v79;
      v81 = ___Znwm(0x38u);
      v82 = v95;
      v83 = v94;
      v95 = 0;
      v94 = 0u;
      *(v81 + 48) = v82;
      v84 = v130;
      *v81 = 0;
      *(v81 + 8) = 0;
      *(v81 + 32) = v83;
      *(v81 + 16) = v84;
      *v80 = v81;
      v85 = **v52;
      if ( v85 )
      {
        *v52 = v85;
        v86 = *v80;
      }
      else
      {
        v86 = v81;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(*(v2 + 128), v86);
      ++*(v2 + 136);
      if ( (v94 & 1) != 0 )
        goto LABEL_146;
LABEL_147:
      scFile::~scFile(&v98);
      if ( (v103[0] & 1) == 0 )
      {
LABEL_122:
        if ( (v107 & 1) == 0 )
          goto LABEL_85;
LABEL_149:
        ___ZdlPv(v109);
        goto LABEL_85;
      }
LABEL_148:
      ___ZdlPv(v104);
      if ( (v107 & 1) == 0 )
        goto LABEL_85;
      goto LABEL_149;
    }
LABEL_85:
    v51 += 24;
    if ( v51 == v50 )
      break;
    v53 = *v51;
    if ( (v53 & 1) != 0 )
      goto LABEL_88;
LABEL_87:
    v54 = v51 + 1;
    v55 = v53 >> 1;
  }
  v51 = v110;
LABEL_154:
  if ( !v51 )
  {
LABEL_74:
    v44 = v128;
    if ( !v128 )
      return;
    goto LABEL_75;
  }
  v87 = v111;
  if ( v111 == v51 )
  {
    v90 = v51;
  }
  else
  {
    v88 = v111 - 24;
    if ( (*(v111 - 24) & 1) != 0 )
      goto LABEL_159;
    while ( 1 )
    {
      v87 = v88;
      if ( v51 == v88 )
        break;
      v89 = *(v88 - 24);
      v88 -= 24;
      if ( (v89 & 1) != 0 )
LABEL_159:
        ___ZdlPv(*(v87 - 1));
    }
    v90 = v110;
  }
  v111 = v51;
  ___ZdlPv(v90);
  v44 = v128;
  if ( v128 )
  {
LABEL_75:
    v45 = v129;
    if ( v129 == v44 )
    {
      v48 = v44;
    }
    else
    {
      v46 = v129 - 24;
      if ( (*(v129 - 24) & 1) != 0 )
        goto LABEL_79;
      while ( 1 )
      {
        v45 = v46;
        if ( v44 == v46 )
          break;
        v47 = *(v46 - 24);
        v46 -= 24;
        if ( (v47 & 1) != 0 )
LABEL_79:
          ___ZdlPv(*(v45 - 1));
      }
      v48 = v128;
    }
    v129 = v44;
    ___ZdlPv(v48);
  }
}
// 43DED0: conditional instruction was optimized away because x10.8>=4
// 43E41C: conditional instruction was optimized away because x10.8>=4
// D78500: using guessed type __int64 (__fastcall *off_D78500)();
// 11F8190: using guessed type __int64 `anonymous namespace'::s_instance;

//----- (0000000000453150) ----------------------------------------------------
_QWORD *__fastcall scFilesystem::layerRemoved(__int64 a1, __int64 *a2, __int64 a3)
{
  __int64 v3; // x8
  std::__shared_weak_count *v4; // x19
  unsigned __int64 *v5; // x9
  unsigned __int64 v6; // x10
  unsigned __int64 *v7; // x8
  unsigned __int64 v8; // x9
  __int64 *v9; // x21
  __int64 *v10; // x22
  _QWORD *result; // x0
  unsigned __int64 *v12; // x8
  unsigned __int64 v13; // x9
  _QWORD v14[4]; // [xsp+0h] [xbp-60h] BYREF
  _QWORD *v15; // [xsp+20h] [xbp-40h]
  __int64 v16; // [xsp+38h] [xbp-28h] BYREF

  v3 = *a2;
  v4 = a2[1];
  if ( v4 )
  {
    v5 = (v4 + 8);
    do
      v6 = __ldxr(v5);
    while ( __stxr(v6 + 1, v5) );
  }
  v14[0] = &off_D27F70;
  v14[1] = v3;
  v15 = 0;
  v14[2] = v4;
  if ( v4 )
  {
    v7 = (v4 + 8);
    do
      v8 = __ldxr(v7);
    while ( __stxr(v8 + 1, v7) );
  }
  v15 = v14;
  v9 = *(a1 + 96);
  v10 = *(a1 + 104);
  for ( result = v14; v10 != v9; ++v9 )
  {
    v16 = *v9;
    if ( !result )
      std::__throw_bad_function_call();
    (*(*result + 48LL))(result, &v16);
    result = v15;
  }
  if ( v14 == result )
  {
    result = (*(*result + 32LL))(result, a2, a3);
  }
  else if ( result )
  {
    result = (*(*result + 40LL))(result, a2, a3);
  }
  if ( v4 )
  {
    v12 = (v4 + 8);
    do
      v13 = __ldaxr(v12);
    while ( __stlxr(v13 - 1, v12) );
    if ( !v13 )
    {
      (*(*v4 + 16LL))(v4);
      return ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v4);
    }
  }
  return result;
}
// 453204: variable 'a2' is possibly undefined
// 453204: variable 'a3' is possibly undefined
// D27F70: using guessed type __int64 (__fastcall *off_D27F70)();

//----- (00000000004554C8) ----------------------------------------------------
_QWORD *__usercall scFilesystem::openFile@<X0>(__int64 a1@<X0>, char *a2@<X1>, unsigned int a3@<W2>, _QWORD *a4@<X8>)
{
  __int64 FileImpl; // x1

  FileImpl = scFilesystem::createFileImpl(a1, a2, a3);
  return scFile::scFile(a4, FileImpl);
}

//----- (0000000000460320) ----------------------------------------------------
__int64 __fastcall scFilesystem::fileExistsInPackfiles(__int64 a1, __int64 a2, char a3)
{
  std::mutex *v3; // x19
  _QWORD *v7; // x23
  _QWORD *v8; // x24
  unsigned __int64 *v9; // x0
  std::__shared_weak_count *v10; // x22
  _BOOL4 v11; // w25
  unsigned __int64 *v12; // x8
  unsigned __int64 v13; // x9
  std::__shared_weak_count *v14; // x0
  unsigned int v15; // w20
  __int64 v17; // [xsp+0h] [xbp-50h] BYREF
  std::__shared_weak_count *v18; // [xsp+8h] [xbp-48h]

  v3 = (a1 + 8);
  ___ZNSt6__ndk15mutex4lockEv((a1 + 8));
  v7 = *(a1 + 48);
  v8 = *(a1 + 56);
  if ( v7 == v8 )
  {
LABEL_23:
    v15 = 0;
  }
  else
  {
    if ( (a3 & 1) != 0 )
    {
      while ( 1 )
      {
        if ( ((*(**v7 + 24LL))(*v7) & 1) == 0 )
          goto LABEL_4;
        (*(**v7 + 128LL))(&v17);
        if ( v18 && (v9 = ___ZNSt6__ndk119__shared_weak_count4lockEv(v18)) != 0 )
        {
          v10 = v9;
          v11 = *(a1 + 168) != v17;
          v12 = v9 + 1;
          do
            v13 = __ldaxr(v12);
          while ( __stlxr(v13 - 1, v12) );
          if ( !v13 )
          {
            (*(*v9 + 16))(v9);
            ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v10);
            v14 = v18;
            if ( !v18 )
              goto LABEL_16;
LABEL_15:
            ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v14);
            goto LABEL_16;
          }
        }
        else
        {
          v11 = *(a1 + 168) != 0;
        }
        v14 = v18;
        if ( v18 )
          goto LABEL_15;
LABEL_16:
        if ( v11 && ((*(**v7 + 72LL))(*v7, a2) & 1) != 0 )
          goto LABEL_22;
LABEL_4:
        v7 += 2;
        if ( v7 == v8 )
          goto LABEL_23;
      }
    }
    while ( ((*(**v7 + 24LL))(*v7) & 1) == 0 || ((*(**v7 + 72LL))(*v7, a2) & 1) == 0 )
    {
      v7 += 2;
      if ( v8 == v7 )
        goto LABEL_23;
    }
LABEL_22:
    v15 = 1;
  }
  ___ZNSt6__ndk15mutex6unlockEv(v3);
  return v15;
}

//----- (000000000053B568) ----------------------------------------------------
__int64 __fastcall scFilesystem::processPackFile(__int64 a1, __int64 *a2, _QWORD *a3, _QWORD *a4)
{
  const char *Name; // x23
  size_t v9; // x0
  size_t v10; // x24
  char *v11; // x25
  unsigned __int64 v12; // x26
  char v13; // w23
  char *v14; // x0
  char *v15; // x1
  __int64 v16; // x8
  __int64 v17; // x8
  _QWORD v19[2]; // [xsp+8h] [xbp-138h] BYREF
  void *v20; // [xsp+18h] [xbp-128h]
  unsigned __int8 v21[16]; // [xsp+20h] [xbp-120h] BYREF
  void *v22; // [xsp+30h] [xbp-110h]
  _QWORD v23[2]; // [xsp+38h] [xbp-108h] BYREF
  void *v24; // [xsp+48h] [xbp-F8h]
  unsigned __int8 v25[16]; // [xsp+50h] [xbp-F0h] BYREF
  void *v26; // [xsp+60h] [xbp-E0h]
  _BYTE v27[56]; // [xsp+68h] [xbp-D8h] BYREF
  char v28[8]; // [xsp+A0h] [xbp-A0h] BYREF
  __int64 v29; // [xsp+A8h] [xbp-98h] BYREF
  __int64 v30; // [xsp+B0h] [xbp-90h] BYREF
  unsigned __int64 v31[2]; // [xsp+B8h] [xbp-88h] BYREF
  char *v32; // [xsp+C8h] [xbp-78h]
  __int64 v33; // [xsp+D0h] [xbp-70h] BYREF
  size_t v34; // [xsp+D8h] [xbp-68h]
  void *v35; // [xsp+E0h] [xbp-60h]
  __int64 v36; // [xsp+E8h] [xbp-58h] BYREF
  __int64 v37; // [xsp+F8h] [xbp-48h] BYREF

  Name = scFile::getName(a2);
  v33 = 0;
  v34 = 0;
  v35 = 0;
  v9 = __strlen(Name);
  if ( v9 >= 0xFFFFFFFFFFFFFFF0LL )
    goto LABEL_38;
  v10 = v9;
  if ( v9 >= 0x17 )
  {
    v12 = (v9 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v11 = ___Znwm(v12);
    v33 = v12 | 1;
    v34 = v10;
    v35 = v11;
    goto LABEL_6;
  }
  v11 = &v33 + 1;
  LOBYTE(v33) = 2 * v9;
  if ( v9 )
LABEL_6:
    __memcpy(v11, Name, v10);
  v11[v10] = 0;
  std::operator+<char>(".key", &v33, v31);
  v13 = 0;
  if ( !scPackFile::isValidPack(a2) )
    goto LABEL_27;
  if ( (scPackFile::isEncryptedPack(a2) & 1) == 0 )
  {
LABEL_26:
    v13 = scFilesystem::addPackfile(a1, a2, a4);
LABEL_27:
    if ( (v31[0] & 1) == 0 )
      goto LABEL_29;
    goto LABEL_28;
  }
  if ( (v31[0] & 1) != 0 )
    v14 = v32;
  else
    v14 = v31 + 1;
  if ( (scFile::exists(v14) & 1) != 0 )
  {
    if ( (v31[0] & 1) != 0 )
      v15 = v32;
    else
      v15 = v31 + 1;
    scFile::scFile(&v30, v15, 0);
    `anonymous namespace'::parseJson(v28, &v30);
    v23[1] = 0;
    v24 = 0;
    v23[0] = 6;
    *(v23 + 1) = *str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13575;
    BYTE3(v23[0]) = byte_DE68CA;
    if ( v28[0] == 1 )
    {
      v16 = *std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::__find_equal<std::string>(
               v29,
               &v36,
               v23);
      if ( v16 )
      {
        nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::get<std::string,std::string,0>(
          v16 + 56,
          v25);
        v19[1] = 0;
        v20 = 0;
        v19[0] = 10;
        *(v19 + 1) = *"nonce";
        BYTE5(v19[0]) = str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13576[4];
        if ( v28[0] == 1 )
        {
          v17 = *std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::__find_equal<std::string>(
                   v29,
                   &v37,
                   v19);
          if ( v17 )
          {
            nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::get<std::string,std::string,0>(
              v17 + 56,
              v21);
            scKey::fromString(v25, v21, v27);
            if ( (v21[0] & 1) != 0 )
            {
              ___ZdlPv(v22);
              if ( (v19[0] & 1) == 0 )
              {
LABEL_22:
                if ( (v25[0] & 1) == 0 )
                  goto LABEL_23;
                goto LABEL_36;
              }
            }
            else if ( (v19[0] & 1) == 0 )
            {
              goto LABEL_22;
            }
            ___ZdlPv(v20);
            if ( (v25[0] & 1) == 0 )
            {
LABEL_23:
              if ( (v23[0] & 1) == 0 )
              {
LABEL_25:
                (*(**a3 + 24LL))(*a3, v27);
                nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
                  &v29,
                  v28[0]);
                scFile::~scFile(&v30);
                goto LABEL_26;
              }
LABEL_24:
              ___ZdlPv(v24);
              goto LABEL_25;
            }
LABEL_36:
            ___ZdlPv(v26);
            if ( (v23[0] & 1) == 0 )
              goto LABEL_25;
            goto LABEL_24;
          }
        }
      }
    }
LABEL_38:
    __abort();
  }
  v13 = 0;
  if ( (v31[0] & 1) != 0 )
LABEL_28:
    ___ZdlPv(v32);
LABEL_29:
  if ( (v33 & 1) != 0 )
    ___ZdlPv(v35);
  return v13 & 1;
}
// DE68CA: using guessed type char byte_DE68CA;

//----- (000000000054E240) ----------------------------------------------------
__int64 __usercall scFilesystem::getLatestVersionString@<X0>(__int64 a1@<X0>, _QWORD *a2@<X8>)
{
  __int64 result; // x0
  __int64 v5; // x0
  __int64 v6; // x0

  if ( !*(a1 + 144) && (v6 = *(a1 + 168)) != 0 && ((*(*v6 + 40LL))(v6) & 1) != 0 )
  {
    v5 = *(a1 + 168);
  }
  else
  {
    result = (*(**(a1 + 152) + 40LL))(*(a1 + 152));
    if ( (result & 1) == 0 )
    {
      *a2 = 0;
      a2[1] = 0;
      a2[2] = 0;
      return result;
    }
    v5 = *(a1 + 152);
  }
  return (*(*v5 + 48LL))(v5);
}

//----- (00000000005C6240) ----------------------------------------------------
__int64 __fastcall scFilesystem::createFileImpl(__int64 a1, char *a2, unsigned int a3)
{
  __int64 Impl; // x22
  _BYTE *v7; // x1
  int v8; // w24
  std::__shared_weak_count *v9; // x23
  int v10; // w0
  unsigned __int64 *v12; // x8
  unsigned __int64 v13; // x9
  __int64 v14; // x25
  __int64 v15; // x0
  __int64 v16; // t1
  unsigned __int64 *v17; // x8
  unsigned __int64 *v18; // x8
  unsigned __int64 v19; // x9
  unsigned __int64 *v20; // x0
  __int64 v21; // x8
  bool v22; // w26
  std::__shared_weak_count *v23; // x24
  unsigned __int64 *v24; // x8
  unsigned __int64 v25; // x9
  std::__shared_weak_count *v26; // x0
  int v27; // w26
  std::__shared_weak_count *v28; // x24
  __int64 v29; // x0
  unsigned __int64 *v30; // x8
  unsigned __int64 v31; // x9
  std::__shared_weak_count *v32; // x23
  unsigned __int64 *v33; // x24
  unsigned __int64 v34; // x8
  unsigned __int64 v35; // x8
  std::__shared_weak_count *v36; // x23
  unsigned __int64 *v37; // x24
  unsigned __int64 v38; // x8
  unsigned __int64 v39; // x8
  _QWORD v40[2]; // [xsp+0h] [xbp-C0h] BYREF
  _QWORD v41[2]; // [xsp+10h] [xbp-B0h] BYREF
  __int64 v42; // [xsp+20h] [xbp-A0h] BYREF
  std::__shared_weak_count *v43; // [xsp+28h] [xbp-98h]
  __int64 v44; // [xsp+30h] [xbp-90h] BYREF
  std::__shared_weak_count *v45; // [xsp+38h] [xbp-88h]
  char v46; // [xsp+40h] [xbp-80h] BYREF
  _BYTE v47[7]; // [xsp+41h] [xbp-7Fh] BYREF
  void *v48; // [xsp+50h] [xbp-70h]
  __int64 v49; // [xsp+58h] [xbp-68h] BYREF
  std::__shared_weak_count *v50; // [xsp+60h] [xbp-60h]
  size_t v51[3]; // [xsp+68h] [xbp-58h] BYREF

  if ( !*(a1 + 152) )
  {
    if ( `anonymous namespace'::isAsset(a2) )
      v10 = 2;
    else
      v10 = 0;
    return scFileImpl::createImpl(v10, a2, a3, 0);
  }
  scPath::scPath(v51, a2);
  if ( (scPath::has_root(v51) & 1) == 0 )
    goto LABEL_21;
  scFilesystem::getLayerFromRootName(a1, v51, &v49);
  Impl = v49;
  if ( !v49 )
  {
    v8 = 1;
    v9 = v50;
    if ( !v50 )
      goto LABEL_20;
    goto LABEL_16;
  }
  scPath::without_root(v51, &v46);
  if ( (v46 & 1) != 0 )
    v7 = v48;
  else
    v7 = v47;
  Impl = (*(*Impl + 80LL))(Impl, v7, a3);
  if ( (v46 & 1) != 0 )
    ___ZdlPv(v48);
  v8 = 0;
  v9 = v50;
  if ( v50 )
  {
LABEL_16:
    v12 = (v9 + 8);
    do
      v13 = __ldaxr(v12);
    while ( __stlxr(v13 - 1, v12) );
    if ( !v13 )
    {
      (*(*v9 + 16LL))(v9);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v9);
    }
  }
LABEL_20:
  if ( !v8 )
    goto LABEL_80;
LABEL_21:
  ___ZNSt6__ndk15mutex4lockEv((a1 + 8));
  v14 = *(a1 + 56);
  if ( v14 != *(a1 + 48) )
  {
    while ( 1 )
    {
      v16 = *(v14 - 16);
      v14 -= 16;
      v15 = v16;
      v44 = v16;
      v17 = *(v14 + 8);
      v45 = v17;
      if ( v17 )
      {
        v18 = v17 + 1;
        do
          v19 = __ldxr(v18);
        while ( __stxr(v19 + 1, v18) );
      }
      if ( !*(a1 + 144) )
        goto LABEL_41;
      (*(*v15 + 128LL))(&v42);
      if ( !v43 )
        break;
      v20 = ___ZNSt6__ndk119__shared_weak_count4lockEv(v43);
      v21 = v42;
      if ( !v20 )
        v21 = 0;
      v22 = *(a1 + 168) == v21;
      if ( !v20 )
        goto LABEL_36;
      v23 = v20;
      v24 = v20 + 1;
      do
        v25 = __ldaxr(v24);
      while ( __stlxr(v25 - 1, v24) );
      if ( v25 )
        goto LABEL_36;
      (*(*v20 + 16))(v20);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v23);
      v26 = v43;
      if ( v43 )
        goto LABEL_37;
LABEL_38:
      if ( v22 )
      {
        v27 = 4;
        v28 = v45;
        if ( !v45 )
          goto LABEL_48;
LABEL_44:
        v30 = (v28 + 8);
        do
          v31 = __ldaxr(v30);
        while ( __stlxr(v31 - 1, v30) );
        if ( !v31 )
        {
          (*(*v28 + 16LL))(v28);
          ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v28);
        }
        goto LABEL_48;
      }
LABEL_41:
      v29 = scFilesystem::tryOpenInLayer(a1, &v44, v51);
      v27 = v29 != 0;
      if ( v29 )
        Impl = v29;
      v28 = v45;
      if ( v45 )
        goto LABEL_44;
LABEL_48:
      if ( (v27 | 4) != 4 )
      {
        ___ZNSt6__ndk15mutex6unlockEv((a1 + 8));
        if ( (v51[0] & 1) == 0 )
          return Impl;
LABEL_81:
        ___ZdlPv(v51[2]);
        return Impl;
      }
      if ( v14 == *(a1 + 48) )
        goto LABEL_50;
    }
    v22 = *(a1 + 168) == 0;
LABEL_36:
    v26 = v43;
    if ( !v43 )
      goto LABEL_38;
LABEL_37:
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v26);
    goto LABEL_38;
  }
LABEL_50:
  ___ZNSt6__ndk15mutex6unlockEv((a1 + 8));
  if ( *(a1 + 144) || !*(a1 + 168) )
    goto LABEL_51;
  v36 = *(a1 + 176);
  v41[0] = *(a1 + 168);
  v41[1] = v36;
  if ( v36 )
  {
    v37 = (v36 + 8);
    do
      v38 = __ldxr(v37);
    while ( __stxr(v38 + 1, v37) );
    Impl = scFilesystem::tryOpenInLayer(a1, v41, v51);
    do
      v39 = __ldaxr(v37);
    while ( __stlxr(v39 - 1, v37) );
    if ( !v39 )
    {
      (*(*v36 + 16LL))(v36);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v36);
      if ( Impl )
        goto LABEL_80;
      goto LABEL_51;
    }
  }
  else
  {
    Impl = scFilesystem::tryOpenInLayer(a1, v41, v51);
  }
  if ( Impl )
    goto LABEL_80;
LABEL_51:
  v32 = *(a1 + 160);
  v40[0] = *(a1 + 152);
  v40[1] = v32;
  if ( v32 )
  {
    v33 = (v32 + 8);
    do
      v34 = __ldxr(v33);
    while ( __stxr(v34 + 1, v33) );
    Impl = scFilesystem::tryOpenInLayer(a1, v40, v51);
    do
      v35 = __ldaxr(v33);
    while ( __stlxr(v35 - 1, v33) );
    if ( !v35 )
    {
      (*(*v32 + 16LL))(v32);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v32);
    }
    if ( !Impl )
      goto LABEL_74;
  }
  else
  {
    Impl = scFilesystem::tryOpenInLayer(a1, v40, v51);
    if ( !Impl )
      goto LABEL_74;
  }
  if ( ((*(*Impl + 32LL))(Impl) & 1) != 0 )
    goto LABEL_80;
  (*(*Impl + 8LL))(Impl);
LABEL_74:
  Impl = scFileImpl::createImpl(0, a2, a3, 0);
  if ( ((*(*Impl + 32LL))(Impl) & 1) != 0 || !Impl )
  {
LABEL_80:
    if ( (v51[0] & 1) == 0 )
      return Impl;
    goto LABEL_81;
  }
  (*(*Impl + 8LL))(Impl);
  Impl = 0;
  if ( (v51[0] & 1) != 0 )
    goto LABEL_81;
  return Impl;
}
// 5C6694: variable 'Impl' is possibly undefined

//----- (00000000005CEF78) ----------------------------------------------------
void __usercall scFilesystem::getFilenames(__int64 a1@<X0>, char *a2@<X1>, size_t **a3@<X8>)
{
  __int64 v6; // x22
  _BYTE *v7; // x1
  std::__shared_weak_count *v8; // x19
  unsigned __int64 *v9; // x8
  unsigned __int64 v10; // x9
  std::__shared_weak_count *v11; // x22
  unsigned __int64 *v12; // x8
  unsigned __int64 v13; // x9
  __int64 v14; // x26
  __int64 v15; // x24
  __int64 v16; // t1
  std::__shared_weak_count *v17; // x23
  unsigned __int64 *v18; // x8
  unsigned __int64 v19; // x9
  unsigned __int64 *v20; // x0
  __int64 v21; // x8
  bool v22; // w27
  std::__shared_weak_count *v23; // x25
  unsigned __int64 *v24; // x8
  unsigned __int64 v25; // x9
  std::__shared_weak_count *v26; // x0
  unsigned __int8 *v27; // x24
  unsigned __int8 *v28; // x25
  unsigned __int8 *v29; // x8
  unsigned __int8 *v30; // x25
  char v31; // t1
  unsigned __int8 *v32; // x0
  unsigned __int64 *v33; // x8
  unsigned __int64 v34; // x9
  unsigned __int8 *v35; // x20
  unsigned __int8 *v36; // x21
  __int64 *v37; // x25
  unsigned __int64 v38; // x21
  unsigned __int64 v39; // x8
  _QWORD *v40; // x9
  size_t *v41; // x20
  __int128 v42; // q0
  size_t v43; // x21
  const void *v44; // x22
  void *v45; // x23
  unsigned __int8 *v46; // x19
  void **v47; // x8
  char *v48; // x20
  char v49; // t1
  void *v50; // x0
  __int64 v51; // x0
  unsigned __int8 *v52; // x22
  unsigned __int8 *v53; // x23
  unsigned __int8 *v54; // x8
  unsigned __int8 *v55; // x23
  char v56; // t1
  void **v57; // x19
  void **v58; // x20
  void *v59; // x0
  unsigned __int8 *v60; // x0
  void *v61; // [xsp+8h] [xbp-118h] BYREF
  unsigned __int8 *v62; // [xsp+10h] [xbp-110h]
  unsigned __int8 *v63; // [xsp+20h] [xbp-100h] BYREF
  unsigned __int8 *v64; // [xsp+28h] [xbp-F8h]
  unsigned __int8 *v65; // [xsp+38h] [xbp-E8h] BYREF
  unsigned __int8 *v66; // [xsp+40h] [xbp-E0h]
  __int64 v67; // [xsp+50h] [xbp-D0h] BYREF
  std::__shared_weak_count *v68; // [xsp+58h] [xbp-C8h]
  void *v69[2]; // [xsp+60h] [xbp-C0h] BYREF
  __int128 v70; // [xsp+70h] [xbp-B0h]
  int v71; // [xsp+80h] [xbp-A0h]
  char v72; // [xsp+88h] [xbp-98h] BYREF
  _BYTE v73[7]; // [xsp+89h] [xbp-97h] BYREF
  void *v74; // [xsp+98h] [xbp-88h]
  __int64 v75; // [xsp+A0h] [xbp-80h] BYREF
  unsigned __int64 *v76; // [xsp+A8h] [xbp-78h]
  size_t v77[4]; // [xsp+B0h] [xbp-70h] BYREF

  scPath::scPath(v77, a2);
  if ( (scPath::has_root(v77) & 1) == 0 )
    goto LABEL_19;
  scFilesystem::getLayerFromRootName(a1, v77, &v75);
  v6 = v75;
  if ( !v75 )
  {
    v11 = v76;
    if ( v76 )
    {
      v12 = v76 + 1;
      do
        v13 = __ldaxr(v12);
      while ( __stlxr(v13 - 1, v12) );
      if ( !v13 )
      {
        (*(*v11 + 16LL))(v11);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v11);
      }
    }
LABEL_19:
    *v69 = 0u;
    v70 = 0u;
    v71 = 1065353216;
    ___ZNSt6__ndk15mutex4lockEv((a1 + 8));
    v14 = *(a1 + 56);
    if ( v14 == *(a1 + 48) )
    {
LABEL_56:
      ___ZNSt6__ndk15mutex6unlockEv((a1 + 8));
      if ( !*(a1 + 144) )
      {
        v51 = *(a1 + 168);
        if ( v51 )
        {
          (*(*v51 + 64LL))(&v63, v51, a2);
          v52 = v63;
          v53 = v64;
          if ( v63 != v64 )
          {
            do
            {
              std::__hash_table<std::string,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::string>>::__emplace_unique_key_args<std::string,std::string const&>(
                v69,
                v52,
                v52);
              v52 += 24;
            }
            while ( v53 != v52 );
            v52 = v63;
          }
          if ( v52 )
          {
            v54 = v64;
            if ( v64 == v52 )
            {
              v60 = v52;
            }
            else
            {
              v55 = v64 - 24;
              if ( (*(v64 - 24) & 1) != 0 )
                goto LABEL_91;
              while ( 1 )
              {
                v54 = v55;
                if ( v52 == v55 )
                  break;
                v56 = *(v55 - 24);
                v55 -= 24;
                if ( (v56 & 1) != 0 )
LABEL_91:
                  ___ZdlPv(*(v54 - 1));
              }
              v60 = v63;
            }
            v64 = v52;
            ___ZdlPv(v60);
          }
        }
      }
      (*(**(a1 + 152) + 64LL))(&v61, *(a1 + 152), a2);
      v35 = v61;
      v36 = v62;
      if ( v61 != v62 )
      {
        do
        {
          std::__hash_table<std::string,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::string>>::__emplace_unique_key_args<std::string,std::string const&>(
            v69,
            v35,
            v35);
          v35 += 24;
        }
        while ( v36 != v35 );
      }
      v37 = v70;
      *a3 = 0;
      a3[1] = 0;
      a3[2] = 0;
      if ( !v37 )
      {
LABEL_75:
        v46 = v61;
        if ( v61 )
        {
          v47 = v62;
          if ( v62 == v61 )
          {
            v50 = v61;
          }
          else
          {
            v48 = (v62 - 24);
            if ( (*(v62 - 24) & 1) != 0 )
              goto LABEL_80;
            while ( 1 )
            {
              v47 = v48;
              if ( v46 == v48 )
                break;
              v49 = *(v48 - 24);
              v48 -= 24;
              if ( (v49 & 1) != 0 )
LABEL_80:
                ___ZdlPv(*(v47 - 1));
            }
            v50 = v61;
          }
          v62 = v46;
          ___ZdlPv(v50);
        }
        v57 = v70;
        if ( v70 )
        {
          do
          {
            v58 = *v57;
            if ( (v57[2] & 1) != 0 )
              ___ZdlPv(v57[4]);
            ___ZdlPv(v57);
            v57 = v58;
          }
          while ( v58 );
        }
        v59 = v69[0];
        v69[0] = 0;
        if ( v59 )
          ___ZdlPv(v59);
LABEL_101:
        if ( (v77[0] & 1) == 0 )
          return;
        goto LABEL_102;
      }
      v38 = 0;
      v39 = -1;
      v40 = v37;
      do
      {
        v40 = *v40;
        ++v39;
        v38 += 3LL;
      }
      while ( v40 );
      if ( v39 >= 0xAAAAAAAAAAAAAAALL )
LABEL_107:
        __abort();
      v41 = ___Znwm(v38 * 8);
      *a3 = v41;
      a3[1] = v41;
      a3[2] = &v41[v38];
      while ( 1 )
      {
        *v41 = 0;
        v41[1] = 0;
        v41[2] = 0;
        if ( (v37[2] & 1) != 0 )
          break;
        v42 = *(v37 + 1);
        v41[2] = v37[4];
        *v41 = v42;
LABEL_65:
        v37 = *v37;
        v41 += 3;
        if ( !v37 )
        {
          a3[1] = v41;
          goto LABEL_75;
        }
      }
      v43 = v37[3];
      if ( v43 >= 0xFFFFFFFFFFFFFFF0LL )
        goto LABEL_107;
      v44 = v37[4];
      if ( v43 >= 0x17 )
      {
        v45 = ___Znwm((v43 + 16) & 0xFFFFFFFFFFFFFFF0LL);
        v41[1] = v43;
        v41[2] = v45;
        *v41 = (v43 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
      }
      else
      {
        *v41 = 2 * v43;
        v45 = v41 + 1;
        if ( !v43 )
          goto LABEL_73;
      }
      __memcpy(v45, v44, v43);
LABEL_73:
      *(v45 + v43) = 0;
      goto LABEL_65;
    }
    while ( 1 )
    {
      v16 = *(v14 - 16);
      v14 -= 16;
      v15 = v16;
      v17 = *(v14 + 8);
      if ( v17 )
      {
        v18 = (v17 + 8);
        do
          v19 = __ldxr(v18);
        while ( __stxr(v19 + 1, v18) );
      }
      if ( *(a1 + 144) )
        break;
LABEL_39:
      (*(*v15 + 64LL))(&v65, v15, a2);
      v27 = v65;
      v28 = v66;
      if ( v65 != v66 )
      {
        do
        {
          std::__hash_table<std::string,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::string>>::__emplace_unique_key_args<std::string,std::string const&>(
            v69,
            v27,
            v27);
          v27 += 24;
        }
        while ( v28 != v27 );
        v27 = v65;
      }
      if ( v27 )
      {
        v29 = v66;
        if ( v66 == v27 )
        {
          v32 = v27;
        }
        else
        {
          v30 = v66 - 24;
          if ( (*(v66 - 24) & 1) != 0 )
            goto LABEL_47;
          while ( 1 )
          {
            v29 = v30;
            if ( v27 == v30 )
              break;
            v31 = *(v30 - 24);
            v30 -= 24;
            if ( (v31 & 1) != 0 )
LABEL_47:
              ___ZdlPv(*(v29 - 1));
          }
          v32 = v65;
        }
        v66 = v27;
        ___ZdlPv(v32);
      }
LABEL_51:
      if ( v17 )
      {
        v33 = (v17 + 8);
        do
          v34 = __ldaxr(v33);
        while ( __stlxr(v34 - 1, v33) );
        if ( !v34 )
        {
          (*(*v17 + 16LL))(v17);
          ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v17);
        }
      }
      if ( v14 == *(a1 + 48) )
        goto LABEL_56;
    }
    (*(*v15 + 128LL))(&v67, v15);
    if ( v68 )
    {
      v20 = ___ZNSt6__ndk119__shared_weak_count4lockEv(v68);
      v21 = v67;
      if ( !v20 )
        v21 = 0;
      v22 = *(a1 + 168) == v21;
      if ( v20 )
      {
        v23 = v20;
        v24 = v20 + 1;
        do
          v25 = __ldaxr(v24);
        while ( __stlxr(v25 - 1, v24) );
        if ( !v25 )
        {
          (*(*v20 + 16))(v20);
          ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v23);
          v26 = v68;
          if ( !v68 )
          {
LABEL_38:
            if ( v22 )
              goto LABEL_51;
            goto LABEL_39;
          }
LABEL_37:
          ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v26);
          goto LABEL_38;
        }
      }
    }
    else
    {
      v22 = *(a1 + 168) == 0;
    }
    v26 = v68;
    if ( !v68 )
      goto LABEL_38;
    goto LABEL_37;
  }
  scPath::without_root(v77, &v72);
  if ( (v72 & 1) != 0 )
    v7 = v74;
  else
    v7 = v73;
  (*(*v6 + 64LL))(v6, v7);
  if ( (v72 & 1) != 0 )
    ___ZdlPv(v74);
  v8 = v76;
  if ( !v76 )
    goto LABEL_101;
  v9 = v76 + 1;
  do
    v10 = __ldaxr(v9);
  while ( __stlxr(v10 - 1, v9) );
  if ( v10 )
    goto LABEL_101;
  (*(*v8 + 16LL))(v8);
  ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v8);
  if ( (v77[0] & 1) == 0 )
    return;
LABEL_102:
  ___ZdlPv(v77[2]);
}

//----- (00000000005E3064) ----------------------------------------------------
void __fastcall scFilesystem::addAllPackfilesInPath(__int64 a1, char *a2, _QWORD *a3)
{
  size_t v4; // x21
  void *v5; // x22
  char *v6; // x23
  size_t v7; // x24
  void *v8; // x0
  __int64 v9; // x11
  unsigned __int64 v10; // x12
  char *v11; // x13
  unsigned __int64 v12; // x14
  char *v13; // x9
  unsigned __int8 *v14; // x21
  unsigned __int8 *v15; // x27
  _QWORD **v16; // x22
  __int64 v17; // x28
  unsigned __int64 v18; // x8
  unsigned __int8 *v19; // x9
  __int64 v20; // x10
  unsigned __int8 *v21; // x11
  unsigned __int8 *v22; // x10
  unsigned __int8 *v23; // x12
  __int64 v24; // x13
  int v25; // w14
  int v26; // w15
  __int64 v27; // x9
  __int64 v28; // x8
  __int128 *v29; // x0
  size_t v30; // x23
  void *v31; // x24
  char *v32; // x25
  __int64 v33; // x0
  __int64 v34; // x0
  __int64 v35; // x23
  __int64 v36; // x0
  __int64 v37; // x0
  __int64 *v38; // x0
  __int64 *v39; // x23
  __int64 v40; // x0
  void *v41; // x8
  __int128 v42; // q0
  __int64 v43; // x8
  _QWORD *v44; // x8
  __int64 *v45; // x1
  unsigned __int8 *v46; // x8
  unsigned __int8 *v47; // x19
  char v48; // t1
  unsigned __int8 *v49; // x0
  std::__shared_weak_count *v50; // x19
  unsigned __int64 *v51; // x8
  unsigned __int64 v52; // x9
  unsigned __int8 *v53; // [xsp+10h] [xbp-1A0h]
  __int128 v55; // [xsp+28h] [xbp-188h] BYREF
  void *v56; // [xsp+38h] [xbp-178h]
  __int64 v57; // [xsp+40h] [xbp-170h] BYREF
  size_t v58[2]; // [xsp+48h] [xbp-168h] BYREF
  void *v59; // [xsp+58h] [xbp-158h]
  __int128 v60; // [xsp+60h] [xbp-150h] BYREF
  void *v61; // [xsp+70h] [xbp-140h]
  _BYTE v62[16]; // [xsp+78h] [xbp-138h] BYREF
  void *v63; // [xsp+88h] [xbp-128h]
  _BYTE v64[16]; // [xsp+90h] [xbp-120h] BYREF
  void *v65; // [xsp+A0h] [xbp-110h]
  unsigned __int8 v66[16]; // [xsp+A8h] [xbp-108h] BYREF
  void *v67; // [xsp+B8h] [xbp-F8h]
  unsigned __int8 *v68; // [xsp+C0h] [xbp-F0h] BYREF
  unsigned __int8 *v69; // [xsp+C8h] [xbp-E8h]
  size_t v70[2]; // [xsp+D8h] [xbp-D8h] BYREF
  void *v71; // [xsp+E8h] [xbp-C8h]
  __int128 v72; // [xsp+F0h] [xbp-C0h] BYREF
  char *v73; // [xsp+100h] [xbp-B0h]
  __int64 v74; // [xsp+110h] [xbp-A0h] BYREF
  unsigned __int64 *v75; // [xsp+118h] [xbp-98h]
  size_t v76[3]; // [xsp+120h] [xbp-90h] BYREF
  __int64 v77; // [xsp+138h] [xbp-78h] BYREF
  unsigned __int64 v78[4]; // [xsp+140h] [xbp-70h] BYREF

  scPath::scPath(v76, a2);
  scFilesystem::getLayerFromRootName(a1, v76, &v74);
  scPath::without_root(v76, v70);
  v73 = 0;
  v72 = 0u;
  if ( (v70[0] & 1) == 0 )
  {
    v72 = *v70;
    v73 = v71;
    goto LABEL_10;
  }
  v4 = v70[1];
  if ( v70[1] >= 0xFFFFFFFFFFFFFFF0LL )
LABEL_102:
    __abort();
  v5 = v71;
  if ( v70[1] >= 0x17 )
  {
    v7 = (v70[1] + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v6 = ___Znwm(v7);
    *&v72 = v7 | 1;
    *(&v72 + 1) = v4;
    v73 = v6;
  }
  else
  {
    v6 = &v72 + 1;
    LOBYTE(v72) = 2 * LOBYTE(v70[1]);
    if ( !v70[1] )
      goto LABEL_9;
  }
  __memcpy(v6, v5, v4);
LABEL_9:
  v8 = v71;
  v6[v4] = 0;
  ___ZdlPv(v8);
LABEL_10:
  v9 = *(&v72 + 1);
  v10 = v72 >> 1;
  if ( (v72 & 1) != 0 )
    v11 = v73;
  else
    v11 = &v72 + 1;
  if ( (v72 & 1) != 0 )
    v12 = *(&v72 + 1);
  else
    v12 = v72 >> 1;
  if ( v11[v12 - 1] == 47 )
  {
    if ( (v72 & 1) != 0 )
    {
      --*(&v72 + 1);
      v13 = &v73[v9 - 1];
    }
    else
    {
      v13 = &v72 + v10;
      LOBYTE(v72) = 2 * (v10 - 1);
    }
    *v13 = 0;
  }
  (*(*v74 + 64LL))(&v68);
  v14 = v68;
  v15 = v69;
  if ( v68 != v69 )
  {
    v16 = (a1 + 120);
    v17 = a1 + 128;
    v53 = v69;
    v18 = *v68;
    if ( (v18 & 1) == 0 )
      goto LABEL_26;
LABEL_27:
    v20 = *(v14 + 1);
    v19 = *(v14 + 2);
    while ( 1 )
    {
      v21 = &v19[v20];
      if ( v20 >= 4 )
      {
        v23 = &v19[v20];
        while ( v19[--v20] != 112 )
        {
LABEL_31:
          --v23;
          if ( v20 == 3 )
            goto LABEL_29;
        }
        v24 = 0;
        while ( v24 != -3 )
        {
          v25 = v23[v24 - 2];
          v26 = str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13573[v24-- + 2];
          if ( v25 != v26 )
            goto LABEL_31;
        }
        v22 = v23 - 4;
      }
      else
      {
LABEL_29:
        v22 = v21;
      }
      v27 = v22 - v19;
      if ( v22 == v21 )
        v27 = -1;
      v28 = (v18 & 1) != 0 ? *(v14 + 1) : v18 >> 1;
      if ( v27 == v28 - 4 )
        break;
LABEL_24:
      v14 += 24;
      if ( v14 == v15 )
      {
        v14 = v68;
        goto LABEL_82;
      }
      v18 = *v14;
      if ( (v18 & 1) != 0 )
        goto LABEL_27;
LABEL_26:
      v19 = v14 + 1;
      v20 = v18 >> 1;
    }
    scPath::scPath(v64, v14);
    v29 = (*(*v74 + 96LL))(v74);
    scPath::make_relative(v64, v29, v66);
    if ( (v64[0] & 1) != 0 )
      ___ZdlPv(v65);
    scPath::get_root(v76, v58);
    v61 = 0;
    v60 = 0u;
    if ( (v58[0] & 1) == 0 )
    {
      v60 = *v58;
      v61 = v59;
      goto LABEL_55;
    }
    v30 = v58[1];
    if ( v58[1] >= 0xFFFFFFFFFFFFFFF0LL )
      goto LABEL_102;
    v31 = v59;
    if ( v58[1] >= 0x17 )
    {
      v15 = v53;
      v32 = ___Znwm((v58[1] + 16) & 0xFFFFFFFFFFFFFFF0LL);
      *&v60 = (v30 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
      *(&v60 + 1) = v30;
      v61 = v32;
    }
    else
    {
      v32 = &v60 + 1;
      LOBYTE(v60) = 2 * LOBYTE(v58[1]);
      if ( !v58[1] )
        goto LABEL_54;
    }
    __memcpy(v32, v31, v30);
LABEL_54:
    v32[v30] = 0;
LABEL_55:
    scPath::normalize(&v60);
    scPath::join(&v60, v66, v62);
    if ( (v60 & 1) != 0 )
    {
      ___ZdlPv(v61);
      if ( (v58[0] & 1) == 0 )
      {
LABEL_57:
        v33 = `anonymous namespace'::s_instance;
        if ( `anonymous namespace'::s_instance )
          goto LABEL_58;
LABEL_65:
        v33 = ___Znwm(0xB8u);
        *v33 = &off_D78500;
        *(v33 + 88) = 0;
        *(v33 + 96) = 0;
        *(v33 + 80) = 0;
        *(v33 + 72) = v33 + 80;
        *(v33 + 8) = 0u;
        *(v33 + 24) = 0u;
        *(v33 + 40) = 0u;
        *(v33 + 56) = 0u;
        *(v33 + 104) = 0;
        *(v33 + 112) = 0;
        *(v33 + 128) = 0;
        *(v33 + 136) = 0;
        *(v33 + 144) = 0;
        *(v33 + 168) = 0u;
        *(v33 + 152) = 0u;
        *(v33 + 120) = v33 + 128;
        `anonymous namespace'::s_instance = v33;
LABEL_58:
        scFilesystem::resolvePath(v33, v62, v78);
        v34 = std::__tree<std::string>::find<std::string>(v16, v78);
        v35 = v34;
        if ( (v78[0] & 1) != 0 )
        {
          ___ZdlPv(v78[2]);
          if ( v17 != v35 )
          {
LABEL_60:
            if ( (v62[0] & 1) == 0 )
              goto LABEL_61;
            goto LABEL_74;
          }
        }
        else if ( v17 != v34 )
        {
          goto LABEL_60;
        }
        v36 = (*(*v74 + 80LL))();
        scFile::scFile(&v57, v36);
        if ( (scFilesystem::processPackFile(a1, &v57, a3, &v74) & 1) != 0 )
        {
          v37 = `anonymous namespace'::s_instance;
          if ( !`anonymous namespace'::s_instance )
          {
            v37 = ___Znwm(0xB8u);
            *v37 = &off_D78500;
            *(v37 + 88) = 0;
            *(v37 + 96) = 0;
            *(v37 + 80) = 0;
            *(v37 + 72) = v37 + 80;
            *(v37 + 8) = 0u;
            *(v37 + 24) = 0u;
            *(v37 + 40) = 0u;
            *(v37 + 56) = 0u;
            *(v37 + 104) = 0;
            *(v37 + 112) = 0;
            *(v37 + 128) = 0;
            *(v37 + 136) = 0;
            *(v37 + 144) = 0;
            *(v37 + 168) = 0u;
            *(v37 + 152) = 0u;
            *(v37 + 120) = v37 + 128;
            `anonymous namespace'::s_instance = v37;
          }
          scFilesystem::resolvePath(v37, v62, &v55);
          v38 = std::__tree<std::string>::__find_equal<std::string>(v16, &v77, &v55);
          if ( *v38 )
          {
            if ( (v55 & 1) == 0 )
              goto LABEL_73;
            goto LABEL_72;
          }
          v39 = v38;
          v40 = ___Znwm(0x38u);
          v41 = v56;
          v42 = v55;
          v56 = 0;
          v55 = 0u;
          *(v40 + 48) = v41;
          v43 = v77;
          *v40 = 0;
          *(v40 + 8) = 0;
          *(v40 + 32) = v42;
          *(v40 + 16) = v43;
          *v39 = v40;
          v44 = **v16;
          if ( v44 )
          {
            *v16 = v44;
            v45 = *v39;
          }
          else
          {
            v45 = v40;
          }
          std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(*(a1 + 128), v45);
          ++*(a1 + 136);
          if ( (v55 & 1) != 0 )
LABEL_72:
            ___ZdlPv(v56);
        }
LABEL_73:
        scFile::~scFile(&v57);
        if ( (v62[0] & 1) == 0 )
        {
LABEL_61:
          if ( (v66[0] & 1) == 0 )
            goto LABEL_24;
LABEL_75:
          ___ZdlPv(v67);
          goto LABEL_24;
        }
LABEL_74:
        ___ZdlPv(v63);
        if ( (v66[0] & 1) == 0 )
          goto LABEL_24;
        goto LABEL_75;
      }
    }
    else if ( (v58[0] & 1) == 0 )
    {
      goto LABEL_57;
    }
    ___ZdlPv(v59);
    v33 = `anonymous namespace'::s_instance;
    if ( `anonymous namespace'::s_instance )
      goto LABEL_58;
    goto LABEL_65;
  }
LABEL_82:
  if ( v14 )
  {
    v46 = v69;
    if ( v69 == v14 )
    {
      v49 = v14;
    }
    else
    {
      v47 = v69 - 24;
      if ( (*(v69 - 24) & 1) != 0 )
        goto LABEL_87;
      while ( 1 )
      {
        v46 = v47;
        if ( v14 == v47 )
          break;
        v48 = *(v47 - 24);
        v47 -= 24;
        if ( (v48 & 1) != 0 )
LABEL_87:
          ___ZdlPv(*(v46 - 1));
      }
      v49 = v68;
    }
    v69 = v14;
    ___ZdlPv(v49);
  }
  if ( (v72 & 1) != 0 )
    ___ZdlPv(v73);
  v50 = v75;
  if ( !v75 )
    goto LABEL_97;
  v51 = v75 + 1;
  do
    v52 = __ldaxr(v51);
  while ( __stlxr(v52 - 1, v51) );
  if ( v52 )
  {
LABEL_97:
    if ( (v76[0] & 1) == 0 )
      return;
    goto LABEL_98;
  }
  (*(*v50 + 16LL))(v50);
  ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v50);
  if ( (v76[0] & 1) != 0 )
LABEL_98:
    ___ZdlPv(v76[2]);
}
// 5E3248: conditional instruction was optimized away because x10.8>=4
// D78500: using guessed type __int64 (__fastcall *off_D78500)();
// 11F8190: using guessed type __int64 `anonymous namespace'::s_instance;

//----- (00000000005F7E60) ----------------------------------------------------
__int64 __fastcall scFilesystem::callListeners(__int64 result, __int64 a2)
{
  __int64 *v2; // x20
  __int64 *i; // x21
  __int64 v5; // x0
  __int64 v6; // [xsp+8h] [xbp-18h] BYREF

  v2 = *(result + 96);
  for ( i = *(result + 104); i != v2; ++v2 )
  {
    v6 = *v2;
    v5 = *(a2 + 32);
    if ( !v5 )
      std::__throw_bad_function_call();
    result = (*(*v5 + 48LL))(v5, &v6);
  }
  return result;
}

//----- (0000000000620D48) ----------------------------------------------------
void __fastcall scFilesystem::addListener(_QWORD *a1, __int64 a2)
{
  char *v2; // x8
  char *v3; // x9
  _BYTE *v6; // x20
  signed __int64 v7; // x22
  __int64 v8; // x24
  __int64 v9; // x8
  unsigned __int64 v10; // x8
  unsigned __int64 v11; // x25
  char *v12; // x23
  char *v13; // x26
  _QWORD *v14; // x26

  v3 = a1[13];
  v2 = a1[14];
  if ( v3 != v2 )
  {
    *v3 = a2;
    a1[13] = v3 + 8;
    return;
  }
  v6 = a1[12];
  v7 = v3 - v6;
  v8 = (v3 - v6) >> 3;
  if ( (v8 + 1) >> 61 )
LABEL_11:
    __abort();
  v9 = v2 - v6;
  if ( (v9 >> 3) > 0xFFFFFFFFFFFFFFELL )
  {
    v11 = 0x1FFFFFFFFFFFFFFFLL;
  }
  else
  {
    v10 = v9 >> 2;
    if ( v10 >= v8 + 1 )
      v11 = v10;
    else
      v11 = v8 + 1;
    if ( !v11 )
    {
      v12 = 0;
      goto LABEL_14;
    }
    if ( v11 >> 61 )
      goto LABEL_11;
  }
  v12 = ___Znwm(8 * v11);
LABEL_14:
  v13 = &v12[8 * v8];
  *v13 = a2;
  v14 = v13 + 8;
  if ( v7 >= 1 )
    __memcpy(v12, v6, v7);
  a1[12] = v12;
  a1[13] = v14;
  a1[14] = &v12[8 * v11];
  if ( v6 )
    ___ZdlPv(v6);
}

//----- (000000000066EC68) ----------------------------------------------------
__int64 __fastcall scFilesystem::tryOpenInLayer(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 v6; // x0
  __int128 v7; // q0
  size_t v8; // x23
  const void *v9; // x24
  char *v10; // x25
  __int64 v11; // x0
  __int64 v12; // x0
  __int128 v13; // q0
  size_t v14; // x22
  const void *v15; // x23
  char *v16; // x24
  size_t v17; // x22
  void *v18; // x23
  char *v19; // x24
  size_t v20; // x25
  __int128 v21; // q0
  __int128 v22; // q0
  size_t v23; // x22
  const void *v24; // x21
  char *v25; // x23
  size_t v26; // x22
  _BYTE *v27; // x23
  char *v28; // x24
  __int64 v29; // x19
  __int128 v31; // [xsp+8h] [xbp-128h] BYREF
  void *v32; // [xsp+18h] [xbp-118h]
  __int128 v33; // [xsp+20h] [xbp-110h] BYREF
  void *v34; // [xsp+30h] [xbp-100h]
  __int128 v35; // [xsp+40h] [xbp-F0h] BYREF
  void *v36; // [xsp+50h] [xbp-E0h]
  size_t v37[2]; // [xsp+60h] [xbp-D0h] BYREF
  void *v38; // [xsp+70h] [xbp-C0h]
  __int128 v39; // [xsp+80h] [xbp-B0h] BYREF
  void *v40; // [xsp+90h] [xbp-A0h]
  __int128 v41; // [xsp+98h] [xbp-98h] BYREF
  _BYTE *v42; // [xsp+A8h] [xbp-88h]
  __int128 v43; // [xsp+B0h] [xbp-80h] BYREF
  _BYTE *v44; // [xsp+C0h] [xbp-70h]

  v6 = (*(**a2 + 96LL))(*a2);
  v44 = 0;
  v43 = 0u;
  if ( (*v6 & 1) == 0 )
  {
    v7 = *v6;
    v44 = *(v6 + 16);
    v43 = v7;
    goto LABEL_10;
  }
  v8 = *(v6 + 8);
  if ( v8 >= 0xFFFFFFFFFFFFFFF0LL )
    goto LABEL_72;
  v9 = *(v6 + 16);
  if ( v8 >= 0x17 )
  {
    v10 = ___Znwm((v8 + 16) & 0xFFFFFFFFFFFFFFF0LL);
    *&v43 = (v8 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
    *(&v43 + 1) = v8;
    v44 = v10;
  }
  else
  {
    v10 = &v43 + 1;
    LOBYTE(v43) = 2 * v8;
    if ( !v8 )
      goto LABEL_9;
  }
  __memcpy(v10, v9, v8);
LABEL_9:
  v10[v8] = 0;
LABEL_10:
  if ( (scPath::is_absolute(&v43) & 1) != 0 )
    goto LABEL_39;
  v11 = *(a1 + 152);
  if ( !v11 )
  {
    v37[1] = 0;
    v38 = 0;
    v37[0] = 0;
    goto LABEL_22;
  }
  v12 = (*(*v11 + 96LL))(v11);
  v37[1] = 0;
  v38 = 0;
  v37[0] = 0;
  if ( (*v12 & 1) == 0 )
  {
    v13 = *v12;
    v38 = *(v12 + 16);
    *v37 = v13;
    goto LABEL_22;
  }
  v14 = *(v12 + 8);
  if ( v14 >= 0xFFFFFFFFFFFFFFF0LL )
    goto LABEL_72;
  v15 = *(v12 + 16);
  if ( v14 >= 0x17 )
  {
    v16 = ___Znwm((v14 + 16) & 0xFFFFFFFFFFFFFFF0LL);
    v37[0] = (v14 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
    v37[1] = v14;
    v38 = v16;
  }
  else
  {
    v16 = v37 + 1;
    LOBYTE(v37[0]) = 2 * v14;
    if ( !v14 )
      goto LABEL_21;
  }
  __memcpy(v16, v15, v14);
LABEL_21:
  v16[v14] = 0;
LABEL_22:
  v40 = 0;
  v39 = 0u;
  if ( (v37[0] & 1) != 0 )
  {
    v17 = v37[1];
    if ( v37[1] >= 0xFFFFFFFFFFFFFFF0LL )
      goto LABEL_72;
    v18 = v38;
    if ( v37[1] >= 0x17 )
    {
      v20 = (v37[1] + 16) & 0xFFFFFFFFFFFFFFF0LL;
      v19 = ___Znwm(v20);
      *&v39 = v20 | 1;
      *(&v39 + 1) = v17;
      v40 = v19;
    }
    else
    {
      v19 = &v39 + 1;
      LOBYTE(v39) = 2 * LOBYTE(v37[1]);
      if ( !v37[1] )
        goto LABEL_30;
    }
    __memcpy(v19, v18, v17);
LABEL_30:
    v19[v17] = 0;
    goto LABEL_31;
  }
  v39 = *v37;
  v40 = v38;
LABEL_31:
  scPath::normalize(&v39);
  scPath::join(&v39, &v43, &v41);
  if ( (v43 & 1) != 0 )
  {
    *v44 = 0;
    *(&v43 + 1) = 0;
    if ( (v43 & 1) != 0 )
    {
      ___ZdlPv(v44);
      *&v43 = 0;
    }
  }
  else
  {
    LOWORD(v43) = 0;
  }
  v21 = v41;
  v41 = 0u;
  v43 = v21;
  v44 = v42;
  v42 = 0;
  if ( (v39 & 1) != 0 )
    ___ZdlPv(v40);
  if ( (v37[0] & 1) != 0 )
    ___ZdlPv(v38);
LABEL_39:
  if ( (scPath::is_absolute(a3) & 1) != 0 )
  {
    v36 = 0;
    v35 = 0u;
    if ( (*a3 & 1) == 0 )
    {
      v22 = *a3;
      v36 = *(a3 + 16);
      v35 = v22;
      goto LABEL_60;
    }
    v23 = *(a3 + 8);
    if ( v23 < 0xFFFFFFFFFFFFFFF0LL )
    {
      v24 = *(a3 + 16);
      if ( v23 >= 0x17 )
      {
        v25 = ___Znwm((v23 + 16) & 0xFFFFFFFFFFFFFFF0LL);
        *&v35 = (v23 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
        *(&v35 + 1) = v23;
        v36 = v25;
      }
      else
      {
        v25 = &v35 + 1;
        LOBYTE(v35) = 2 * v23;
        if ( !v23 )
          goto LABEL_54;
      }
      __memcpy(v25, v24, v23);
LABEL_54:
      v25[v23] = 0;
      goto LABEL_60;
    }
LABEL_72:
    __abort();
  }
  v34 = 0;
  v33 = 0u;
  if ( (v43 & 1) == 0 )
  {
    v33 = v43;
    v34 = v44;
    goto LABEL_58;
  }
  v26 = *(&v43 + 1);
  if ( *(&v43 + 1) >= 0xFFFFFFFFFFFFFFF0LL )
    goto LABEL_72;
  v27 = v44;
  if ( *(&v43 + 1) >= 0x17u )
  {
    v28 = ___Znwm((*(&v43 + 1) + 16LL) & 0xFFFFFFFFFFFFFFF0LL);
    *&v33 = (v26 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
    *(&v33 + 1) = v26;
    v34 = v28;
  }
  else
  {
    v28 = &v33 + 1;
    LOBYTE(v33) = 2 * BYTE8(v43);
    if ( !*(&v43 + 1) )
      goto LABEL_57;
  }
  __memcpy(v28, v27, v26);
LABEL_57:
  v28[v26] = 0;
LABEL_58:
  scPath::join(&v33, a3, &v35);
  if ( (v33 & 1) != 0 )
    ___ZdlPv(v34);
LABEL_60:
  if ( scPath::is_relative_to(&v35, &v43) )
  {
    scPath::make_relative(&v35, &v43, &v31);
    if ( (v35 & 1) != 0 )
    {
      *v36 = 0;
      *(&v35 + 1) = 0;
      if ( (v35 & 1) != 0 )
      {
        ___ZdlPv(v36);
        *&v35 = 0;
      }
    }
    else
    {
      LOWORD(v35) = 0;
    }
    v36 = v32;
    v35 = v31;
    v29 = (*(**a2 + 80LL))();
    if ( (v35 & 1) != 0 )
      goto LABEL_68;
  }
  else
  {
    v29 = 0;
    if ( (v35 & 1) != 0 )
LABEL_68:
      ___ZdlPv(v36);
  }
  if ( (v43 & 1) != 0 )
    ___ZdlPv(v44);
  return v29;
}

//----- (00000000006C997C) ----------------------------------------------------
__int64 __fastcall scFilesystem::addPackfile(__int64 a1, __int64 *a2)
{
  __int64 Name; // x0
  _QWORD *v5; // x8
  const char *v6; // x21
  _QWORD *v7; // x0
  __int128 v8; // q0
  char v9; // w19
  size_t v10; // x22
  const void *v11; // x23
  char *v12; // x24
  size_t v13; // x22
  void *v14; // x23
  char *v15; // x24
  size_t v16; // x25
  size_t v17; // x0
  size_t v18; // x22
  char *v19; // x23
  unsigned __int64 v20; // x24
  char *v21; // x2
  __int64 v23; // [xsp+8h] [xbp-D8h] BYREF
  size_t v24; // [xsp+10h] [xbp-D0h]
  void *v25; // [xsp+18h] [xbp-C8h]
  size_t v26[2]; // [xsp+20h] [xbp-C0h] BYREF
  void *v27; // [xsp+30h] [xbp-B0h]
  __int128 v28; // [xsp+40h] [xbp-A0h] BYREF
  void *v29; // [xsp+50h] [xbp-90h]
  unsigned __int8 v30[16]; // [xsp+58h] [xbp-88h] BYREF
  void *v31; // [xsp+68h] [xbp-78h]
  unsigned __int8 v32[16]; // [xsp+70h] [xbp-70h] BYREF
  void *v33; // [xsp+80h] [xbp-60h]
  size_t v34[2]; // [xsp+88h] [xbp-58h] BYREF
  char *v35; // [xsp+98h] [xbp-48h]

  if ( (scFile::isOpen(a2) & 1) == 0 )
  {
    v9 = 0;
    return v9 & 1;
  }
  Name = scFile::getName(a2);
  v5 = *(a1 + 152);
  v6 = Name;
  if ( !v5 )
  {
    v26[1] = 0;
    v27 = 0;
    v26[0] = 0;
    goto LABEL_14;
  }
  v7 = (*(*v5 + 96LL))(v5, *(a1 + 152));
  v26[1] = 0;
  v27 = 0;
  v26[0] = 0;
  if ( (*v7 & 1) == 0 )
  {
    v8 = *v7;
    v27 = v7[2];
    *v26 = v8;
    goto LABEL_14;
  }
  v10 = v7[1];
  if ( v10 >= 0xFFFFFFFFFFFFFFF0LL )
    goto LABEL_46;
  v11 = v7[2];
  if ( v10 >= 0x17 )
  {
    v12 = ___Znwm((v10 + 16) & 0xFFFFFFFFFFFFFFF0LL);
    v26[0] = (v10 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
    v26[1] = v10;
    v27 = v12;
  }
  else
  {
    v12 = v26 + 1;
    LOBYTE(v26[0]) = 2 * v10;
    if ( !v10 )
      goto LABEL_13;
  }
  __memcpy(v12, v11, v10);
LABEL_13:
  v12[v10] = 0;
LABEL_14:
  v29 = 0;
  v28 = 0u;
  if ( (v26[0] & 1) == 0 )
  {
    v28 = *v26;
    v29 = v27;
    goto LABEL_23;
  }
  v13 = v26[1];
  if ( v26[1] >= 0xFFFFFFFFFFFFFFF0LL )
    goto LABEL_46;
  v14 = v27;
  if ( v26[1] >= 0x17 )
  {
    v16 = (v26[1] + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v15 = ___Znwm(v16);
    *&v28 = v16 | 1;
    *(&v28 + 1) = v13;
    v29 = v15;
  }
  else
  {
    v15 = &v28 + 1;
    LOBYTE(v28) = 2 * LOBYTE(v26[1]);
    if ( !v26[1] )
      goto LABEL_22;
  }
  __memcpy(v15, v14, v13);
LABEL_22:
  v15[v13] = 0;
LABEL_23:
  scPath::normalize(&v28);
  v24 = 0;
  v25 = 0;
  v23 = 0;
  v17 = __strlen(v6);
  if ( v17 >= 0xFFFFFFFFFFFFFFF0LL )
LABEL_46:
    __abort();
  v18 = v17;
  if ( v17 >= 0x17 )
  {
    v20 = (v17 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v19 = ___Znwm(v20);
    v23 = v20 | 1;
    v24 = v18;
    v25 = v19;
    goto LABEL_28;
  }
  v19 = &v23 + 1;
  LOBYTE(v23) = 2 * v17;
  if ( v17 )
LABEL_28:
    __memcpy(v19, v6, v18);
  v19[v18] = 0;
  scPath::join(&v28, &v23, v30);
  scPath::remove_extension(v30, v32);
  scPath::make_path(v32, v34);
  if ( (v32[0] & 1) != 0 )
  {
    ___ZdlPv(v33);
    if ( (v30[0] & 1) == 0 )
    {
LABEL_31:
      if ( (v23 & 1) == 0 )
        goto LABEL_32;
      goto LABEL_43;
    }
  }
  else if ( (v30[0] & 1) == 0 )
  {
    goto LABEL_31;
  }
  ___ZdlPv(v31);
  if ( (v23 & 1) == 0 )
  {
LABEL_32:
    if ( (v28 & 1) == 0 )
      goto LABEL_33;
LABEL_44:
    ___ZdlPv(v29);
    if ( (v26[0] & 1) == 0 )
      goto LABEL_35;
    goto LABEL_34;
  }
LABEL_43:
  ___ZdlPv(v25);
  if ( (v28 & 1) != 0 )
    goto LABEL_44;
LABEL_33:
  if ( (v26[0] & 1) != 0 )
LABEL_34:
    ___ZdlPv(v27);
LABEL_35:
  if ( (v34[0] & 1) != 0 )
    v21 = v35;
  else
    v21 = v34 + 1;
  v9 = scFilesystem::addPackfileAsPath(a1, a2, v21);
  if ( (v34[0] & 1) != 0 )
    ___ZdlPv(v35);
  return v9 & 1;
}

//----- (000000000073C3BC) ----------------------------------------------------
bool __fastcall scFilesystem::isPackfileLoaded(__int64 a1, __int64 a2)
{
  __int64 v2; // x9
  __int64 v5; // x0
  __int64 v6; // x20
  __int64 v7; // x19
  unsigned __int64 v9[3]; // [xsp+8h] [xbp-38h] BYREF

  v2 = `anonymous namespace'::s_instance;
  if ( !`anonymous namespace'::s_instance )
  {
    v5 = ___Znwm(0xB8u);
    *v5 = &off_D78500;
    *(v5 + 88) = 0;
    *(v5 + 96) = 0;
    *(v5 + 80) = 0;
    *(v5 + 72) = v5 + 80;
    v2 = v5;
    *(v5 + 8) = 0u;
    *(v5 + 24) = 0u;
    *(v5 + 40) = 0u;
    *(v5 + 56) = 0u;
    *(v5 + 104) = 0;
    *(v5 + 112) = 0;
    *(v5 + 128) = 0;
    *(v5 + 136) = 0;
    *(v5 + 144) = 0;
    *(v5 + 168) = 0u;
    *(v5 + 152) = 0u;
    *(v5 + 120) = v5 + 128;
    `anonymous namespace'::s_instance = v5;
  }
  scFilesystem::resolvePath(v2, a2, v9);
  v6 = std::__tree<std::string>::find<std::string>(a1 + 120, v9);
  v7 = a1 + 128;
  if ( (v9[0] & 1) != 0 )
    ___ZdlPv(v9[2]);
  return v7 != v6;
}
// D78500: using guessed type __int64 (__fastcall *off_D78500)();
// 11F8190: using guessed type __int64 `anonymous namespace'::s_instance;

//----- (0000000000876BD4) ----------------------------------------------------
void __fastcall scFilesystem::init(_QWORD *a1)
{
  __int64 v1; // x8
  std::__shared_weak_count *v2; // x20
  unsigned __int64 *v4; // x8
  unsigned __int64 v5; // x9
  std::__shared_weak_count *v6; // x20
  unsigned __int64 *v7; // x8
  unsigned __int64 v8; // x9
  __int64 v9; // x21
  __int64 v10; // x22
  std::__shared_weak_count *v11; // x20
  unsigned __int64 *v12; // x8
  unsigned __int64 v13; // x9
  _QWORD *v14; // x19
  _QWORD *v15; // t1

  v1 = a1[12];
  v2 = a1[20];
  a1[19] = 0;
  a1[20] = 0;
  a1[13] = v1;
  if ( v2 )
  {
    v4 = (v2 + 8);
    do
      v5 = __ldaxr(v4);
    while ( __stlxr(v5 - 1, v4) );
    if ( !v5 )
    {
      (*(*v2 + 16LL))(v2);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v2);
    }
  }
  v6 = a1[22];
  a1[21] = 0;
  a1[22] = 0;
  if ( v6 )
  {
    v7 = (v6 + 8);
    do
      v8 = __ldaxr(v7);
    while ( __stlxr(v8 - 1, v7) );
    if ( !v8 )
    {
      (*(*v6 + 16LL))(v6);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v6);
    }
  }
  v9 = a1[6];
  v10 = a1[7];
  while ( v10 != v9 )
  {
    while ( 1 )
    {
      v11 = *(v10 - 8);
      v10 -= 16;
      if ( !v11 )
        break;
      v12 = (v11 + 8);
      do
        v13 = __ldaxr(v12);
      while ( __stlxr(v13 - 1, v12) );
      if ( v13 )
        break;
      (*(*v11 + 16LL))(v11);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v11);
      if ( v10 == v9 )
        goto LABEL_18;
    }
  }
LABEL_18:
  v15 = a1[16];
  v14 = a1 + 16;
  *(v14 - 9) = v9;
  std::__tree<std::string>::destroy((v14 - 1), v15);
  *(v14 - 1) = v14;
  *v14 = 0;
  v14[1] = 0;
}

//----- (00000000008C693C) ----------------------------------------------------
_QWORD *__fastcall scFilesystem::removeListener(_QWORD *result, __int64 a2)
{
  char *v2; // x8
  char *v3; // x20
  _QWORD *v4; // x19
  __int64 v5; // x11
  char *v6; // x10
  signed __int64 v7; // x2
  __int64 v8; // x21

  v3 = result[12];
  v2 = result[13];
  v4 = result;
  if ( v3 != v2 && *v3 != a2 )
  {
    while ( v2 - 8 != v3 )
    {
      v5 = *(v3 + 1);
      v6 = v3 + 8;
      v3 += 8;
      if ( v5 == a2 )
      {
        v3 = v6;
        goto LABEL_7;
      }
    }
    v3 = result[13];
  }
LABEL_7:
  v7 = v2 - (v3 + 8);
  v8 = v7 >> 3;
  if ( v2 != v3 + 8 )
    result = __memmove(v3, v3 + 8, v7);
  v4[13] = &v3[8 * v8];
  return result;
}

//----- (00000000008DC3BC) ----------------------------------------------------
__int64 __fastcall scFilesystem::addPackfileAsPath(__int64 a1, __int64 *a2, char *a3)
{
  unsigned __int64 *v6; // x0
  __int64 v7; // x22
  std::__shared_weak_count *v8; // x19
  unsigned __int64 *v9; // x23
  unsigned __int64 v10; // x8
  std::__shared_weak_count *v11; // x20
  unsigned __int64 *v12; // x8
  unsigned __int64 v13; // x9
  unsigned int v14; // w20
  unsigned __int64 v15; // x8
  __int64 v17; // [xsp+8h] [xbp-58h] BYREF
  unsigned __int64 *v18; // [xsp+10h] [xbp-50h]
  __int128 v19; // [xsp+18h] [xbp-48h] BYREF
  void *v20; // [xsp+28h] [xbp-38h]

  if ( (scFile::isOpen(a2) & 1) != 0 )
  {
    scPath::scPath(&v19, a3);
    v6 = ___Znwm(0x88u);
    v7 = (v6 + 3);
    v8 = v6;
    v6[2] = 0;
    v6[1] = 0;
    v9 = v6 + 1;
    *v6 = off_D760D8;
    scFSLayerPackfile::scFSLayerPackfile((v6 + 3), a2, &v19, a1);
    if ( (v19 & 1) != 0 )
      ___ZdlPv(v20);
    if ( ((*(*v7 + 16LL))(v7) & 1) != 0 )
    {
      v17 = v7;
      v18 = v8;
      do
        v10 = __ldxr(v9);
      while ( __stxr(v10 + 1, v9) );
      scFilesystem::addLayer(a1, &v17);
      v11 = v18;
      if ( v18 )
      {
        v12 = v18 + 1;
        do
          v13 = __ldaxr(v12);
        while ( __stlxr(v13 - 1, v12) );
        if ( !v13 )
        {
          (*(*v11 + 16LL))(v11);
          ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v11);
        }
      }
      v14 = 1;
    }
    else
    {
      v14 = 0;
    }
    do
      v15 = __ldaxr(v9);
    while ( __stlxr(v15 - 1, v9) );
    if ( !v15 )
    {
      (*(*v8 + 16LL))(v8);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v8);
    }
  }
  else
  {
    return 0;
  }
  return v14;
}
// D760D8: using guessed type __int64 (__fastcall *off_D760D8[2])(std::__shared_weak_count *this);

//----- (00000000008DE37C) ----------------------------------------------------
__int64 __fastcall scFilesystem::fileExists(__int64 a1, char *a2)
{
  char v2; // w22
  __int64 v5; // x21
  _BYTE *v6; // x1
  int v7; // w23
  std::__shared_weak_count *v8; // x21
  unsigned __int64 *v9; // x8
  unsigned __int64 v10; // x9
  _QWORD *v12; // x23
  _QWORD *v13; // x24
  unsigned __int64 *v14; // x0
  __int64 v15; // x8
  bool v16; // w25
  std::__shared_weak_count *v17; // x22
  unsigned __int64 *v18; // x8
  unsigned __int64 v19; // x9
  std::__shared_weak_count *v20; // x0
  __int64 v21; // x0
  __int64 v22; // [xsp+0h] [xbp-90h] BYREF
  std::__shared_weak_count *v23; // [xsp+8h] [xbp-88h]
  char v24; // [xsp+10h] [xbp-80h] BYREF
  _BYTE v25[7]; // [xsp+11h] [xbp-7Fh] BYREF
  void *v26; // [xsp+20h] [xbp-70h]
  __int64 v27; // [xsp+28h] [xbp-68h] BYREF
  std::__shared_weak_count *v28; // [xsp+30h] [xbp-60h]
  size_t v29[3]; // [xsp+38h] [xbp-58h] BYREF

  scPath::scPath(v29, a2);
  if ( (scPath::has_root(v29) & 1) != 0 )
  {
    scFilesystem::getLayerFromRootName(a1, v29, &v27);
    v5 = v27;
    if ( v27 )
    {
      scPath::without_root(v29, &v24);
      if ( (v24 & 1) != 0 )
        v6 = v26;
      else
        v6 = v25;
      v2 = (*(*v5 + 72LL))(v5, v6);
      if ( (v24 & 1) != 0 )
        ___ZdlPv(v26);
      v7 = 0;
      v8 = v28;
      if ( !v28 )
      {
LABEL_15:
        if ( !v7 )
          goto LABEL_18;
        goto LABEL_16;
      }
    }
    else
    {
      v7 = 1;
      v8 = v28;
      if ( !v28 )
        goto LABEL_15;
    }
    v9 = (v8 + 8);
    do
      v10 = __ldaxr(v9);
    while ( __stlxr(v10 - 1, v9) );
    if ( !v10 )
    {
      (*(*v8 + 16LL))(v8);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v8);
    }
    goto LABEL_15;
  }
LABEL_16:
  if ( ((*(**(a1 + 152) + 72LL))(*(a1 + 152), a2) & 1) != 0 )
  {
    v2 = 1;
LABEL_18:
    if ( (v29[0] & 1) == 0 )
      return v2 & 1;
LABEL_19:
    ___ZdlPv(v29[2]);
    return v2 & 1;
  }
  if ( !*(a1 + 144) )
  {
    v21 = *(a1 + 168);
    if ( v21 )
    {
      if ( ((*(*v21 + 72LL))(v21, a2) & 1) != 0 )
      {
        v2 = 1;
        if ( (v29[0] & 1) == 0 )
          return v2 & 1;
        goto LABEL_19;
      }
    }
  }
  ___ZNSt6__ndk15mutex4lockEv((a1 + 8));
  v12 = *(a1 + 48);
  v13 = *(a1 + 56);
  if ( v12 == v13 )
  {
LABEL_41:
    v2 = 0;
    goto LABEL_47;
  }
  while ( 1 )
  {
    if ( !*(a1 + 144) )
      goto LABEL_24;
    (*(**v12 + 128LL))(&v22);
    if ( !v23 )
    {
      v16 = *(a1 + 168) == 0;
LABEL_37:
      v20 = v23;
      if ( !v23 )
        goto LABEL_39;
LABEL_38:
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v20);
      goto LABEL_39;
    }
    v14 = ___ZNSt6__ndk119__shared_weak_count4lockEv(v23);
    v15 = v22;
    if ( !v14 )
      v15 = 0;
    v16 = *(a1 + 168) == v15;
    if ( !v14 )
      goto LABEL_37;
    v17 = v14;
    v18 = v14 + 1;
    do
      v19 = __ldaxr(v18);
    while ( __stlxr(v19 - 1, v18) );
    if ( v19 )
      goto LABEL_37;
    (*(*v14 + 16))(v14);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v17);
    v20 = v23;
    if ( v23 )
      goto LABEL_38;
LABEL_39:
    if ( v16 )
      goto LABEL_25;
LABEL_24:
    if ( ((*(**v12 + 72LL))(*v12, a2) & 1) != 0 )
      break;
LABEL_25:
    v12 += 2;
    if ( v12 == v13 )
      goto LABEL_41;
  }
  v2 = 1;
LABEL_47:
  ___ZNSt6__ndk15mutex6unlockEv((a1 + 8));
  if ( (v29[0] & 1) != 0 )
    goto LABEL_19;
  return v2 & 1;
}
// 8DE490: variable 'v2' is possibly undefined

//----- (00000000008F65C0) ----------------------------------------------------
void __usercall scFilesystem::getLayerFromRootName(__int64 a1@<X0>, size_t *a2@<X1>, _QWORD *a3@<X8>)
{
  __int64 v6; // x0
  __int64 v7; // x8
  unsigned __int64 *v8; // x8
  unsigned __int64 v9; // x9
  int v10; // w20
  __int64 v11; // x0
  char v12; // w21
  unsigned __int64 v13; // x8
  size_t v14; // x2
  void *v15; // x9
  unsigned __int8 *v16; // x9
  char *v17; // x0
  unsigned __int8 *v18; // x1
  _BOOL4 v19; // w22
  __int64 v20; // x8
  unsigned __int64 *v21; // x8
  unsigned __int64 v22; // x9
  std::mutex *v23; // x21
  _QWORD *v24; // x23
  _QWORD *v25; // x24
  unsigned __int64 *v26; // x0
  __int64 v27; // x8
  bool v28; // w27
  std::__shared_weak_count *v29; // x22
  unsigned __int64 *v30; // x8
  unsigned __int64 v31; // x9
  std::__shared_weak_count *v32; // x0
  char v33; // w22
  unsigned __int64 v34; // x8
  size_t v35; // x2
  void *v36; // x10
  char *v37; // x0
  unsigned __int8 *v38; // x1
  unsigned __int8 *v39; // x9
  _BOOL4 v40; // w27
  __int64 v41; // x0
  char v42; // w21
  unsigned __int64 v43; // x8
  size_t v44; // x2
  void *v45; // x9
  unsigned __int8 *v46; // x9
  char *v47; // x0
  unsigned __int8 *v48; // x1
  __int64 v49; // x8
  unsigned __int64 *v50; // x8
  unsigned __int64 v51; // x9
  _BOOL4 v52; // w22
  __int64 v53; // x8
  unsigned __int64 *v54; // x8
  unsigned __int64 v55; // x9
  void *v56[2]; // [xsp+0h] [xbp-C0h] BYREF
  void *v57; // [xsp+10h] [xbp-B0h]
  __int64 v58; // [xsp+18h] [xbp-A8h] BYREF
  std::__shared_weak_count *v59; // [xsp+20h] [xbp-A0h]
  void *v60[2]; // [xsp+28h] [xbp-98h] BYREF
  void *v61; // [xsp+38h] [xbp-88h]
  void *v62[2]; // [xsp+40h] [xbp-80h] BYREF
  void *v63; // [xsp+50h] [xbp-70h]
  size_t v64; // [xsp+58h] [xbp-68h] BYREF
  size_t v65; // [xsp+60h] [xbp-60h]
  void *v66; // [xsp+68h] [xbp-58h]

  if ( (scPath::has_root(a2) & 1) != 0 )
  {
    scPath::get_root(a2, &v64);
    v6 = std::__tree<std::__value_type<std::string,std::shared_ptr<scAbstractFSLayer>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::shared_ptr<scAbstractFSLayer>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::shared_ptr<scAbstractFSLayer>>>>::find<std::string>(
           a1 + 72,
           &v64);
    if ( a1 + 80 != v6 )
    {
      *a3 = *(v6 + 56);
      v7 = *(v6 + 64);
      a3[1] = v7;
      if ( v7 )
      {
        v8 = (v7 + 8);
        do
          v9 = __ldxr(v8);
        while ( __stxr(v9 + 1, v8) );
      }
      goto LABEL_6;
    }
    v11 = *(a1 + 152);
    if ( !v11 )
    {
LABEL_34:
      if ( *(a1 + 144) )
        goto LABEL_35;
      v41 = *(a1 + 168);
      if ( !v41 )
        goto LABEL_35;
      (*(*v41 + 32LL))(v60);
      v42 = v60[0];
      v43 = v64 >> 1;
      if ( (v64 & 1) != 0 )
        v44 = v65;
      else
        v44 = v64 >> 1;
      if ( (v60[0] & 1) != 0 )
        v45 = v60[1];
      else
        v45 = (LOBYTE(v60[0]) >> 1);
      if ( v44 != v45 )
      {
LABEL_115:
        v52 = 0;
        if ( (v60[0] & 1) == 0 )
          goto LABEL_117;
        goto LABEL_116;
      }
      v46 = &v64 + 1;
      if ( (v64 & 1) != 0 )
        v47 = v66;
      else
        v47 = &v64 + 1;
      if ( (v60[0] & 1) != 0 )
        v48 = v61;
      else
        v48 = v60 + 1;
      if ( (v64 & 1) != 0 )
      {
        if ( v44 )
        {
          v52 = __memcmp(v47, v48, v44) == 0;
          if ( (v42 & 1) == 0 )
            goto LABEL_117;
          goto LABEL_116;
        }
      }
      else if ( v44 )
      {
        while ( *v46 == *v48 )
        {
          --v43;
          ++v46;
          ++v48;
          if ( !v43 )
            goto LABEL_125;
        }
        goto LABEL_115;
      }
LABEL_125:
      v52 = 1;
      if ( (v60[0] & 1) == 0 )
      {
LABEL_117:
        if ( v52 )
        {
          *a3 = *(a1 + 168);
          v53 = *(a1 + 176);
          a3[1] = v53;
          if ( !v53 )
            goto LABEL_6;
          v54 = (v53 + 8);
          v10 = 1;
          do
            v55 = __ldxr(v54);
          while ( __stxr(v55 + 1, v54) );
LABEL_110:
          if ( (v64 & 1) == 0 )
            goto LABEL_112;
          goto LABEL_111;
        }
LABEL_35:
        v23 = (a1 + 8);
        ___ZNSt6__ndk15mutex4lockEv((a1 + 8));
        v24 = *(a1 + 48);
        v25 = *(a1 + 56);
        if ( v24 == v25 )
        {
LABEL_80:
          v10 = 0;
          goto LABEL_109;
        }
        if ( *(a1 + 144) )
          goto LABEL_42;
LABEL_55:
        (*(**v24 + 32LL))(v56);
        v33 = v56[0];
        v34 = v64 >> 1;
        if ( (v64 & 1) != 0 )
          v35 = v65;
        else
          v35 = v64 >> 1;
        if ( (v56[0] & 1) != 0 )
          v36 = v56[1];
        else
          v36 = (LOBYTE(v56[0]) >> 1);
        if ( v35 != v36 )
        {
LABEL_73:
          v40 = 0;
          if ( (v56[0] & 1) == 0 )
            goto LABEL_39;
          goto LABEL_38;
        }
        if ( (v64 & 1) != 0 )
          v37 = v66;
        else
          v37 = &v64 + 1;
        if ( (v56[0] & 1) != 0 )
          v38 = v57;
        else
          v38 = v56 + 1;
        if ( (v64 & 1) != 0 )
        {
          if ( v35 )
          {
            v40 = __memcmp(v37, v38, v35) == 0;
            if ( (v33 & 1) == 0 )
              goto LABEL_39;
            goto LABEL_38;
          }
        }
        else
        {
          v39 = &v64 + 1;
          if ( v35 )
          {
            while ( *v39 == *v38 )
            {
              --v34;
              ++v39;
              ++v38;
              if ( !v34 )
                goto LABEL_78;
            }
            goto LABEL_73;
          }
        }
LABEL_78:
        v40 = 1;
        if ( (v56[0] & 1) == 0 )
          goto LABEL_39;
LABEL_38:
        ___ZdlPv(v57);
LABEL_39:
        if ( !v40 )
        {
          while ( 1 )
          {
            v24 += 2;
            if ( v24 == v25 )
              goto LABEL_80;
            if ( !*(a1 + 144) )
              goto LABEL_55;
LABEL_42:
            (*(**v24 + 128LL))(&v58);
            if ( v59 )
            {
              v26 = ___ZNSt6__ndk119__shared_weak_count4lockEv(v59);
              v27 = v58;
              if ( !v26 )
                v27 = 0;
              v28 = *(a1 + 168) == v27;
              if ( v26 )
              {
                v29 = v26;
                v30 = v26 + 1;
                do
                  v31 = __ldaxr(v30);
                while ( __stlxr(v31 - 1, v30) );
                if ( !v31 )
                {
                  (*(*v26 + 16))(v26);
                  ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v29);
                  v32 = v59;
                  if ( !v59 )
                    goto LABEL_54;
LABEL_53:
                  ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v32);
                  goto LABEL_54;
                }
              }
            }
            else
            {
              v28 = *(a1 + 168) == 0;
            }
            v32 = v59;
            if ( v59 )
              goto LABEL_53;
LABEL_54:
            if ( !v28 )
              goto LABEL_55;
          }
        }
        *a3 = *v24;
        v49 = v24[1];
        a3[1] = v49;
        if ( v49 )
        {
          v50 = (v49 + 8);
          do
            v51 = __ldxr(v50);
          while ( __stxr(v51 + 1, v50) );
        }
        v10 = 1;
LABEL_109:
        ___ZNSt6__ndk15mutex6unlockEv(v23);
        goto LABEL_110;
      }
LABEL_116:
      ___ZdlPv(v61);
      goto LABEL_117;
    }
    (*(*v11 + 32LL))(v62);
    v12 = v62[0];
    v13 = v64 >> 1;
    if ( (v64 & 1) != 0 )
      v14 = v65;
    else
      v14 = v64 >> 1;
    if ( (v62[0] & 1) != 0 )
      v15 = v62[1];
    else
      v15 = (LOBYTE(v62[0]) >> 1);
    if ( v14 != v15 )
    {
LABEL_27:
      v19 = 0;
      if ( (v62[0] & 1) == 0 )
        goto LABEL_29;
      goto LABEL_28;
    }
    v16 = &v64 + 1;
    if ( (v64 & 1) != 0 )
      v17 = v66;
    else
      v17 = &v64 + 1;
    if ( (v62[0] & 1) != 0 )
      v18 = v63;
    else
      v18 = v62 + 1;
    if ( (v64 & 1) != 0 )
    {
      if ( v14 )
      {
        v19 = __memcmp(v17, v18, v14) == 0;
        if ( (v12 & 1) == 0 )
          goto LABEL_29;
        goto LABEL_28;
      }
    }
    else if ( v14 )
    {
      while ( *v16 == *v18 )
      {
        --v13;
        ++v16;
        ++v18;
        if ( !v13 )
          goto LABEL_103;
      }
      goto LABEL_27;
    }
LABEL_103:
    v19 = 1;
    if ( (v62[0] & 1) == 0 )
    {
LABEL_29:
      if ( v19 )
      {
        *a3 = *(a1 + 152);
        v20 = *(a1 + 160);
        a3[1] = v20;
        if ( v20 )
        {
          v21 = (v20 + 8);
          do
            v22 = __ldxr(v21);
          while ( __stxr(v22 + 1, v21) );
        }
LABEL_6:
        v10 = 1;
        if ( (v64 & 1) == 0 )
        {
LABEL_112:
          if ( v10 )
            return;
          goto LABEL_113;
        }
LABEL_111:
        ___ZdlPv(v66);
        goto LABEL_112;
      }
      goto LABEL_34;
    }
LABEL_28:
    ___ZdlPv(v63);
    goto LABEL_29;
  }
LABEL_113:
  *a3 = 0;
  a3[1] = 0;
}

//----- (000000000094A648) ----------------------------------------------------
_QWORD *__fastcall scFilesystem::layerAdded(__int64 a1, __int64 *a2, __int64 a3)
{
  __int64 v3; // x8
  std::__shared_weak_count *v4; // x19
  unsigned __int64 *v5; // x9
  unsigned __int64 v6; // x10
  unsigned __int64 *v7; // x8
  unsigned __int64 v8; // x9
  __int64 *v9; // x21
  __int64 *v10; // x22
  _QWORD *result; // x0
  unsigned __int64 *v12; // x8
  unsigned __int64 v13; // x9
  _QWORD v14[4]; // [xsp+0h] [xbp-60h] BYREF
  _QWORD *v15; // [xsp+20h] [xbp-40h]
  __int64 v16; // [xsp+38h] [xbp-28h] BYREF

  v3 = *a2;
  v4 = a2[1];
  if ( v4 )
  {
    v5 = (v4 + 8);
    do
      v6 = __ldxr(v5);
    while ( __stxr(v6 + 1, v5) );
  }
  v14[0] = &off_D72340;
  v14[1] = v3;
  v15 = 0;
  v14[2] = v4;
  if ( v4 )
  {
    v7 = (v4 + 8);
    do
      v8 = __ldxr(v7);
    while ( __stxr(v8 + 1, v7) );
  }
  v15 = v14;
  v9 = *(a1 + 96);
  v10 = *(a1 + 104);
  for ( result = v14; v10 != v9; ++v9 )
  {
    v16 = *v9;
    if ( !result )
      std::__throw_bad_function_call();
    (*(*result + 48LL))(result, &v16);
    result = v15;
  }
  if ( v14 == result )
  {
    result = (*(*result + 32LL))(result, a2, a3);
  }
  else if ( result )
  {
    result = (*(*result + 40LL))(result, a2, a3);
  }
  if ( v4 )
  {
    v12 = (v4 + 8);
    do
      v13 = __ldaxr(v12);
    while ( __stlxr(v13 - 1, v12) );
    if ( !v13 )
    {
      (*(*v4 + 16LL))(v4);
      return ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v4);
    }
  }
  return result;
}
// 94A6FC: variable 'a2' is possibly undefined
// 94A6FC: variable 'a3' is possibly undefined
// D72340: using guessed type __int64 (__fastcall *off_D72340)();

//----- (000000000096748C) ----------------------------------------------------
_QWORD *__fastcall scFilesystem::addLayer(__int64 a1, __int64 *a2)
{
  std::mutex *v2; // x21
  __int64 *v5; // x25
  __int64 *v6; // x24
  char v7; // w27
  unsigned __int64 v8; // x8
  void *v9; // x2
  void *v10; // x10
  int v11; // w28
  char *v12; // x0
  unsigned __int8 *v13; // x1
  unsigned __int8 *v14; // x9
  _BOOL4 v15; // w21
  __int64 *v16; // x26
  __int64 v17; // x8
  __int64 v18; // x9
  std::__shared_weak_count *v19; // x23
  unsigned __int64 *v20; // x8
  unsigned __int64 v21; // x9
  std::__shared_weak_count *v22; // x23
  unsigned __int64 *v23; // x8
  unsigned __int64 v24; // x9
  __int64 v25; // x8
  unsigned __int64 *v26; // x8
  unsigned __int64 v27; // x9
  __int64 v28; // x2
  std::mutex *v30; // [xsp+8h] [xbp-88h]
  void *v31[2]; // [xsp+10h] [xbp-80h] BYREF
  void *v32; // [xsp+20h] [xbp-70h]
  void *v33[2]; // [xsp+28h] [xbp-68h] BYREF
  void *v34; // [xsp+38h] [xbp-58h]

  v2 = (a1 + 8);
  ___ZNSt6__ndk15mutex4lockEv((a1 + 8));
  v5 = *(a1 + 48);
  v6 = *(a1 + 56);
  if ( v5 == v6 )
    goto LABEL_34;
  v30 = v2;
  do
  {
    (*(**v5 + 32LL))(v33);
    (*(**a2 + 32LL))(v31);
    v7 = v31[0];
    v8 = LOBYTE(v33[0]) >> 1;
    if ( (v33[0] & 1) != 0 )
      v9 = v33[1];
    else
      v9 = (LOBYTE(v33[0]) >> 1);
    if ( (v31[0] & 1) != 0 )
      v10 = v31[1];
    else
      v10 = (LOBYTE(v31[0]) >> 1);
    v11 = v33[0] & 1;
    if ( v9 != v10 )
      goto LABEL_21;
    if ( (v33[0] & 1) != 0 )
      v12 = v34;
    else
      v12 = v33 + 1;
    if ( (v31[0] & 1) != 0 )
      v13 = v32;
    else
      v13 = v31 + 1;
    if ( (v33[0] & 1) != 0 )
    {
      if ( v9 )
      {
        v15 = __memcmp(v12, v13, v9) == 0;
        if ( (v7 & 1) != 0 )
          goto LABEL_22;
        goto LABEL_23;
      }
    }
    else
    {
      v14 = v33 + 1;
      if ( v9 )
      {
        while ( *v14 == *v13 )
        {
          --v8;
          ++v14;
          ++v13;
          if ( !v8 )
            goto LABEL_31;
        }
LABEL_21:
        v15 = 0;
        if ( (v31[0] & 1) == 0 )
          goto LABEL_23;
LABEL_22:
        ___ZdlPv(v32);
        v11 = v33[0] & 1;
        goto LABEL_23;
      }
    }
LABEL_31:
    v15 = 1;
    if ( (v31[0] & 1) != 0 )
      goto LABEL_22;
LABEL_23:
    if ( v11 )
      ___ZdlPv(v34);
    if ( v15 )
      goto LABEL_33;
    v5 += 2;
  }
  while ( v5 != v6 );
  v5 = v6;
LABEL_33:
  v2 = v30;
  v6 = *(a1 + 56);
LABEL_34:
  if ( v6 != v5 )
  {
    v16 = v5 + 2;
    if ( v5 + 2 != v6 )
    {
      do
      {
        v17 = *v16;
        v18 = v16[1];
        *v16 = 0;
        v16[1] = 0;
        v19 = v5[1];
        *v5 = v17;
        v5[1] = v18;
        if ( v19 )
        {
          v20 = (v19 + 8);
          do
            v21 = __ldaxr(v20);
          while ( __stlxr(v21 - 1, v20) );
          if ( !v21 )
          {
            (*(*v19 + 16LL))(v19);
            ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v19);
          }
        }
        v16 += 2;
        v5 += 2;
      }
      while ( v16 != v6 );
      v6 = *(a1 + 56);
      goto LABEL_44;
    }
    do
    {
      v22 = *(v6 - 1);
      v6 -= 2;
      if ( v22 )
      {
        v23 = (v22 + 8);
        do
          v24 = __ldaxr(v23);
        while ( __stlxr(v24 - 1, v23) );
        if ( !v24 )
        {
          (*(*v22 + 16LL))(v22);
          ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v22);
        }
      }
LABEL_44:
      ;
    }
    while ( v6 != v5 );
    v6 = v5;
    *(a1 + 56) = v5;
  }
  if ( v6 >= *(a1 + 64) )
  {
    std::vector<std::shared_ptr<scAbstractFSLayer>>::__emplace_back_slow_path<std::shared_ptr<scAbstractFSLayer> const&>(
      a1 + 48,
      a2);
  }
  else
  {
    *v6 = *a2;
    v25 = a2[1];
    v6[1] = v25;
    if ( v25 )
    {
      v26 = (v25 + 8);
      do
        v27 = __ldxr(v26);
      while ( __stxr(v27 + 1, v26) );
    }
    *(a1 + 56) = v6 + 2;
  }
  ___ZNSt6__ndk15mutex6unlockEv(v2);
  return scFilesystem::layerAdded(a1, a2, v28);
}
// 967714: variable 'v28' is possibly undefined

//----- (000000000099C0EC) ----------------------------------------------------
void __fastcall scFilesystem::~scFilesystem(__int64 a1)
{
  std::__shared_weak_count *v1; // x20
  unsigned __int64 *v3; // x8
  unsigned __int64 v4; // x9
  std::__shared_weak_count *v5; // x20
  unsigned __int64 *v6; // x8
  unsigned __int64 v7; // x9
  void *v8; // x0
  __int64 v9; // x21
  __int64 v10; // x22
  void *v11; // x0
  std::__shared_weak_count *v12; // x20
  unsigned __int64 *v13; // x8
  unsigned __int64 v14; // x9

  v1 = *(a1 + 176);
  *a1 = &off_D78500;
  if ( !v1 )
    goto LABEL_5;
  v3 = (v1 + 8);
  do
    v4 = __ldaxr(v3);
  while ( __stlxr(v4 - 1, v3) );
  if ( !v4 )
  {
    (*(*v1 + 16LL))(v1);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v1);
    v5 = *(a1 + 160);
    if ( !v5 )
      goto LABEL_11;
  }
  else
  {
LABEL_5:
    v5 = *(a1 + 160);
    if ( !v5 )
      goto LABEL_11;
  }
  v6 = (v5 + 8);
  do
    v7 = __ldaxr(v6);
  while ( __stlxr(v7 - 1, v6) );
  if ( !v7 )
  {
    (*(*v5 + 16LL))(v5);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v5);
  }
LABEL_11:
  std::__tree<std::string>::destroy(a1 + 120, *(a1 + 128));
  v8 = *(a1 + 96);
  if ( v8 )
  {
    *(a1 + 104) = v8;
    ___ZdlPv(v8);
  }
  std::__tree<std::__value_type<std::string,std::shared_ptr<scAbstractFSLayer>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::shared_ptr<scAbstractFSLayer>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::shared_ptr<scAbstractFSLayer>>>>::destroy(
    a1 + 72,
    *(a1 + 80));
  v9 = *(a1 + 48);
  if ( v9 )
  {
    v10 = *(a1 + 56);
    if ( v10 == v9 )
    {
      v11 = *(a1 + 48);
    }
    else
    {
      do
      {
        v12 = *(v10 - 8);
        v10 -= 16;
        if ( v12 )
        {
          v13 = (v12 + 8);
          do
            v14 = __ldaxr(v13);
          while ( __stlxr(v14 - 1, v13) );
          if ( !v14 )
          {
            (*(*v12 + 16LL))(v12);
            ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v12);
          }
        }
      }
      while ( v10 != v9 );
      v11 = *(a1 + 48);
    }
    *(a1 + 56) = v9;
    ___ZdlPv(v11);
  }
  ___ZNSt6__ndk15mutexD1Ev((a1 + 8));
}
// D78500: using guessed type __int64 (__fastcall *off_D78500)();

//----- (00000000009D5EE8) ----------------------------------------------------
void __fastcall scFilesystem::addSpecialDirectory(__int64 a1, __int64 a2, __int128 *a3)
{
  char *v4; // x20
  char *v6; // x24
  _QWORD *v7; // x0
  _QWORD *v8; // x22
  _QWORD *v9; // x21
  __int128 v10; // q0
  size_t v11; // x20
  const void *v12; // x23
  char *v13; // x24
  _QWORD **v14; // x20
  __int64 *v15; // x0
  __int64 *v16; // x21
  _QWORD *v17; // x0
  char v18; // w9
  _QWORD *v19; // x22
  __int128 v20; // q0
  size_t v21; // x23
  void *v22; // x24
  void *v23; // x25
  size_t v24; // x26
  __int128 v25; // q0
  __int64 v26; // x9
  _QWORD *v27; // x8
  std::__shared_weak_count *v28; // x19
  unsigned __int64 *v29; // x8
  unsigned __int64 v30; // x9
  size_t v31[2]; // [xsp+0h] [xbp-80h] BYREF
  void *v32; // [xsp+10h] [xbp-70h]
  __int128 v33; // [xsp+18h] [xbp-68h]
  __int64 v34; // [xsp+38h] [xbp-48h] BYREF

  if ( (*a2 & 1) != 0 )
    v4 = *(a2 + 16);
  else
    v4 = (a2 + 1);
  if ( (*a3 & 1) != 0 )
    v6 = *(a3 + 2);
  else
    v6 = a3 + 1;
  v7 = ___Znwm(0x78u);
  v8 = v7 + 3;
  v9 = v7;
  v7[1] = 0;
  v7[2] = 0;
  *v7 = off_D7C7D0;
  scFSLayerDirectory::scFSLayerDirectory((v7 + 3), v4, a1, v6, 0);
  v31[1] = 0;
  v32 = 0;
  v31[0] = 0;
  if ( (*a3 & 1) == 0 )
  {
    v10 = *a3;
    v32 = *(a3 + 2);
    *v31 = v10;
    goto LABEL_16;
  }
  v11 = *(a3 + 1);
  if ( v11 >= 0xFFFFFFFFFFFFFFF0LL )
    goto LABEL_38;
  v12 = *(a3 + 2);
  if ( v11 >= 0x17 )
  {
    v13 = ___Znwm((v11 + 16) & 0xFFFFFFFFFFFFFFF0LL);
    v31[0] = (v11 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
    v31[1] = v11;
    v32 = v13;
  }
  else
  {
    v13 = v31 + 1;
    LOBYTE(v31[0]) = 2 * v11;
    if ( !v11 )
      goto LABEL_15;
  }
  __memcpy(v13, v12, v11);
LABEL_15:
  v13[v11] = 0;
LABEL_16:
  v14 = (a1 + 72);
  *&v33 = v8;
  *(&v33 + 1) = v9;
  v15 = std::__tree<std::__value_type<std::string,std::shared_ptr<scAbstractFSLayer>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::shared_ptr<scAbstractFSLayer>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::shared_ptr<scAbstractFSLayer>>>>::__find_equal<std::string>(
          a1 + 72,
          &v34,
          v31);
  if ( *v15 )
    goto LABEL_29;
  v16 = v15;
  v17 = ___Znwm(0x48u);
  v18 = v31[0];
  v19 = v17;
  v17[4] = 0;
  v17[5] = 0;
  v17[6] = 0;
  if ( (v18 & 1) != 0 )
  {
    v21 = v31[1];
    if ( v31[1] < 0xFFFFFFFFFFFFFFF0LL )
    {
      v22 = v32;
      if ( v31[1] >= 0x17 )
      {
        v24 = (v31[1] + 16) & 0xFFFFFFFFFFFFFFF0LL;
        v23 = ___Znwm(v24);
        v19[5] = v21;
        v19[6] = v23;
        v19[4] = v24 | 1;
      }
      else
      {
        v23 = v17 + 33;
        *(v17 + 32) = 2 * LOBYTE(v31[1]);
        if ( !v21 )
          goto LABEL_25;
      }
      __memcpy(v23, v22, v21);
LABEL_25:
      *(v23 + v21) = 0;
      goto LABEL_26;
    }
LABEL_38:
    __abort();
  }
  v20 = *v31;
  v17[6] = v32;
  *(v17 + 2) = v20;
LABEL_26:
  v25 = v33;
  v26 = v34;
  *v19 = 0;
  v19[1] = 0;
  v33 = 0u;
  *(v19 + 7) = v25;
  v19[2] = v26;
  *v16 = v19;
  v27 = **v14;
  if ( v27 )
  {
    *v14 = v27;
    v19 = *v16;
  }
  std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(*(a1 + 80), v19);
  ++*(a1 + 88);
LABEL_29:
  v28 = *(&v33 + 1);
  if ( !*(&v33 + 1) )
    goto LABEL_33;
  v29 = (*(&v33 + 1) + 8LL);
  do
    v30 = __ldaxr(v29);
  while ( __stlxr(v30 - 1, v29) );
  if ( v30 )
  {
LABEL_33:
    if ( (v31[0] & 1) == 0 )
      return;
    goto LABEL_34;
  }
  (*(*v28 + 16LL))(v28);
  ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v28);
  if ( (v31[0] & 1) != 0 )
LABEL_34:
    ___ZdlPv(v32);
}
// D7C7D0: using guessed type __int64 (__fastcall *off_D7C7D0[3])();
