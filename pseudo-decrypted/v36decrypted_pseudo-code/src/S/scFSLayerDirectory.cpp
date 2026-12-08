//
// Group: scFSLayerDirectory
// Total functions: 14
//

//----- (000000000019D504) ----------------------------------------------------
void __usercall scFSLayerDirectory::getFilenames(__int64 a1@<X0>, const char *a2@<X1>, __int64 a3@<X8>)
{
  __int64 v6; // x0
  __int128 *v7; // x21
  size_t v8; // x0
  size_t v9; // x22
  char *v10; // x23
  __int128 v11; // q0
  __int64 v12; // x8
  unsigned __int64 v13; // x24
  unsigned __int8 *v14; // x20
  unsigned __int8 *v15; // x25
  unsigned __int64 v16; // x8
  unsigned __int8 *v17; // x27
  signed __int64 v18; // x8
  signed __int64 v19; // x21
  unsigned __int8 *v20; // x22
  int v21; // w23
  unsigned __int8 *v22; // x28
  unsigned __int8 *v23; // x0
  __int64 v24; // x8
  unsigned __int8 *v25; // x0
  unsigned __int8 *v26; // x24
  size_t *v27; // x27
  __int128 v28; // q0
  size_t v29; // x21
  const void *v30; // x22
  void *v31; // x23
  __int128 v32; // q0
  void *v33; // x8
  unsigned __int8 v34; // w9
  void **v35; // x19
  void **v36; // x8
  void **v37; // x20
  char v38; // t1
  void *v39; // x0
  void **v40; // x19
  void **v41; // x8
  void **v42; // x20
  char v43; // t1
  void *v44; // x0
  __int64 v45; // [xsp+0h] [xbp-C0h] BYREF
  size_t v46; // [xsp+8h] [xbp-B8h]
  void *v47; // [xsp+10h] [xbp-B0h]
  unsigned __int8 v48; // [xsp+18h] [xbp-A8h] BYREF
  _BYTE v49[15]; // [xsp+19h] [xbp-A7h] BYREF
  void *v50; // [xsp+28h] [xbp-98h]
  void *v51[2]; // [xsp+30h] [xbp-90h] BYREF
  void *v52; // [xsp+40h] [xbp-80h]
  void *v53[2]; // [xsp+50h] [xbp-70h] BYREF
  __int64 v54; // [xsp+60h] [xbp-60h]

  v6 = (*(*a1 + 96LL))(a1);
  `anonymous namespace'::path::getFiles(v53, v6);
  if ( !a2 )
  {
    v11 = *v53;
    v12 = v54;
    v53[0] = 0;
    v53[1] = 0;
    v54 = 0;
    *a3 = v11;
    *(a3 + 16) = v12;
    return;
  }
  v51[1] = 0;
  v52 = 0;
  v51[0] = 0;
  v7 = (*(*a1 + 96LL))(a1);
  v46 = 0;
  v47 = 0;
  v45 = 0;
  v8 = __strlen(a2);
  if ( v8 >= 0xFFFFFFFFFFFFFFF0LL )
LABEL_66:
    __abort();
  v9 = v8;
  if ( v8 >= 0x17 )
  {
    v13 = (v8 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v10 = ___Znwm(v13);
    v45 = v13 | 1;
    v46 = v9;
    v47 = v10;
  }
  else
  {
    v10 = &v45 + 1;
    LOBYTE(v45) = 2 * v8;
    if ( !v8 )
      goto LABEL_9;
  }
  __memcpy(v10, a2, v9);
LABEL_9:
  v10[v9] = 0;
  scPath::join(v7, &v45, &v48);
  if ( (v45 & 1) != 0 )
    ___ZdlPv(v47);
  v14 = v53[0];
  v15 = v53[1];
  if ( v53[0] != v53[1] )
  {
    v16 = *v53[0];
    if ( (v16 & 1) == 0 )
      goto LABEL_17;
LABEL_18:
    v18 = *(v14 + 1);
    v17 = *(v14 + 2);
    while ( 1 )
    {
      v19 = (v48 & 1) != 0 ? *&v49[7] : v48 >> 1;
      v20 = (v48 & 1) != 0 ? v50 : v49;
      if ( !v19 )
        break;
      if ( v18 >= v19 )
      {
        v21 = *v20;
        v22 = &v17[v18];
        v23 = v17;
        while ( 1 )
        {
          v24 = v18 - v19;
          if ( v24 == -1 )
            goto LABEL_15;
          v25 = __memchr(v23, v21, v24 + 1);
          if ( !v25 )
            goto LABEL_15;
          v26 = v25;
          if ( !__memcmp(v25, v20, v19) )
            break;
          v23 = v26 + 1;
          v18 = v22 - (v26 + 1);
          if ( v18 < v19 )
            goto LABEL_15;
        }
        if ( v26 != v22 && v26 == v17 )
          break;
      }
LABEL_15:
      v14 += 24;
      if ( v14 == v15 )
        goto LABEL_46;
      v16 = *v14;
      if ( (v16 & 1) != 0 )
        goto LABEL_18;
LABEL_17:
      v17 = v14 + 1;
      v18 = v16 >> 1;
    }
    v27 = v51[1];
    if ( v51[1] == v52 )
    {
      std::vector<std::string>::__push_back_slow_path<std::string const&>(v51, v14);
      goto LABEL_15;
    }
    *v51[1] = 0;
    v27[1] = 0;
    v27[2] = 0;
    if ( (*v14 & 1) == 0 )
    {
      v28 = *v14;
      v27[2] = *(v14 + 2);
      *v27 = v28;
LABEL_45:
      v51[1] = v27 + 3;
      goto LABEL_15;
    }
    v29 = *(v14 + 1);
    if ( v29 >= 0xFFFFFFFFFFFFFFF0LL )
      goto LABEL_66;
    v30 = *(v14 + 2);
    if ( v29 >= 0x17 )
    {
      v31 = ___Znwm((v29 + 16) & 0xFFFFFFFFFFFFFFF0LL);
      v27[1] = v29;
      v27[2] = v31;
      *v27 = (v29 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
    }
    else
    {
      *v27 = 2 * v29;
      v31 = v27 + 1;
      if ( !v29 )
        goto LABEL_44;
    }
    __memcpy(v31, v30, v29);
LABEL_44:
    *(v31 + v29) = 0;
    goto LABEL_45;
  }
LABEL_46:
  v32 = *v51;
  v33 = v52;
  v34 = v48;
  v51[0] = 0;
  v51[1] = 0;
  *a3 = v32;
  *(a3 + 16) = v33;
  v52 = 0;
  if ( (v34 & 1) != 0 )
  {
    ___ZdlPv(v50);
    v35 = v51[0];
    if ( v51[0] )
    {
      v36 = v51[1];
      if ( v51[1] == v51[0] )
      {
        v39 = v51[0];
      }
      else
      {
        v37 = (v51[1] - 24);
        if ( (*(v51[1] - 24) & 1) != 0 )
          goto LABEL_52;
        while ( 1 )
        {
          v36 = v37;
          if ( v35 == v37 )
            break;
          v38 = *(v37 - 24);
          v37 -= 3;
          if ( (v38 & 1) != 0 )
LABEL_52:
            ___ZdlPv(*(v36 - 1));
        }
        v39 = v51[0];
      }
      v51[1] = v35;
      ___ZdlPv(v39);
    }
  }
  v40 = v53[0];
  if ( v53[0] )
  {
    v41 = v53[1];
    if ( v53[1] == v53[0] )
    {
      v44 = v53[0];
    }
    else
    {
      v42 = (v53[1] - 24);
      if ( (*(v53[1] - 24) & 1) != 0 )
        goto LABEL_61;
      while ( 1 )
      {
        v41 = v42;
        if ( v40 == v42 )
          break;
        v43 = *(v42 - 24);
        v42 -= 3;
        if ( (v43 & 1) != 0 )
LABEL_61:
          ___ZdlPv(*(v41 - 1));
      }
      v44 = v53[0];
    }
    v53[1] = v40;
    ___ZdlPv(v44);
  }
}

//----- (00000000002364E8) ----------------------------------------------------
void __fastcall scFSLayerDirectory::removeFile(__int64 a1, char *a2)
{
  const char *v3; // x0
  void *v4[2]; // [xsp+0h] [xbp-40h] BYREF
  void *v5; // [xsp+10h] [xbp-30h]
  _BYTE v6[16]; // [xsp+18h] [xbp-28h] BYREF
  void *v7; // [xsp+28h] [xbp-18h]

  scPath::scPath(v6, a2);
  (*(*a1 + 120LL))(v4, a1, v6);
  if ( (v6[0] & 1) != 0 )
    ___ZdlPv(v7);
  if ( (v4[0] & 1) != 0 )
    v3 = v5;
  else
    v3 = v4 + 1;
  __unlink(v3);
  if ( (v4[0] & 1) != 0 )
    ___ZdlPv(v5);
}

//----- (0000000000279D80) ----------------------------------------------------
bool __fastcall scFSLayerDirectory::fileExists(__int64 a1, char *a2)
{
  char *v3; // x1
  bool v4; // w19
  __int128 v6; // [xsp+0h] [xbp-50h] BYREF
  void *v7; // [xsp+10h] [xbp-40h]
  _BYTE v8[16]; // [xsp+18h] [xbp-38h] BYREF
  void *v9[2]; // [xsp+28h] [xbp-28h] BYREF
  void *v10; // [xsp+38h] [xbp-18h]

  scPath::scPath(&v6, a2);
  if ( (scPath::is_absolute(&v6) & 1) != 0 && !scPath::is_relative_to(&v6, (a1 + 8)) )
  {
    v4 = 0;
    if ( (v6 & 1) == 0 )
      return v4;
    goto LABEL_9;
  }
  (*(*a1 + 120LL))(v9, a1, &v6);
  if ( (v9[0] & 1) != 0 )
    v3 = v10;
  else
    v3 = v9 + 1;
  String::String(v8, v3);
  v4 = Path::exists(v8);
  String::~String(v8);
  if ( (v9[0] & 1) != 0 )
    ___ZdlPv(v10);
  if ( (v6 & 1) != 0 )
LABEL_9:
    ___ZdlPv(v7);
  return v4;
}

//----- (000000000062F21C) ----------------------------------------------------
__int64 scFSLayerDirectory::isGood()
{
  return 1;
}

//----- (00000000006AB9FC) ----------------------------------------------------
bool __fastcall scFSLayerDirectory::hasVersion(__int64 a1)
{
  __int64 v1; // x8
  unsigned __int64 v2; // x9
  unsigned __int64 v3; // x8

  v1 = *(a1 + 88);
  if ( !v1 )
    return 0;
  v2 = *(v1 + 24);
  if ( (v2 & 1) != 0 )
    v3 = *(v1 + 32);
  else
    v3 = v2 >> 1;
  return v3 != 0;
}

//----- (00000000006CE3D0) ----------------------------------------------------
_QWORD *__usercall scFSLayerDirectory::getVersionString@<X0>(_QWORD *result@<X0>, size_t *a2@<X8>)
{
  __int64 v2; // x9
  __int128 v4; // q0
  size_t v5; // x20
  const void *v6; // x21
  void *v7; // x19
  void *v8; // x0

  v2 = result[11];
  if ( !v2 )
  {
    *a2 = 0;
    a2[1] = 0;
    a2[2] = 0;
    return result;
  }
  *a2 = 0;
  a2[1] = 0;
  a2[2] = 0;
  if ( (*(v2 + 24) & 1) == 0 )
  {
    v4 = *(v2 + 24);
    a2[2] = *(v2 + 40);
    *a2 = v4;
    return result;
  }
  v5 = *(v2 + 32);
  if ( v5 >= 0xFFFFFFFFFFFFFFF0LL )
    __abort();
  v6 = *(v2 + 40);
  if ( v5 >= 0x17 )
  {
    v8 = ___Znwm((v5 + 16) & 0xFFFFFFFFFFFFFFF0LL);
    a2[1] = v5;
    a2[2] = v8;
    *a2 = (v5 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
    v7 = v8;
  }
  else
  {
    *a2 = 2 * v5;
    v7 = a2 + 1;
    if ( !v5 )
      goto LABEL_11;
  }
  result = __memcpy(v7, v6, v5);
LABEL_11:
  *(v7 + v5) = 0;
  return result;
}

//----- (00000000007654E0) ----------------------------------------------------
bool __fastcall scFSLayerDirectory::actualFileExists(__int64 a1)
{
  char *v1; // x1
  bool v2; // w19
  _BYTE v4[16]; // [xsp+8h] [xbp-38h] BYREF
  void *v5[2]; // [xsp+18h] [xbp-28h] BYREF
  void *v6; // [xsp+28h] [xbp-18h]

  (*(*a1 + 120LL))(v5);
  if ( (v5[0] & 1) != 0 )
    v1 = v6;
  else
    v1 = v5 + 1;
  String::String(v4, v1);
  v2 = Path::exists(v4);
  String::~String(v4);
  if ( (v5[0] & 1) != 0 )
    ___ZdlPv(v6);
  return v2;
}

//----- (00000000007FF6E8) ----------------------------------------------------
__int64 __fastcall scFSLayerDirectory::loadFingerprint(char **a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  char v4; // w19
  __int64 v6; // [xsp+8h] [xbp-8h] BYREF

  if ( !a1[11] )
  {
    v2 = ___Znwm(0x60u);
    *(v2 + 56) = 0;
    *v2 = 0u;
    *(v2 + 16) = 0u;
    *(v2 + 32) = 0u;
    *(v2 + 48) = v2 + 56;
    *(v2 + 80) = 0;
    *(v2 + 88) = 0;
    *(v2 + 64) = 0;
    *(v2 + 72) = v2 + 80;
    a1[11] = v2;
  }
  v3 = (*(*a1 + 10))(a1, "fingerprint.json", 0);
  if ( v3 )
  {
    scFile::scFile(&v6, v3);
    v4 = scFSFingerprint::load(a1[11], &v6);
    scFile::~scFile(&v6);
  }
  else
  {
    v4 = 0;
  }
  return v4 & 1;
}

//----- (00000000008B37BC) ----------------------------------------------------
__int64 __fastcall scFSLayerDirectory::createFileImpl(__int64 a1, char *a2, int a3)
{
  char *v6; // x1
  __int64 Impl; // x19
  void *v9[2]; // [xsp+0h] [xbp-50h] BYREF
  void *v10; // [xsp+10h] [xbp-40h]
  _BYTE v11[16]; // [xsp+18h] [xbp-38h] BYREF
  void *v12; // [xsp+28h] [xbp-28h]

  if ( ((*(*a1 + 72LL))(a1) & 1) == 0 )
    return 0;
  scPath::scPath(v11, a2);
  (*(*a1 + 120LL))(v9, a1, v11);
  if ( (v11[0] & 1) != 0 )
    ___ZdlPv(v12);
  if ( (v9[0] & 1) != 0 )
    v6 = v10;
  else
    v6 = v9 + 1;
  Impl = scFileImpl::createImpl(0, v6, a3, 0);
  if ( (v9[0] & 1) != 0 )
    ___ZdlPv(v10);
  return Impl;
}

//----- (00000000008D33F0) ----------------------------------------------------
void __usercall scFSLayerDirectory::getRelativePath(__int64 a1@<X0>, __int128 *a2@<X1>, __int64 a3@<X8>)
{
  _BYTE v5[16]; // [xsp+8h] [xbp-28h] BYREF
  void *v6; // [xsp+18h] [xbp-18h]

  scPath::scPath(v5, a2);
  scPath::make_relative(v5, (a1 + 8), a3);
  if ( (v5[0] & 1) != 0 )
    ___ZdlPv(v6);
}

//----- (00000000008E21B4) ----------------------------------------------------
// Alternative name is '_ZN18scFSLayerDirectoryC1EPKcPN13scFSLayerBase9IListenerES1_b'
void __fastcall scFSLayerDirectory::scFSLayerDirectory(__int64 a1, char *a2, __int64 a3, char *a4, char a5)
{
  char v8; // w22
  __int128 v9; // [xsp+0h] [xbp-50h] BYREF
  void *v10; // [xsp+10h] [xbp-40h]
  __int128 v11; // [xsp+18h] [xbp-38h] BYREF
  void *v12; // [xsp+28h] [xbp-28h]

  v8 = a5 & 1;
  scPath::scPath(&v9, a2);
  scPath::make_absolute(&v9, &v11);
  scFSLayerBase::scFSLayerBase(a1, &v11, a3, a4);
  if ( (v11 & 1) != 0 )
    ___ZdlPv(v12);
  if ( (v9 & 1) != 0 )
    ___ZdlPv(v10);
  *(a1 + 80) = v8;
  *a1 = off_D6ECB8;
  *(a1 + 88) = 0;
}
// D6ECB8: using guessed type void (__fastcall *off_D6ECB8[2])(scFSLayerDirectory *__hidden this);

//----- (00000000008FE778) ----------------------------------------------------
void __usercall scFSLayerDirectory::getAbsolutePath(__int64 a1@<X0>, unsigned __int8 *a2@<X1>, size_t *a3@<X8>)
{
  __int128 v6; // q0
  unsigned __int8 *v7; // x21
  unsigned __int64 v8; // x8
  unsigned __int8 *v9; // x26
  signed __int64 v10; // x22
  unsigned __int8 *v11; // x23
  signed __int64 v12; // x8
  int v13; // w24
  unsigned __int8 *v14; // x27
  unsigned __int8 *v15; // x0
  __int64 v16; // x8
  unsigned __int8 *v17; // x0
  unsigned __int8 *v18; // x25
  size_t v19; // x21
  const void *v20; // x20
  void *v21; // x19
  void *v22; // x0
  void *v23; // x0
  __int128 v24; // [xsp+0h] [xbp-B0h] BYREF
  void *v25; // [xsp+10h] [xbp-A0h]
  unsigned __int8 v26[16]; // [xsp+18h] [xbp-98h] BYREF
  void *v27; // [xsp+28h] [xbp-88h]
  __int128 v28; // [xsp+30h] [xbp-80h] BYREF
  void *v29; // [xsp+40h] [xbp-70h]
  unsigned __int8 v30; // [xsp+48h] [xbp-68h] BYREF
  _BYTE v31[15]; // [xsp+49h] [xbp-67h] BYREF
  void *v32; // [xsp+58h] [xbp-58h]

  if ( (scPath::is_absolute(a2) & 1) != 0 )
  {
    *a3 = 0;
    a3[1] = 0;
    a3[2] = 0;
    if ( (*a2 & 1) == 0 )
    {
      v6 = *a2;
      a3[2] = *(a2 + 2);
      *a3 = v6;
      return;
    }
    v19 = *(a2 + 1);
    if ( v19 >= 0xFFFFFFFFFFFFFFF0LL )
      __abort();
    v20 = *(a2 + 2);
    if ( v19 >= 0x17 )
    {
      v22 = ___Znwm((v19 + 16) & 0xFFFFFFFFFFFFFFF0LL);
      a3[1] = v19;
      a3[2] = v22;
      *a3 = (v19 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
      v21 = v22;
    }
    else
    {
      *a3 = 2 * v19;
      v21 = a3 + 1;
      if ( !v19 )
        goto LABEL_32;
    }
    __memcpy(v21, v20, v19);
LABEL_32:
    *(v21 + v19) = 0;
    return;
  }
  v7 = (a1 + 8);
  scPath::current_directory(&v28);
  scPath::make_relative(v7, &v28, &v30);
  if ( (v28 & 1) != 0 )
    ___ZdlPv(v29);
  v8 = *a2;
  if ( (v8 & 1) != 0 )
    v9 = *(a2 + 2);
  else
    v9 = a2 + 1;
  if ( (v30 & 1) != 0 )
    v10 = *&v31[7];
  else
    v10 = v30 >> 1;
  if ( (v30 & 1) != 0 )
    v11 = v32;
  else
    v11 = v31;
  if ( v10 )
  {
    if ( (v8 & 1) != 0 )
      v12 = *(a2 + 1);
    else
      v12 = v8 >> 1;
    if ( v12 >= v10 )
    {
      v13 = *v11;
      v14 = &v9[v12];
      v15 = v9;
      do
      {
        v16 = v12 - v10;
        if ( v16 == -1 )
          break;
        v17 = __memchr(v15, v13, v16 + 1);
        if ( !v17 )
          break;
        v18 = v17;
        if ( !__memcmp(v17, v11, v10) )
        {
          if ( v18 == v14 || v18 != v9 )
            break;
          goto LABEL_35;
        }
        v15 = v18 + 1;
        v12 = v14 - (v18 + 1);
      }
      while ( v12 >= v10 );
    }
    scPath::join(v7, a2, &v24);
    scPath::make_absolute(&v24, a3);
    if ( (v24 & 1) == 0 )
      goto LABEL_40;
    v23 = v25;
  }
  else
  {
LABEL_35:
    scPath::current_directory(v26);
    scPath::join(v26, a2, a3);
    if ( (v26[0] & 1) == 0 )
      goto LABEL_40;
    v23 = v27;
  }
  ___ZdlPv(v23);
LABEL_40:
  if ( (v30 & 1) != 0 )
    ___ZdlPv(v32);
}

//----- (00000000009B4C88) ----------------------------------------------------
void __fastcall scFSLayerDirectory::~scFSLayerDirectory(void *a1)
{
  scFSLayerDirectory::~scFSLayerDirectory(a1);
  ___ZdlPv(a1);
}

//----- (00000000009D907C) ----------------------------------------------------
void __fastcall scFSLayerDirectory::~scFSLayerDirectory(__int64 a1)
{
  void *v1; // x20
  std::__shared_weak_count *v3; // x0

  v1 = *(a1 + 88);
  *a1 = off_D6ECB8;
  *(a1 + 88) = 0;
  if ( v1 )
  {
    std::__tree<std::__value_type<std::string,bool>,std::__map_value_compare<std::string,std::__value_type<std::string,bool>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,bool>>>::destroy(
      v1 + 72,
      *(v1 + 10));
    std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>::destroy(
      v1 + 48,
      *(v1 + 7));
    if ( (*(v1 + 24) & 1) != 0 )
      ___ZdlPv(*(v1 + 5));
    if ( (*v1 & 1) != 0 )
      ___ZdlPv(*(v1 + 2));
    ___ZdlPv(v1);
  }
  v3 = *(a1 + 72);
  *a1 = off_D7DD88;
  if ( v3 )
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v3);
  if ( (*(a1 + 32) & 1) != 0 )
    ___ZdlPv(*(a1 + 48));
  if ( (*(a1 + 8) & 1) != 0 )
    ___ZdlPv(*(a1 + 24));
}
// D6ECB8: using guessed type void (__fastcall *off_D6ECB8[2])(scFSLayerDirectory *__hidden this);
// D7DD88: using guessed type void (__fastcall *off_D7DD88[2])(scFSLayerBase *__hidden this);
