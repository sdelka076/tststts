//
// Group: scFSLayerPackfile
// Total functions: 11
//

//----- (000000000018ED7C) ----------------------------------------------------
void __usercall scFSLayerPackfile::getFilenames(char *a1@<X1>, __int64 a2@<X0>, __int64 a3@<X8>)
{
  __int64 v4; // x8
  _QWORD *v5; // x28
  _QWORD *v6; // x26
  __int64 v7; // x19
  __int128 v9; // q0
  size_t v10; // x22
  const void *v11; // x23
  char *v12; // x24
  unsigned __int64 v13; // x23
  char *v14; // x27
  signed __int64 v15; // x0
  signed __int64 v16; // x8
  int v17; // w25
  signed __int64 v18; // x22
  int v19; // w23
  _QWORD *v20; // x19
  char *v21; // x26
  char *v22; // x0
  signed __int64 v23; // x8
  char *v24; // x0
  char *v25; // x24
  __int128 *v26; // x0
  size_t *v27; // x24
  __int128 v28; // q0
  size_t v29; // x22
  void *v30; // x23
  void *v31; // x27
  size_t v32; // x25
  _QWORD *v33; // x8
  __int64 v34; // x8
  __int64 v35; // x9
  _QWORD *v36; // t1
  size_t v38[2]; // [xsp+18h] [xbp-88h] BYREF
  void *v39; // [xsp+28h] [xbp-78h]
  __int128 v40; // [xsp+30h] [xbp-70h] BYREF
  void *v41; // [xsp+40h] [xbp-60h]

  *a3 = 0;
  *(a3 + 8) = 0;
  *(a3 + 16) = 0;
  v4 = *(a2 + 104);
  v5 = *(v4 + 96);
  v6 = (v4 + 104);
  if ( v5 != (v4 + 104) )
  {
    v7 = a2;
    do
    {
      v41 = 0;
      v40 = 0u;
      if ( (v5[4] & 1) == 0 )
      {
        v9 = *(v5 + 2);
        v41 = v5[6];
        v40 = v9;
        if ( !a1 )
          goto LABEL_30;
        goto LABEL_15;
      }
      v10 = v5[5];
      if ( v10 >= 0xFFFFFFFFFFFFFFF0LL )
        goto LABEL_56;
      v11 = v5[6];
      if ( v10 >= 0x17 )
      {
        v12 = ___Znwm((v10 + 16) & 0xFFFFFFFFFFFFFFF0LL);
        *&v40 = (v10 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
        *(&v40 + 1) = v10;
        v41 = v12;
      }
      else
      {
        v12 = &v40 + 1;
        LOBYTE(v40) = 2 * v10;
        if ( !v10 )
        {
          BYTE1(v40) = 0;
          if ( !a1 )
            goto LABEL_30;
          goto LABEL_15;
        }
      }
      __memcpy(v12, v11, v10);
      v12[v10] = 0;
      if ( !a1 )
        goto LABEL_30;
LABEL_15:
      v13 = v40;
      if ( (v40 & 1) != 0 )
        v14 = v41;
      else
        v14 = &v40 + 1;
      v15 = __strlen(a1);
      if ( !v15 )
        goto LABEL_30;
      v16 = *(&v40 + 1);
      v17 = v13 & 1;
      v18 = v15;
      if ( (v13 & 1) == 0 )
        v16 = v13 >> 1;
      if ( v16 >= v15 )
      {
        v19 = *a1;
        v20 = v6;
        v21 = &v14[v16];
        v22 = v14;
        while ( 1 )
        {
          v23 = v16 - v18;
          if ( v23 == -1 )
            goto LABEL_39;
          v24 = __memchr(v22, v19, v23 + 1);
          if ( !v24 )
            goto LABEL_39;
          v25 = v24;
          if ( !__memcmp(v24, a1, v18) )
            break;
          v22 = v25 + 1;
          v16 = v21 - (v25 + 1);
          if ( v16 < v18 )
            goto LABEL_39;
        }
        if ( v25 == v21 )
        {
LABEL_39:
          v6 = v20;
          v7 = a2;
          if ( !v17 )
            goto LABEL_49;
LABEL_48:
          ___ZdlPv(v41);
          goto LABEL_49;
        }
        v6 = v20;
        v7 = a2;
        if ( v25 == v14 )
        {
LABEL_30:
          v26 = (*(*v7 + 96LL))(v7);
          scPath::join(v26, &v40, v38);
          v27 = *(a3 + 8);
          if ( v27 == *(a3 + 16) )
          {
            std::vector<std::string>::__push_back_slow_path<std::string const&>(a3, v38);
            if ( (v38[0] & 1) != 0 )
              goto LABEL_45;
          }
          else
          {
            *v27 = 0;
            v27[1] = 0;
            v27[2] = 0;
            if ( (v38[0] & 1) == 0 )
            {
              v28 = *v38;
              v27[2] = v39;
              *v27 = v28;
              goto LABEL_44;
            }
            v29 = v38[1];
            if ( v38[1] >= 0xFFFFFFFFFFFFFFF0LL )
LABEL_56:
              __abort();
            v30 = v39;
            if ( v38[1] >= 0x17 )
            {
              v32 = (v38[1] + 16) & 0xFFFFFFFFFFFFFFF0LL;
              v31 = ___Znwm(v32);
              v27[1] = v29;
              v27[2] = v31;
              *v27 = v32 | 1;
            }
            else
            {
              *v27 = 2 * LOBYTE(v38[1]);
              v31 = v27 + 1;
              if ( !v29 )
                goto LABEL_43;
            }
            __memcpy(v31, v30, v29);
LABEL_43:
            *(v31 + v29) = 0;
LABEL_44:
            *(a3 + 8) = v27 + 3;
            if ( (v38[0] & 1) != 0 )
LABEL_45:
              ___ZdlPv(v39);
          }
          v17 = v40 & 1;
        }
      }
      if ( v17 )
        goto LABEL_48;
LABEL_49:
      v33 = v5[1];
      if ( v33 )
      {
        do
        {
          v5 = v33;
          v33 = *v33;
        }
        while ( v33 );
      }
      else
      {
        v34 = (v5 + 2);
        if ( *v5[2] == v5 )
        {
          v5 = v5[2];
        }
        else
        {
          do
          {
            v35 = *v34;
            v36 = *(*v34 + 16LL);
            v34 = *v34 + 16LL;
            v5 = v36;
          }
          while ( *v36 != v35 );
        }
      }
    }
    while ( v5 != v6 );
  }
}

//----- (0000000000326CC0) ----------------------------------------------------
// Alternative name is '_ZN17scFSLayerPackfileC1EPKcRK6scPathPN13scFSLayerBase9IListenerE'
_QWORD *__fastcall scFSLayerPackfile::scFSLayerPackfile(__int64 a1, char *a2, __int128 *a3, __int64 a4)
{
  size_t v8; // x0
  size_t v9; // x23
  char *v10; // x24
  unsigned __int64 v11; // x25
  char *v12; // x3
  _QWORD *v13; // x21
  __int64 v14; // x0
  _QWORD *v15; // x8
  std::__shared_weak_count *v16; // x20
  unsigned __int64 *v17; // x8
  unsigned __int64 v18; // x9
  __int64 v20; // [xsp+8h] [xbp-98h] BYREF
  unsigned __int64 *v21; // [xsp+10h] [xbp-90h]
  _QWORD v22[2]; // [xsp+18h] [xbp-88h] BYREF
  void *v23; // [xsp+28h] [xbp-78h]
  __int64 v24; // [xsp+30h] [xbp-70h] BYREF
  size_t v25; // [xsp+38h] [xbp-68h]
  void *v26; // [xsp+40h] [xbp-60h]
  size_t v27[2]; // [xsp+48h] [xbp-58h] BYREF
  void *v28; // [xsp+58h] [xbp-48h]

  v25 = 0;
  v26 = 0;
  v24 = 0;
  v8 = __strlen(a2);
  if ( v8 >= 0xFFFFFFFFFFFFFFF0LL )
    __abort();
  v9 = v8;
  if ( v8 >= 0x17 )
  {
    v11 = (v8 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v10 = ___Znwm(v11);
    v24 = v11 | 1;
    v25 = v9;
    v26 = v10;
    goto LABEL_6;
  }
  v10 = &v24 + 1;
  LOBYTE(v24) = 2 * v8;
  if ( v8 )
LABEL_6:
    __memcpy(v10, a2, v9);
  v10[v9] = 0;
  v22[1] = 0;
  v23 = 0;
  v22[0] = 0x7063732E08LL;
  `anonymous namespace'::path::filenameWithoutExtension(v27, &v24, v22);
  if ( (v27[0] & 1) != 0 )
    v12 = v28;
  else
    v12 = v27 + 1;
  scFSLayerBase::scFSLayerBase(a1, a3, a4, v12);
  if ( (v27[0] & 1) != 0 )
  {
    ___ZdlPv(v28);
    if ( (v22[0] & 1) == 0 )
    {
LABEL_12:
      if ( (v24 & 1) == 0 )
        goto LABEL_14;
      goto LABEL_13;
    }
  }
  else if ( (v22[0] & 1) == 0 )
  {
    goto LABEL_12;
  }
  ___ZdlPv(v23);
  if ( (v24 & 1) != 0 )
LABEL_13:
    ___ZdlPv(v26);
LABEL_14:
  *a1 = off_D6B0F8;
  *(a1 + 80) = 0u;
  v13 = (a1 + 80);
  *(a1 + 96) = 0u;
  v20 = 0;
  v21 = 0;
  v14 = scPackFile::openPack(a2, &v20);
  v15 = *(a1 + 104);
  *(a1 + 104) = v14;
  if ( v15 )
    (*(*v15 + 8LL))(v15, v15);
  v16 = v21;
  if ( v21 )
  {
    v17 = v21 + 1;
    do
      v18 = __ldaxr(v17);
    while ( __stlxr(v18 - 1, v17) );
    if ( !v18 )
    {
      (*(*v16 + 16LL))(v16);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v16);
    }
  }
  return std::string::assign(v13, a2);
}
// D6B0F8: using guessed type void (__fastcall *off_D6B0F8[2])(scFSLayerPackfile *__hidden this);

//----- (000000000040C28C) ----------------------------------------------------
bool __fastcall scFSLayerPackfile::fileExists(__int64 a1, char *a2)
{
  __int64 v3; // x0
  __int64 v4; // x0
  __int128 v5; // q0
  _BOOL4 v6; // w19
  __int64 v7; // x0
  size_t v8; // x20
  const void *v9; // x21
  char *v10; // x22
  size_t v11; // x20
  void *v12; // x21
  char *v13; // x22
  size_t v14; // x23
  __int128 v15; // q0
  char *v16; // x1
  char v18; // [xsp+8h] [xbp-B8h] BYREF
  _BYTE v19[7]; // [xsp+9h] [xbp-B7h] BYREF
  void *v20; // [xsp+18h] [xbp-A8h]
  size_t v21[2]; // [xsp+20h] [xbp-A0h] BYREF
  void *v22; // [xsp+30h] [xbp-90h]
  __int128 v23; // [xsp+40h] [xbp-80h] BYREF
  void *v24; // [xsp+50h] [xbp-70h]
  __int128 v25; // [xsp+58h] [xbp-68h] BYREF
  _BYTE *v26; // [xsp+68h] [xbp-58h]
  __int128 v27; // [xsp+70h] [xbp-50h] BYREF
  _BYTE *v28; // [xsp+80h] [xbp-40h]

  scPath::scPath(&v27, a2);
  if ( (scPath::is_absolute(&v27) & 1) != 0 && !scPath::is_relative_to(&v27, (a1 + 8)) )
  {
    v6 = 0;
    if ( (v27 & 1) == 0 )
      return v6;
    goto LABEL_45;
  }
  if ( (scPath::is_absolute(&v27) & 1) == 0 )
  {
    if ( `anonymous namespace'::s_instance )
    {
      v3 = *(`anonymous namespace'::s_instance + 152);
      if ( v3 )
        goto LABEL_6;
    }
    else
    {
      v7 = ___Znwm(0xB8u);
      *v7 = &off_D78500;
      *(v7 + 88) = 0;
      *(v7 + 96) = 0;
      *(v7 + 80) = 0;
      *(v7 + 72) = v7 + 80;
      *(v7 + 8) = 0u;
      *(v7 + 24) = 0u;
      *(v7 + 40) = 0u;
      *(v7 + 56) = 0u;
      *(v7 + 104) = 0;
      *(v7 + 112) = 0;
      *(v7 + 128) = 0;
      *(v7 + 136) = 0;
      *(v7 + 144) = 0;
      *(v7 + 168) = 0u;
      *(v7 + 152) = 0u;
      *(v7 + 120) = v7 + 128;
      `anonymous namespace'::s_instance = v7;
      v3 = *(v7 + 152);
      if ( v3 )
      {
LABEL_6:
        v4 = (*(*v3 + 96LL))(v3);
        v21[1] = 0;
        v22 = 0;
        v21[0] = 0;
        if ( (*v4 & 1) == 0 )
        {
          v5 = *v4;
          v22 = *(v4 + 16);
          *v21 = v5;
          goto LABEL_19;
        }
        v8 = *(v4 + 8);
        if ( v8 >= 0xFFFFFFFFFFFFFFF0LL )
          goto LABEL_47;
        v9 = *(v4 + 16);
        if ( v8 >= 0x17 )
        {
          v10 = ___Znwm((v8 + 16) & 0xFFFFFFFFFFFFFFF0LL);
          v21[0] = (v8 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
          v21[1] = v8;
          v22 = v10;
        }
        else
        {
          v10 = v21 + 1;
          LOBYTE(v21[0]) = 2 * v8;
          if ( !v8 )
            goto LABEL_18;
        }
        __memcpy(v10, v9, v8);
LABEL_18:
        v10[v8] = 0;
LABEL_19:
        v24 = 0;
        v23 = 0u;
        if ( (v21[0] & 1) == 0 )
        {
          v23 = *v21;
          v24 = v22;
LABEL_28:
          scPath::normalize(&v23);
          scPath::join(&v23, &v27, &v25);
          if ( (v27 & 1) != 0 )
          {
            *v28 = 0;
            *(&v27 + 1) = 0;
            if ( (v27 & 1) != 0 )
            {
              ___ZdlPv(v28);
              *&v27 = 0;
            }
          }
          else
          {
            LOWORD(v27) = 0;
          }
          v15 = v25;
          v25 = 0u;
          v27 = v15;
          v28 = v26;
          v26 = 0;
          if ( (v23 & 1) != 0 )
            ___ZdlPv(v24);
          if ( (v21[0] & 1) != 0 )
            ___ZdlPv(v22);
          goto LABEL_36;
        }
        v11 = v21[1];
        if ( v21[1] < 0xFFFFFFFFFFFFFFF0LL )
        {
          v12 = v22;
          if ( v21[1] >= 0x17 )
          {
            v14 = (v21[1] + 16) & 0xFFFFFFFFFFFFFFF0LL;
            v13 = ___Znwm(v14);
            *&v23 = v14 | 1;
            *(&v23 + 1) = v11;
            v24 = v13;
          }
          else
          {
            v13 = &v23 + 1;
            LOBYTE(v23) = 2 * LOBYTE(v21[1]);
            if ( !v21[1] )
              goto LABEL_27;
          }
          __memcpy(v13, v12, v11);
LABEL_27:
          v13[v11] = 0;
          goto LABEL_28;
        }
LABEL_47:
        __abort();
      }
    }
    v21[1] = 0;
    v22 = 0;
    v21[0] = 0;
    goto LABEL_19;
  }
LABEL_36:
  scPath::make_relative(&v27, (a1 + 8), &v18);
  if ( ((*(*a1 + 16LL))(a1) & 1) == 0 )
  {
    v6 = 0;
    if ( (v18 & 1) == 0 )
      goto LABEL_44;
    goto LABEL_43;
  }
  if ( (v18 & 1) != 0 )
    v16 = v20;
  else
    v16 = v19;
  v6 = scPackFile::findFile(*(a1 + 104), v16) != 0;
  if ( (v18 & 1) != 0 )
LABEL_43:
    ___ZdlPv(v20);
LABEL_44:
  if ( (v27 & 1) != 0 )
LABEL_45:
    ___ZdlPv(v28);
  return v6;
}
// D78500: using guessed type __int64 (__fastcall *off_D78500)();
// 11F8190: using guessed type __int64 `anonymous namespace'::s_instance;

//----- (000000000061C6D4) ----------------------------------------------------
bool __fastcall scFSLayerPackfile::isGood(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 104);
  return v1 && *(v1 + 48) != 0;
}

//----- (000000000063D524) ----------------------------------------------------
// Alternative name is '_ZN17scFSLayerPackfileC1ERK6scFileRK6scPathPN13scFSLayerBase9IListenerE'
_QWORD *__fastcall scFSLayerPackfile::scFSLayerPackfile(__int64 a1, __int64 *a2, __int128 *a3, __int64 a4)
{
  const char *Name; // x23
  size_t v9; // x0
  size_t v10; // x24
  char *v11; // x25
  unsigned __int64 v12; // x26
  char *v13; // x3
  _QWORD *v14; // x21
  __int64 v15; // x0
  _QWORD *v16; // x8
  std::__shared_weak_count *v17; // x20
  unsigned __int64 *v18; // x8
  unsigned __int64 v19; // x9
  char *v20; // x0
  __int64 v22; // [xsp+8h] [xbp-98h] BYREF
  unsigned __int64 *v23; // [xsp+10h] [xbp-90h]
  _QWORD v24[2]; // [xsp+18h] [xbp-88h] BYREF
  void *v25; // [xsp+28h] [xbp-78h]
  __int64 v26; // [xsp+30h] [xbp-70h] BYREF
  size_t v27; // [xsp+38h] [xbp-68h]
  void *v28; // [xsp+40h] [xbp-60h]
  size_t v29[2]; // [xsp+48h] [xbp-58h] BYREF
  void *v30; // [xsp+58h] [xbp-48h]

  Name = scFile::getName(a2);
  v26 = 0;
  v27 = 0;
  v28 = 0;
  v9 = __strlen(Name);
  if ( v9 >= 0xFFFFFFFFFFFFFFF0LL )
    __abort();
  v10 = v9;
  if ( v9 >= 0x17 )
  {
    v12 = (v9 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v11 = ___Znwm(v12);
    v26 = v12 | 1;
    v27 = v10;
    v28 = v11;
    goto LABEL_6;
  }
  v11 = &v26 + 1;
  LOBYTE(v26) = 2 * v9;
  if ( v9 )
LABEL_6:
    __memcpy(v11, Name, v10);
  v11[v10] = 0;
  v24[1] = 0;
  v25 = 0;
  v24[0] = 0x7063732E08LL;
  `anonymous namespace'::path::filenameWithoutExtension(v29, &v26, v24);
  if ( (v29[0] & 1) != 0 )
    v13 = v30;
  else
    v13 = v29 + 1;
  scFSLayerBase::scFSLayerBase(a1, a3, a4, v13);
  if ( (v29[0] & 1) != 0 )
  {
    ___ZdlPv(v30);
    if ( (v24[0] & 1) == 0 )
    {
LABEL_12:
      if ( (v26 & 1) == 0 )
        goto LABEL_14;
      goto LABEL_13;
    }
  }
  else if ( (v24[0] & 1) == 0 )
  {
    goto LABEL_12;
  }
  ___ZdlPv(v25);
  if ( (v26 & 1) != 0 )
LABEL_13:
    ___ZdlPv(v28);
LABEL_14:
  *a1 = off_D6B0F8;
  *(a1 + 80) = 0u;
  v14 = (a1 + 80);
  *(a1 + 96) = 0u;
  v22 = 0;
  v23 = 0;
  v15 = scPackFile::openPack(a2, &v22);
  v16 = *(a1 + 104);
  *(a1 + 104) = v15;
  if ( v16 )
    (*(*v16 + 8LL))(v16, v16);
  v17 = v23;
  if ( v23 )
  {
    v18 = v23 + 1;
    do
      v19 = __ldaxr(v18);
    while ( __stlxr(v19 - 1, v18) );
    if ( !v19 )
    {
      (*(*v17 + 16LL))(v17);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v17);
    }
  }
  v20 = scFile::getName(a2);
  return std::string::assign(v14, v20);
}
// D6B0F8: using guessed type void (__fastcall *off_D6B0F8[2])(scFSLayerPackfile *__hidden this);

//----- (00000000007F84FC) ----------------------------------------------------
__int64 __fastcall scFSLayerPackfile::createFileImpl(__int64 a1, char *a2, int a3)
{
  char *v5; // x1
  __int64 v6; // x19
  _BYTE v8[16]; // [xsp+0h] [xbp-50h] BYREF
  void *v9; // [xsp+10h] [xbp-40h]
  char v10; // [xsp+18h] [xbp-38h] BYREF
  _BYTE v11[7]; // [xsp+19h] [xbp-37h] BYREF
  void *v12; // [xsp+28h] [xbp-28h]

  scPath::scPath(v8, a2);
  scPath::make_relative(v8, (a1 + 8), &v10);
  if ( (v8[0] & 1) != 0 )
    ___ZdlPv(v9);
  if ( (v10 & 1) != 0 )
    v5 = v12;
  else
    v5 = v11;
  v6 = scPackFile::openFileImpl(*(a1 + 104), v5, a3);
  if ( (v10 & 1) != 0 )
    ___ZdlPv(v12);
  return v6;
}

//----- (00000000009B6768) ----------------------------------------------------
void __fastcall scFSLayerPackfile::~scFSLayerPackfile(__int64 a1)
{
  __int64 v2; // x0
  std::__shared_weak_count *v3; // x0

  v2 = *(a1 + 104);
  *a1 = off_D6B0F8;
  *(a1 + 104) = 0;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  if ( (*(a1 + 80) & 1) != 0 )
    ___ZdlPv(*(a1 + 96));
  v3 = *(a1 + 72);
  *a1 = off_D7DD88;
  if ( v3 )
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v3);
  if ( (*(a1 + 32) & 1) != 0 )
    ___ZdlPv(*(a1 + 48));
  if ( (*(a1 + 8) & 1) != 0 )
    ___ZdlPv(*(a1 + 24));
}
// D6B0F8: using guessed type void (__fastcall *off_D6B0F8[2])(scFSLayerPackfile *__hidden this);
// D7DD88: using guessed type void (__fastcall *off_D7DD88[2])(scFSLayerBase *__hidden this);

//----- (0000000000A0EB24) ----------------------------------------------------
__int64 scFSLayerPackfile::isPackfile()
{
  return 1;
}

//----- (0000000000A40AAC) ----------------------------------------------------
void __fastcall scFSLayerPackfile::~scFSLayerPackfile(void *a1)
{
  __int64 v2; // x0
  std::__shared_weak_count *v3; // x0

  v2 = *(a1 + 13);
  *a1 = off_D6B0F8;
  *(a1 + 13) = 0;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  if ( (*(a1 + 80) & 1) != 0 )
    ___ZdlPv(*(a1 + 12));
  v3 = *(a1 + 9);
  *a1 = off_D7DD88;
  if ( v3 )
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v3);
  if ( (*(a1 + 32) & 1) != 0 )
    ___ZdlPv(*(a1 + 6));
  if ( (*(a1 + 8) & 1) != 0 )
    ___ZdlPv(*(a1 + 3));
  ___ZdlPv(a1);
}
// D6B0F8: using guessed type void (__fastcall *off_D6B0F8[2])(scFSLayerPackfile *__hidden this);
// D7DD88: using guessed type void (__fastcall *off_D7DD88[2])(scFSLayerBase *__hidden this);

//----- (0000000000A4D458) ----------------------------------------------------
__int64 scFSLayerPackfile::hasVersion()
{
  return 0;
}

//----- (0000000000A5DAC0) ----------------------------------------------------
void __usercall scFSLayerPackfile::getVersionString(_QWORD *a1@<X8>)
{
  *a1 = 0;
  a1[1] = 0;
  a1[2] = 0;
}
