//
// Group: scPackFile
// Total functions: 17
//

//----- (00000000003617B4) ----------------------------------------------------
__int64 __fastcall scPackFile::openPack(__int64 *a1, _QWORD *a2)
{
  __int64 v4; // x0
  __int64 v5; // x19
  __int64 v6; // x8
  unsigned __int64 *v7; // x8
  unsigned __int64 v8; // x9
  __int64 v9; // x8
  unsigned __int64 *v10; // x8
  unsigned __int64 v11; // x9

  v4 = ___Znwm(0xC0u);
  *v4 = off_D4F9E0;
  v5 = v4;
  if ( *a2 )
  {
    *(v4 + 8) = *a2;
    v6 = a2[1];
    *(v4 + 16) = v6;
    if ( v6 )
    {
      v7 = (v6 + 8);
      do
        v8 = __ldxr(v7);
      while ( __stxr(v8 + 1, v7) );
    }
  }
  else
  {
    v9 = qword_11F77A8;
    *(v4 + 8) = scPackFile::s_defaultKeyStore;
    *(v4 + 16) = v9;
    if ( v9 )
    {
      v10 = (v9 + 8);
      do
        v11 = __ldxr(v10);
      while ( __stxr(v11 + 1, v10) );
    }
  }
  *(v4 + 24) = off_D78020;
  *(v4 + 32) = 0u;
  *(v4 + 48) = 0u;
  *(v4 + 57) = 0u;
  *(v4 + 104) = 0;
  *(v4 + 88) = 0;
  *(v4 + 96) = v4 + 104;
  *(v4 + 80) = 0;
  *(v4 + 128) = 0;
  *(v4 + 136) = 0;
  *(v4 + 144) = 0u;
  *(v4 + 160) = 0u;
  *(v4 + 112) = 0;
  *(v4 + 120) = v4 + 128;
  *(v4 + 172) = 0u;
  if ( (scPackFile::init(v4, a1) & 1) == 0 )
  {
    (*(*v5 + 8LL))(v5);
    return 0;
  }
  return v5;
}
// D4F9E0: using guessed type void (__fastcall *off_D4F9E0[2])(scPackFile *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);
// 11F77A0: using guessed type __int64 scPackFile::s_defaultKeyStore;
// 11F77A8: using guessed type __int64 qword_11F77A8;

//----- (000000000042CEB4) ----------------------------------------------------
long double __usercall scPackFile::calculatehashSHA256@<Q0>(char *a1@<X0>, __int64 a2@<X1>, _BYTE *a3@<X8>)
{
  _BYTE v7[104]; // [xsp+8h] [xbp-88h] BYREF

  _Sha256_Init(v7);
  _Sha256_Update(v7, a1, a2);
  return _Sha256_Final(v7, a3);
}

//----- (0000000000484C94) ----------------------------------------------------
bool __fastcall scPackFile::isValidPack(__int64 *a1)
{
  _OWORD v2[7]; // [xsp+0h] [xbp-70h] BYREF

  memset(v2, 0, 105);
  return (scPackFile::getHeader(a1, v2) & 1) != 0 && LODWORD(v2[0]) == 558908243 && DWORD1(v2[0]) == 1;
}

//----- (0000000000510B9C) ----------------------------------------------------
__int64 __fastcall scPackFile::init(__int64 a1, __int64 *a2)
{
  __int64 MemoryHandle; // x0
  __int64 v5; // x8
  __int64 v6; // x9
  __int64 v7; // x20
  unsigned __int64 *v8; // x10
  unsigned __int64 v9; // x11
  std::__shared_weak_count *v10; // x21
  unsigned __int64 *v11; // x8
  unsigned __int64 v12; // x9
  __int64 v13; // x8
  __int64 v14; // x9
  unsigned __int64 *v15; // x10
  unsigned __int64 v16; // x11
  std::__shared_weak_count *v17; // x21
  unsigned __int64 *v18; // x8
  unsigned __int64 v19; // x9
  unsigned __int64 v20; // x9
  _DWORD *v21; // x8

  if ( (scFile::isOpen(a2) & 1) == 0 )
    return 0;
  *(a1 + 184) = scFile::getFlags(a2);
  MemoryHandle = scFile::getMemoryHandle(a2);
  v6 = *(MemoryHandle + 8);
  v5 = *(MemoryHandle + 16);
  v7 = MemoryHandle;
  if ( v5 )
  {
    v8 = (v5 + 8);
    do
      v9 = __ldxr(v8);
    while ( __stxr(v9 + 1, v8) );
  }
  v10 = *(a1 + 40);
  *(a1 + 32) = v6;
  *(a1 + 40) = v5;
  if ( v10 )
  {
    v11 = (v10 + 8);
    do
      v12 = __ldaxr(v11);
    while ( __stlxr(v12 - 1, v11) );
    if ( !v12 )
    {
      (*(*v10 + 16LL))(v10);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v10);
    }
  }
  v14 = *(v7 + 24);
  v13 = *(v7 + 32);
  if ( v13 )
  {
    v15 = (v13 + 8);
    do
      v16 = __ldxr(v15);
    while ( __stxr(v16 + 1, v15) );
  }
  v17 = *(a1 + 56);
  *(a1 + 48) = v14;
  *(a1 + 56) = v13;
  if ( v17 )
  {
    v18 = (v17 + 8);
    do
      v19 = __ldaxr(v18);
    while ( __stlxr(v19 - 1, v18) );
    if ( !v19 )
    {
      (*(*v17 + 16LL))(v17);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v17);
    }
  }
  v20 = *(v7 + 40);
  *(a1 + 72) = *(v7 + 48);
  *(a1 + 64) = v20;
  if ( v20 >= 0x69 && (v21 = *(a1 + 48), *(a1 + 80) = v21, *v21 == 558908243) && v21[1] == 1 )
    return scPackFile::readEntries(a1);
  else
    return 0;
}

//----- (00000000005D6410) ----------------------------------------------------
__int64 __fastcall scPackFile::findFile(__int64 a1, char *a2)
{
  size_t v4; // x0
  size_t v5; // x21
  char *v6; // x22
  unsigned __int64 v7; // x23
  __int64 v8; // x20
  __int64 v10; // [xsp+8h] [xbp-48h] BYREF
  size_t v11; // [xsp+10h] [xbp-40h]
  void *v12; // [xsp+18h] [xbp-38h]

  v10 = 0;
  v11 = 0;
  v4 = __strlen(a2);
  if ( v4 >= 0xFFFFFFFFFFFFFFF0LL )
    __abort();
  v5 = v4;
  if ( v4 >= 0x17 )
  {
    v7 = (v4 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v6 = ___Znwm(v7);
    v10 = v7 | 1;
    v11 = v5;
    v12 = v6;
    goto LABEL_6;
  }
  v6 = &v10 + 1;
  LOBYTE(v10) = 2 * v4;
  if ( v4 )
LABEL_6:
    __memcpy(v6, a2, v5);
  v6[v5] = 0;
  v8 = std::__tree<std::__value_type<std::string,scPackFileEntry const*>,std::__map_value_compare<std::string,std::__value_type<std::string,scPackFileEntry const*>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,scPackFileEntry const*>>>::find<std::string>(
         a1 + 96,
         &v10);
  if ( (v10 & 1) != 0 )
    ___ZdlPv(v12);
  if ( a1 + 104 == v8 )
    return 0;
  else
    return *(v8 + 56);
}

//----- (00000000005E9060) ----------------------------------------------------
__int64 __fastcall scPackFile::getFileEntryFlags(__int64 a1, unsigned __int16 *a2)
{
  std::mutex *v2; // x19
  __int64 v5; // x9
  __int64 v6; // x21
  __int64 v7; // t1
  __int64 v8; // x8
  unsigned __int64 v9; // x10
  bool v10; // cf
  _BOOL4 v11; // w10
  unsigned int v12; // w20

  v2 = (a1 + 144);
  ___ZNSt6__ndk15mutex4lockEv((a1 + 144));
  v7 = *(a1 + 128);
  v6 = a1 + 128;
  v5 = v7;
  if ( v7 )
  {
    v8 = v6;
    do
    {
      v9 = *(v5 + 32);
      v10 = v9 >= a2;
      v11 = v9 < a2;
      if ( v10 )
        v8 = v5;
      v5 = *(v5 + 8LL * v11);
    }
    while ( v5 );
    if ( v8 != v6 && *(v8 + 32) <= a2 )
      a2 = (v8 + 40);
  }
  v12 = *a2;
  ___ZNSt6__ndk15mutex6unlockEv(v2);
  return v12;
}

//----- (0000000000609B08) ----------------------------------------------------
// Alternative name is '_ZN10scPackFileC1ERKNSt6__ndk110shared_ptrI11scIKeyStoreEE'
long double __fastcall scPackFile::scPackFile(_QWORD *a1, _QWORD *a2)
{
  __int64 v2; // x8
  unsigned __int64 *v3; // x8
  unsigned __int64 v4; // x9
  __int64 v5; // x8
  unsigned __int64 *v6; // x8
  unsigned __int64 v7; // x9
  _QWORD *v8; // x0
  long double result; // q0

  *a1 = off_D4F9E0;
  if ( *a2 )
  {
    a1[1] = *a2;
    v2 = a2[1];
    a1[2] = v2;
    if ( v2 )
    {
      v3 = (v2 + 8);
      do
        v4 = __ldxr(v3);
      while ( __stxr(v4 + 1, v3) );
    }
  }
  else
  {
    a1[1] = scPackFile::s_defaultKeyStore;
    v5 = qword_11F77A8;
    a1[2] = qword_11F77A8;
    if ( v5 )
    {
      v6 = (v5 + 8);
      do
        v7 = __ldxr(v6);
      while ( __stxr(v7 + 1, v6) );
    }
  }
  a1[16] = 0;
  v8 = a1 + 16;
  *(v8 - 13) = off_D78020;
  *(v8 - 6) = 0u;
  *(v8 - 5) = 0u;
  *(v8 - 71) = 0u;
  *(v8 - 2) = 0;
  *(v8 - 1) = v8;
  *(v8 - 3) = 0;
  *(v8 - 6) = 0;
  *(v8 - 5) = 0;
  v8[1] = 0;
  *(v8 + 1) = 0u;
  *(v8 + 2) = 0u;
  *(v8 - 4) = v8 - 3;
  *(v8 + 44) = 0u;
  *&result = 0u;
  return result;
}
// D4F9E0: using guessed type void (__fastcall *off_D4F9E0[2])(scPackFile *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);
// 11F77A0: using guessed type __int64 scPackFile::s_defaultKeyStore;
// 11F77A8: using guessed type __int64 qword_11F77A8;

//----- (000000000060C838) ----------------------------------------------------
bool __fastcall scPackFile::verifyHashSHA256(unsigned __int8 *a1, char *a2, __int64 a3)
{
  _BYTE v7[32]; // [xsp+8h] [xbp-A8h] BYREF
  _BYTE v8[104]; // [xsp+28h] [xbp-88h] BYREF

  _Sha256_Init(v8);
  _Sha256_Update(v8, a2, a3);
  _Sha256_Final(v8, v7);
  return v7[0] == *a1
      && v7[1] == a1[1]
      && v7[2] == a1[2]
      && v7[3] == a1[3]
      && v7[4] == a1[4]
      && v7[5] == a1[5]
      && v7[6] == a1[6]
      && v7[7] == a1[7]
      && v7[8] == a1[8]
      && v7[9] == a1[9]
      && v7[10] == a1[10]
      && v7[11] == a1[11]
      && v7[12] == a1[12]
      && v7[13] == a1[13]
      && v7[14] == a1[14]
      && v7[15] == a1[15]
      && v7[16] == a1[16]
      && v7[17] == a1[17]
      && v7[18] == a1[18]
      && v7[19] == a1[19]
      && v7[20] == a1[20]
      && v7[21] == a1[21]
      && v7[22] == a1[22]
      && v7[23] == a1[23]
      && v7[24] == a1[24]
      && v7[25] == a1[25]
      && v7[26] == a1[26]
      && v7[27] == a1[27]
      && v7[28] == a1[28]
      && v7[29] == a1[29]
      && v7[30] == a1[30]
      && v7[31] == a1[31];
}

//----- (0000000000643C88) ----------------------------------------------------
__int64 __fastcall scPackFile::openFileImpl(__int64 a1, char *a2, int a3)
{
  __int64 File; // x0
  __int64 v7; // x20
  __int64 v8; // x19
  size_t v9; // x0
  size_t v10; // x24
  void *v11; // x25
  unsigned __int64 v12; // x26
  unsigned __int64 *v13; // x8
  __int64 v14; // x9
  unsigned __int64 *v15; // x10
  unsigned __int64 v16; // x11
  std::__shared_weak_count *v17; // x23
  unsigned __int64 *v18; // x8
  unsigned __int64 v19; // x9
  unsigned __int64 *v20; // x8
  __int64 v21; // x9
  unsigned __int64 *v22; // x10
  unsigned __int64 v23; // x11
  std::__shared_weak_count *v24; // x23
  unsigned __int64 *v25; // x8
  unsigned __int64 v26; // x9
  __int64 v27; // x9
  std::__shared_weak_count *v28; // x23
  unsigned __int64 *v29; // x8
  unsigned __int64 v30; // x9
  std::__shared_weak_count *v31; // x23
  unsigned __int64 *v32; // x8
  unsigned __int64 v33; // x9
  __int16 *v34; // x24
  __int64 v35; // x25
  std::mutex *v36; // x23
  __int64 v37; // x9
  __int64 v38; // x25
  __int64 v39; // t1
  __int64 v40; // x8
  unsigned __int64 v41; // x10
  bool v42; // cf
  _BOOL4 v43; // w10
  __int16 v44; // w25
  __int64 v45; // x0
  __int64 v46; // x8
  __int128 v47; // q0
  __int64 v48; // x0
  __int64 v49; // x24
  unsigned __int64 v50; // x22
  int8x16_t *v51; // x23
  __int64 v52; // x27
  unsigned __int64 *v53; // x0
  std::__shared_weak_count *v54; // x24
  std::__shared_weak_count *v55; // x22
  unsigned __int64 *v56; // x26
  unsigned __int64 *v57; // x8
  unsigned __int64 v58; // x9
  unsigned __int64 v59; // x8
  std::__shared_weak_count *v60; // x24
  unsigned __int64 *v61; // x8
  unsigned __int64 v62; // x9
  unsigned __int64 v63; // x8
  _OWORD v65[2]; // [xsp+0h] [xbp-B0h] BYREF
  _QWORD v66[2]; // [xsp+28h] [xbp-88h] BYREF
  unsigned __int64 *v67; // [xsp+38h] [xbp-78h]
  __int64 v68; // [xsp+40h] [xbp-70h]
  unsigned __int64 *v69; // [xsp+48h] [xbp-68h]
  __int64 v70; // [xsp+50h] [xbp-60h]
  char v71; // [xsp+58h] [xbp-58h]

  File = scPackFile::findFile(a1, a2);
  if ( !File )
    return 0;
  v7 = File;
  v8 = ___Znwm(0x80u);
  *v8 = off_D7B588;
  *(v8 + 8) = 0;
  *(v8 + 16) = 0;
  *(v8 + 24) = 0;
  v9 = __strlen(a2);
  if ( v9 >= 0xFFFFFFFFFFFFFFF0LL )
    __abort();
  v10 = v9;
  if ( v9 >= 0x17 )
  {
    v12 = (v9 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v11 = ___Znwm(v12);
    *(v8 + 16) = v10;
    *(v8 + 24) = v11;
    *(v8 + 8) = v12 | 1;
    goto LABEL_8;
  }
  v11 = (v8 + 9);
  *(v8 + 8) = 2 * v9;
  if ( v9 )
LABEL_8:
    __memcpy(v11, a2, v10);
  *(v11 + v10) = 0;
  *(v8 + 32) = a3;
  *v8 = off_D2A0D8;
  *(v8 + 40) = off_D78020;
  *(v8 + 48) = 0u;
  *(v8 + 64) = 0u;
  *(v8 + 73) = 0u;
  *(v8 + 96) = 0;
  *(v8 + 104) = a1;
  *(v8 + 112) = v7;
  *(v8 + 120) = 0;
  scMemoryHandle::createView(a1 + 24, *(a1 + 48) + *(v7 + 12), *(v7 + 20), 0, v66);
  v14 = v66[1];
  v13 = v67;
  if ( v67 )
  {
    v15 = v67 + 1;
    do
      v16 = __ldxr(v15);
    while ( __stxr(v16 + 1, v15) );
  }
  v17 = *(v8 + 56);
  *(v8 + 48) = v14;
  *(v8 + 56) = v13;
  if ( v17 )
  {
    v18 = (v17 + 8);
    do
      v19 = __ldaxr(v18);
    while ( __stlxr(v19 - 1, v18) );
    if ( !v19 )
    {
      (*(*v17 + 16LL))(v17);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v17);
    }
  }
  v21 = v68;
  v20 = v69;
  if ( v69 )
  {
    v22 = v69 + 1;
    do
      v23 = __ldxr(v22);
    while ( __stxr(v23 + 1, v22) );
  }
  v24 = *(v8 + 72);
  *(v8 + 64) = v21;
  *(v8 + 72) = v20;
  if ( v24 )
  {
    v25 = (v24 + 8);
    do
      v26 = __ldaxr(v25);
    while ( __stlxr(v26 - 1, v25) );
    if ( !v26 )
    {
      (*(*v24 + 16LL))(v24);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v24);
    }
  }
  v28 = v69;
  v27 = v70;
  v66[0] = off_D78020;
  *(v8 + 88) = v71;
  *(v8 + 80) = v27;
  if ( v28 )
  {
    v29 = (v28 + 8);
    do
      v30 = __ldaxr(v29);
    while ( __stlxr(v30 - 1, v29) );
    if ( !v30 )
    {
      (*(*v28 + 16LL))(v28);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v28);
    }
  }
  v31 = v67;
  if ( v67 )
  {
    v32 = v67 + 1;
    do
      v33 = __ldaxr(v32);
    while ( __stlxr(v33 - 1, v32) );
    if ( !v33 )
    {
      (*(*v31 + 16LL))(v31);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v31);
    }
  }
  scMemoryHandle::advise(v8 + 40, 0, *(v8 + 80), 3);
  v35 = *(v8 + 104);
  v34 = *(v8 + 112);
  v36 = (v35 + 144);
  ___ZNSt6__ndk15mutex4lockEv((v35 + 144));
  v39 = *(v35 + 128);
  v38 = v35 + 128;
  v37 = v39;
  if ( v39 )
  {
    v40 = v38;
    do
    {
      v41 = *(v37 + 32);
      v42 = v41 >= v34;
      v43 = v41 < v34;
      if ( v42 )
        v40 = v37;
      v37 = *(v37 + 8LL * v43);
    }
    while ( v37 );
    if ( v40 != v38 && *(v40 + 32) <= v34 )
      v34 = (v40 + 40);
  }
  v44 = *v34;
  ___ZNSt6__ndk15mutex6unlockEv(v36);
  if ( (v44 & 0x100) != 0 )
  {
    v45 = *(a1 + 8);
    if ( !v45
      || (v46 = *(a1 + 80),
          v47 = *(v46 + 56),
          v65[0] = *(v46 + 40),
          v65[1] = v47,
          (v48 = (*(*v45 + 16LL))(v45, v65)) == 0) )
    {
LABEL_67:
      scMemoryHandle::reset(v8 + 40);
      return v8;
    }
    v49 = v48;
    if ( (*(a1 + 184) & 2) != 0 )
    {
      `anonymous namespace'::decrypt(*(v8 + 64), *(v8 + 64), *(v7 + 20), v48);
      scPackFile::updateFileEntryFlags(*(v8 + 104), *(v8 + 112), v44 & 0xFEFF);
      if ( (v44 & 0x10) == 0 )
        return v8;
    }
    else
    {
      v50 = *(v7 + 20);
      v51 = ___Znam(v50);
      `anonymous namespace'::decrypt(v51, *(v8 + 64), v50, v49);
      scMemoryHandle::advise(v8 + 40, 0, *(v8 + 80), 0);
      v52 = *(v7 + 20);
      v53 = ___Znwm(0x20u);
      v54 = *(v8 + 56);
      v55 = v53;
      v53[2] = 0;
      v53[3] = v51;
      v53[1] = 0;
      v56 = v53 + 1;
      *v53 = &off_D7DAE0;
      *(v8 + 48) = 0;
      *(v8 + 56) = 0;
      if ( v54 )
      {
        v57 = (v54 + 8);
        do
          v58 = __ldaxr(v57);
        while ( __stlxr(v58 - 1, v57) );
        if ( !v58 )
        {
          (*(*v54 + 16LL))(v54);
          ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v54);
        }
      }
      do
        v59 = __ldxr(v56);
      while ( __stxr(v59 + 1, v56) );
      v60 = *(v8 + 72);
      *(v8 + 64) = v51;
      *(v8 + 72) = v55;
      if ( v60 )
      {
        v61 = (v60 + 8);
        do
          v62 = __ldaxr(v61);
        while ( __stlxr(v62 - 1, v61) );
        if ( !v62 )
        {
          (*(*v60 + 16LL))(v60);
          ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v60);
        }
      }
      *(v8 + 80) = v52;
      *(v8 + 88) = 0;
      do
        v63 = __ldaxr(v56);
      while ( __stlxr(v63 - 1, v56) );
      if ( v63 )
        goto LABEL_45;
      (*(*v55 + 16LL))(v55);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v55);
      if ( (v44 & 0x10) == 0 )
        return v8;
    }
LABEL_46:
    if ( scPackFile::verifyHashSHA256((v7 + 28), *(v8 + 64), *(v7 + 20)) )
      return v8;
    goto LABEL_67;
  }
LABEL_45:
  if ( (v44 & 0x10) != 0 )
    goto LABEL_46;
  return v8;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// D2A0D8: using guessed type void (__fastcall *off_D2A0D8[2])(_anonymous_namespace_::scFileImpl_Pack *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);
// D7B588: using guessed type void (__fastcall *off_D7B588[2])(scFileImplBase *__hidden this);
// D7DAE0: using guessed type _UNKNOWN *off_D7DAE0;

//----- (0000000000651B10) ----------------------------------------------------
// Alternative name is '_ZN10scPackFileD1Ev'
void __fastcall scPackFile::~scPackFile(__int64 a1)
{
  void *v2; // x0
  std::__shared_weak_count *v3; // x20
  unsigned __int64 *v4; // x8
  unsigned __int64 v5; // x9
  std::__shared_weak_count *v6; // x20
  unsigned __int64 *v7; // x8
  unsigned __int64 v8; // x9
  std::__shared_weak_count *v9; // x19
  unsigned __int64 *v10; // x8
  unsigned __int64 v11; // x9

  *a1 = off_D4F9E0;
  ___ZNSt6__ndk15mutexD1Ev((a1 + 144));
  std::__tree<std::__value_type<scPackFileEntry const*,unsigned short>,std::__map_value_compare<scPackFileEntry const*,std::__value_type<scPackFileEntry const*,unsigned short>,std::less<scPackFileEntry const*>,true>,std::allocator<std::__value_type<scPackFileEntry const*,unsigned short>>>::destroy(
    a1 + 120,
    *(a1 + 128));
  std::__tree<std::__value_type<std::string,scPackFileEntry const*>,std::__map_value_compare<std::string,std::__value_type<std::string,scPackFileEntry const*>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,scPackFileEntry const*>>>::destroy(
    a1 + 96,
    *(a1 + 104));
  v2 = *(a1 + 88);
  *(a1 + 88) = 0;
  if ( v2 )
    ___ZdaPv(v2);
  v3 = *(a1 + 56);
  *(a1 + 24) = off_D78020;
  if ( !v3 )
    goto LABEL_7;
  v4 = (v3 + 8);
  do
    v5 = __ldaxr(v4);
  while ( __stlxr(v5 - 1, v4) );
  if ( !v5 )
  {
    (*(*v3 + 16LL))(v3);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v3);
    v6 = *(a1 + 40);
    if ( !v6 )
      goto LABEL_14;
  }
  else
  {
LABEL_7:
    v6 = *(a1 + 40);
    if ( !v6 )
      goto LABEL_14;
  }
  v7 = (v6 + 8);
  do
    v8 = __ldaxr(v7);
  while ( __stlxr(v8 - 1, v7) );
  if ( v8 )
  {
LABEL_14:
    v9 = *(a1 + 16);
    if ( !v9 )
      return;
    goto LABEL_15;
  }
  (*(*v6 + 16LL))(v6);
  ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v6);
  v9 = *(a1 + 16);
  if ( !v9 )
    return;
LABEL_15:
  v10 = (v9 + 8);
  do
    v11 = __ldaxr(v10);
  while ( __stlxr(v11 - 1, v10) );
  if ( !v11 )
  {
    (*(*v9 + 16LL))(v9);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v9);
  }
}
// D4F9E0: using guessed type void (__fastcall *off_D4F9E0[2])(scPackFile *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

//----- (00000000006C36D8) ----------------------------------------------------
void __fastcall scPackFile::~scPackFile(void *a1)
{
  scPackFile::~scPackFile(a1);
  ___ZdlPv(a1);
}

//----- (00000000007209EC) ----------------------------------------------------
__int64 __fastcall scPackFile::updateFileEntryFlags(__int64 a1, unsigned __int64 a2, __int16 a3)
{
  std::mutex *v3; // x19
  __int64 **v7; // x23
  __int64 *v8; // x24
  unsigned __int64 v9; // x8
  __int64 v10; // x0
  __int64 v11; // x8
  __int64 *v12; // x1

  v3 = (a1 + 144);
  ___ZNSt6__ndk15mutex4lockEv((a1 + 144));
  v7 = (a1 + 128);
  v8 = *(a1 + 128);
  if ( v8 )
  {
    v7 = (a1 + 128);
    while ( 1 )
    {
      while ( 1 )
      {
        v9 = v8[4];
        if ( v9 > a2 )
          break;
        if ( v9 >= a2 )
          goto LABEL_10;
        v7 = (v8 + 1);
        if ( !v8[1] )
          goto LABEL_10;
        v8 = v8[1];
      }
      if ( !*v8 )
        break;
      v7 = v8;
      v8 = *v8;
    }
    v7 = v8;
    goto LABEL_11;
  }
  v8 = (a1 + 128);
LABEL_10:
  if ( !*v7 )
  {
LABEL_11:
    v10 = ___Znwm(0x30u);
    *(v10 + 32) = a2;
    *(v10 + 40) = a3;
    *v10 = 0;
    *(v10 + 8) = 0;
    *(v10 + 16) = v8;
    *v7 = v10;
    v11 = **(a1 + 120);
    if ( v11 )
    {
      *(a1 + 120) = v11;
      v12 = *v7;
    }
    else
    {
      v12 = v10;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(*(a1 + 128), v12);
    ++*(a1 + 136);
  }
  return ___ZNSt6__ndk15mutex6unlockEv(v3);
}

//----- (00000000007CFDD8) ----------------------------------------------------
__int64 __fastcall scPackFile::openPack(char *a1, _QWORD *a2)
{
  __int64 v3; // x0
  __int64 v4; // x19
  __int64 v5; // x8
  unsigned __int64 *v6; // x8
  unsigned __int64 v7; // x9
  __int64 v8; // x8
  unsigned __int64 *v9; // x8
  unsigned __int64 v10; // x9
  __int64 v12; // [xsp+8h] [xbp-18h] BYREF

  scFile::scFile(&v12, a1, 0);
  v3 = ___Znwm(0xC0u);
  *v3 = off_D4F9E0;
  v4 = v3;
  if ( *a2 )
  {
    *(v3 + 8) = *a2;
    v5 = a2[1];
    *(v3 + 16) = v5;
    if ( v5 )
    {
      v6 = (v5 + 8);
      do
        v7 = __ldxr(v6);
      while ( __stxr(v7 + 1, v6) );
    }
  }
  else
  {
    v8 = qword_11F77A8;
    *(v3 + 8) = scPackFile::s_defaultKeyStore;
    *(v3 + 16) = v8;
    if ( v8 )
    {
      v9 = (v8 + 8);
      do
        v10 = __ldxr(v9);
      while ( __stxr(v10 + 1, v9) );
    }
  }
  *(v3 + 24) = off_D78020;
  *(v3 + 32) = 0u;
  *(v3 + 48) = 0u;
  *(v3 + 57) = 0u;
  *(v3 + 104) = 0;
  *(v3 + 88) = 0;
  *(v3 + 96) = v3 + 104;
  *(v3 + 80) = 0;
  *(v3 + 128) = 0;
  *(v3 + 136) = 0;
  *(v3 + 144) = 0u;
  *(v3 + 160) = 0u;
  *(v3 + 112) = 0;
  *(v3 + 120) = v3 + 128;
  *(v3 + 172) = 0u;
  if ( (scPackFile::init(v3, &v12) & 1) == 0 )
  {
    (*(*v4 + 8LL))(v4);
    v4 = 0;
  }
  scFile::~scFile(&v12);
  return v4;
}
// D4F9E0: using guessed type void (__fastcall *off_D4F9E0[2])(scPackFile *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);
// 11F77A0: using guessed type __int64 scPackFile::s_defaultKeyStore;
// 11F77A8: using guessed type __int64 qword_11F77A8;

//----- (000000000085C558) ----------------------------------------------------
__int64 __fastcall scPackFile::isEncryptedPack(__int64 *a1)
{
  _OWORD v2[7]; // [xsp+0h] [xbp-70h] BYREF

  memset(v2, 0, 105);
  if ( (scPackFile::getHeader(a1, v2) & 1) != 0 )
    return BYTE9(v2[0]) & 1;
  else
    return 0;
}

//----- (0000000000861BA0) ----------------------------------------------------
__int64 __fastcall scPackFile::readEntries(__int64 a1)
{
  __int64 v1; // x8
  __int64 v2; // x23
  __int64 v4; // x22
  size_t v5; // x21
  __int64 v6; // x26
  int v7; // w8
  int8x16_t *v8; // x20
  __int64 result; // x0
  __int128 v10; // q0
  __int64 v11; // x24
  int8x16_t *v12; // x25
  __int64 v13; // x0
  void *v14; // x8
  __int64 v15; // x0
  unsigned __int64 v16; // x8
  int8x16_t *v17; // x24
  void *v18; // x0
  unsigned int v19; // w26
  _QWORD **v20; // x21
  size_t v21; // x0
  size_t v22; // x23
  char *v23; // x24
  unsigned __int64 v24; // x25
  __int128 v25; // q0
  __int64 *v26; // x0
  __int64 *v27; // x22
  __int64 v28; // x0
  void *v29; // x8
  int8x16_t *v30; // x9
  __int128 v31; // q0
  __int64 v32; // x8
  _QWORD *v33; // x8
  __int64 *v34; // x1
  __int128 v35; // [xsp+8h] [xbp-B8h] BYREF
  void *v36; // [xsp+18h] [xbp-A8h]
  __int128 v37; // [xsp+20h] [xbp-A0h] BYREF
  void *v38; // [xsp+30h] [xbp-90h]
  int8x16_t *v39; // [xsp+38h] [xbp-88h]
  size_t v40; // [xsp+40h] [xbp-80h] BYREF
  unsigned __int64 v41; // [xsp+48h] [xbp-78h] BYREF
  _OWORD v42[2]; // [xsp+50h] [xbp-70h] BYREF
  __int64 v43; // [xsp+78h] [xbp-48h] BYREF

  v1 = *(a1 + 80);
  v2 = a1 + 24;
  v4 = *(v1 + 16);
  v5 = *(v1 + 32);
  scMemoryHandle::advise(a1 + 24, v4, v5, 3);
  v6 = *(a1 + 80);
  v7 = *(v6 + 8);
  v8 = (*(a1 + 48) + v4);
  if ( (v7 & 0x100) != 0 )
  {
    result = *(a1 + 8);
    if ( !result )
      return result;
    v10 = *(v6 + 56);
    v42[0] = *(v6 + 40);
    v42[1] = v10;
    result = (*(*result + 16LL))(result, v42);
    if ( !result )
      return result;
    v11 = result;
    v12 = v8;
    if ( (*(a1 + 184) & 2) == 0 )
    {
      v13 = ___Znam(v5);
      v14 = *(a1 + 88);
      *(a1 + 88) = v13;
      if ( v14 )
      {
        ___ZdaPv(v14);
        v12 = *(a1 + 88);
      }
      else
      {
        v12 = v13;
      }
    }
    `anonymous namespace'::decrypt(v12, v8, v5, v11);
    v6 = *(a1 + 80);
    v8 = v12;
    v7 = *(v6 + 8);
  }
  if ( (v7 & 0x10) != 0 )
  {
    if ( !scPackFile::verifyHashSHA256((v6 + 72), v8, v5) )
      return 0;
    v6 = *(a1 + 80);
    v7 = *(v6 + 8);
  }
  if ( (v7 & 1) != 0 )
  {
    v15 = ___Znam(*(v6 + 24));
    v16 = *(v6 + 24);
    v17 = v15;
    v40 = v5 - 5;
    v41 = v16;
    if ( _LzmaUncompress(v15, &v41, &v8->n128_u8[5], &v40, v8, 5u) )
      return 0;
    v18 = *(a1 + 88);
    *(a1 + 88) = v17;
    if ( v18 )
    {
      ___ZdaPv(v18);
      v17 = *(a1 + 88);
    }
    scMemoryHandle::advise(v2, v4, v5, 0);
    v6 = *(a1 + 80);
    v8 = v17;
  }
  if ( *(v6 + 12) )
  {
    v19 = 0;
    v20 = (a1 + 96);
    while ( 1 )
    {
      v36 = 0;
      v35 = 0u;
      v21 = __strlen(&v8[3].n128_i8[12]);
      if ( v21 >= 0xFFFFFFFFFFFFFFF0LL )
        __abort();
      v22 = v21;
      if ( v21 >= 0x17 )
        break;
      v23 = &v35 + 1;
      LOBYTE(v35) = 2 * v21;
      if ( v21 )
        goto LABEL_26;
LABEL_27:
      v23[v22] = 0;
      v25 = v35;
      v35 = 0u;
      v37 = v25;
      v38 = v36;
      v39 = v8;
      v36 = 0;
      v26 = std::__tree<std::__value_type<std::string,scPackFileEntry const*>,std::__map_value_compare<std::string,std::__value_type<std::string,scPackFileEntry const*>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,scPackFileEntry const*>>>::__find_equal<std::string>(
              a1 + 96,
              &v43,
              &v37);
      if ( *v26 )
      {
        if ( (v37 & 1) == 0 )
          goto LABEL_29;
      }
      else
      {
        v27 = v26;
        v28 = ___Znwm(0x40u);
        v29 = v38;
        v30 = v39;
        v31 = v37;
        v38 = 0;
        v37 = 0u;
        *(v28 + 48) = v29;
        *(v28 + 56) = v30;
        v32 = v43;
        *v28 = 0;
        *(v28 + 8) = 0;
        *(v28 + 32) = v31;
        *(v28 + 16) = v32;
        *v27 = v28;
        v33 = **v20;
        if ( v33 )
        {
          *v20 = v33;
          v34 = *v27;
        }
        else
        {
          v34 = v28;
        }
        std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(*(a1 + 104), v34);
        ++*(a1 + 112);
        if ( (v37 & 1) == 0 )
        {
LABEL_29:
          if ( (v35 & 1) != 0 )
            goto LABEL_36;
          goto LABEL_20;
        }
      }
      ___ZdlPv(v38);
      if ( (v35 & 1) != 0 )
LABEL_36:
        ___ZdlPv(v36);
LABEL_20:
      ++v19;
      v8 = (v8 + v8->n128_u16[1] + 60);
      if ( v19 >= *(*(a1 + 80) + 12LL) )
        return 1;
    }
    v24 = (v21 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v23 = ___Znwm(v24);
    *&v35 = v24 | 1;
    *(&v35 + 1) = v22;
    v36 = v23;
LABEL_26:
    __memcpy(v23, &v8[3].n128_f64[1] + 4, v22);
    goto LABEL_27;
  }
  return 1;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000909AA4) ----------------------------------------------------
bool __fastcall scPackFile::readHeader(_QWORD *a1)
{
  _DWORD *v1; // x8

  if ( a1[8] >= 0x69u && (v1 = a1[6], a1[10] = v1, *v1 == 558908243) )
    return v1[1] == 1;
  else
    return 0;
}

//----- (00000000009110E4) ----------------------------------------------------
__int64 __fastcall scPackFile::getHeader(__int64 *a1, void *a2)
{
  __int64 MemoryHandle; // x0

  if ( (scFile::isOpen(a1) & 1) == 0 || scFile::size(a1) < 0x69 )
    return 0;
  if ( (scFile::isMemoryMapped(a1) & 1) != 0 )
  {
    MemoryHandle = scFile::getMemoryHandle(a1);
    __memmove(a2, *(MemoryHandle + 24), 0x69u);
  }
  else
  {
    scFile::tell(a1);
    scFile::seek(a1);
    scFile::read(a1);
    scFile::seek(a1);
  }
  return 1;
}
