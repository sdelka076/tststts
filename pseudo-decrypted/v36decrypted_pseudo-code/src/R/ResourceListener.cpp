//
// Group: ResourceListener
// Total functions: 13
//

//----- (0000000000228AF8) ----------------------------------------------------
void __fastcall ResourceListener::clear(__int64 a1)
{
  __int64 v1; // x8
  __int64 v2; // x20
  __int64 v4; // x21
  char v5; // t1

  v2 = *(a1 + 8);
  v1 = *(a1 + 16);
  if ( v1 != v2 )
  {
    v4 = v1 - 48;
    if ( (*(v1 - 48) & 1) != 0 )
      goto LABEL_5;
    while ( 1 )
    {
      v1 = v4;
      if ( v2 == v4 )
        break;
      v5 = *(v4 - 48);
      v4 -= 48;
      if ( (v5 & 1) != 0 )
LABEL_5:
        ___ZdlPv(*(v1 - 32));
    }
  }
  *(a1 + 16) = v2;
}

//----- (00000000002E60B8) ----------------------------------------------------
// Alternative name is '_ZN16ResourceListenerD1Ev'
void __fastcall ResourceListener::~ResourceListener(__int64 a1)
{
  void **v3; // x8
  void **v4; // x20
  void **v5; // x21
  void **v6; // x21
  char v7; // t1
  char *v8; // x22
  char v9; // t1
  void **v10; // x0

  *a1 = off_D6A510;
  if ( atomic_load((a1 + 32)) )
    ResourceManager::removeListener(a1);
  atomic_store(0, (a1 + 32));
  v4 = *(a1 + 8);
  v3 = *(a1 + 16);
  v5 = v4;
  if ( v3 != v4 )
  {
    v6 = v3 - 6;
    if ( (*(v3 - 6) & 1) != 0 )
      goto LABEL_7;
    while ( 1 )
    {
      v3 = v6;
      if ( v4 == v6 )
        break;
      v7 = *(v6 - 48);
      v6 -= 6;
      if ( (v7 & 1) != 0 )
LABEL_7:
        ___ZdlPv(*(v3 - 4));
    }
    v5 = *(a1 + 8);
  }
  *(a1 + 16) = v4;
  if ( v5 )
  {
    if ( v4 == v5 )
    {
      v10 = v5;
    }
    else
    {
      v8 = (v4 - 6);
      if ( (*(v4 - 6) & 1) != 0 )
        goto LABEL_14;
      while ( 1 )
      {
        v4 = v8;
        if ( v5 == v8 )
          break;
        v9 = *(v8 - 48);
        v8 -= 48;
        if ( (v9 & 1) != 0 )
LABEL_14:
          ___ZdlPv(*(v4 - 4));
      }
      v10 = *(a1 + 8);
    }
    *(a1 + 16) = v5;
    ___ZdlPv(v10);
  }
}
// D6A510: using guessed type void (__fastcall *off_D6A510[2])(ResourceListener *__hidden this);

//----- (000000000032670C) ----------------------------------------------------
void __fastcall ResourceListener::addFile(
        _QWORD *a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6,
        char a7)
{
  char *v7; // x1
  char *v8; // x8
  char *v9; // t1
  char v10; // w6

  if ( *a2 )
  {
    v9 = *(a2 + 8);
    v7 = (a2 + 8);
    v8 = v9;
    v10 = a7 & 1;
    if ( *(v7 - 1) >= 8 )
      v7 = v8;
    ResourceListener::addFile(a1, v7, a3, a4, a5, a6, v10);
  }
  else
  {
    Debugger::warning();
  }
}

//----- (000000000038CD90) ----------------------------------------------------
bool __fastcall ResourceListener::isLoaded(__int64 a1)
{
  unsigned int v1; // w8

  v1 = atomic_load((a1 + 32));
  return v1 == 3;
}

//----- (0000000000419F14) ----------------------------------------------------
// Alternative name is '_ZN16ResourceListenerC1Ev'
__int64 __fastcall ResourceListener::ResourceListener(__int64 result)
{
  *result = off_D6A510;
  *(result + 8) = 0;
  *(result + 16) = 0;
  *(result + 24) = 0;
  atomic_store(0, (result + 32));
  *(result + 16) = 0;
  return result;
}
// D6A510: using guessed type void (__fastcall *off_D6A510[2])(ResourceListener *__hidden this);

//----- (0000000000492890) ----------------------------------------------------
void __fastcall ResourceListener::addImageFile(
        _QWORD *a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        char a5,
        char a6)
{
  char *v6; // x1
  char *v7; // x8
  char *v8; // t1
  unsigned int v9; // w5
  unsigned int v10; // w4

  if ( *a2 )
  {
    v8 = *(a2 + 8);
    v6 = (a2 + 8);
    v7 = v8;
    if ( (a6 & 1) != 0 )
      v9 = 1;
    else
      v9 = -1;
    if ( (a5 & 1) != 0 )
      v10 = 1;
    else
      v10 = -1;
    if ( *(v6 - 1) >= 8 )
      v6 = v7;
    ResourceListener::addFile(a1, v6, a3, a4, v10, v9, 0);
  }
  else
  {
    Debugger::warning();
  }
}

//----- (00000000005057BC) ----------------------------------------------------
float __fastcall ResourceListener::getLoadingProgress(__int64 a1)
{
  unsigned int v1; // w8
  float result; // s0
  _BYTE *v3; // x8
  unsigned int v5; // w20
  __int64 v6; // x22
  int v7; // w21
  const char *i; // x0

  v1 = atomic_load((a1 + 32));
  result = 1.0;
  if ( v1 != 3 )
  {
    v3 = *(a1 + 8);
    v5 = -1431655765 * ((*(a1 + 16) - v3) >> 4);
    if ( v5 )
    {
      v6 = 0;
      v7 = 0;
      if ( (*v3 & 1) != 0 )
        goto LABEL_5;
LABEL_4:
      for ( i = &v3[v6 + 1]; ; i = *&v3[v6 + 16] )
      {
        v7 += ResourceManager::isResourceLoaded(i) & 1;
        if ( 48LL * v5 - 48 == v6 )
          break;
        v3 = *(a1 + 8);
        v6 += 48;
        if ( (v3[v6] & 1) == 0 )
          goto LABEL_4;
LABEL_5:
        ;
      }
      return v7 / v5;
    }
  }
  return result;
}

//----- (00000000005D7E90) ----------------------------------------------------
void __fastcall ResourceListener::addFile(
        _QWORD *a1,
        char *a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6,
        char a7)
{
  size_t **v7; // x20
  __int64 v8; // x21
  int v13; // w22
  size_t v15; // x0
  size_t v16; // x27
  __int64 v17; // x28
  const void **v18; // x21
  unsigned __int64 v19; // x8
  size_t v20; // x22
  char *i; // x0
  size_t v22; // x2
  int v23; // w0
  __int64 v24; // x24
  __int128 v25; // q0
  size_t v26; // x20
  void *v27; // x21
  void *v28; // x22
  size_t v29; // x23
  __int128 v30; // q0
  unsigned __int64 v31; // [xsp+8h] [xbp-88h]
  size_t v32[2]; // [xsp+10h] [xbp-80h] BYREF
  void *v33; // [xsp+20h] [xbp-70h]
  __int128 v34; // [xsp+28h] [xbp-68h]
  char v35; // [xsp+38h] [xbp-58h]

  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  v31 = __PAIR64__(a6, a5);
  v7 = (a1 + 1);
  v8 = a1[1];
  v13 = -1431655765 * ((a1[2] - v8) >> 4);
  if ( v13 >= 1 )
  {
    v15 = __strlen(a2);
    if ( v15 != -1 )
    {
      v16 = v15;
      v17 = v13;
      v18 = (v8 + 16);
      v19 = *(v18 - 16);
      if ( (v19 & 1) == 0 )
        goto LABEL_10;
      while ( 1 )
      {
        v20 = *(v18 - 1);
        for ( i = *v18; ; i = v18 - 15 )
        {
          v22 = v20 <= v16 ? v20 : v16;
          if ( v22 )
          {
            v23 = __memcmp(i, a2, v22);
            if ( v20 == v16 && !v23 )
              return;
          }
          else if ( v20 == v16 )
          {
            return;
          }
          --v17;
          v18 += 6;
          if ( !v17 )
            goto LABEL_19;
          v19 = *(v18 - 16);
          if ( (v19 & 1) != 0 )
            break;
LABEL_10:
          v20 = v19 >> 1;
        }
      }
    }
LABEL_34:
    __abort();
  }
LABEL_19:
  v32[1] = 0;
  v33 = 0;
  v32[0] = 0;
  *&v34 = -1;
  *(&v34 + 1) = -1;
  v35 = 0;
  std::string::assign(v32, a2);
  v35 = a7 & 1;
  *&v34 = __PAIR64__(a4, a3);
  *(&v34 + 1) = v31;
  v24 = a1[2];
  if ( v24 != a1[3] )
  {
    *v24 = 0;
    *(v24 + 8) = 0;
    *(v24 + 16) = 0;
    if ( (v32[0] & 1) == 0 )
    {
      v25 = *v32;
      *(v24 + 16) = v33;
      *v24 = v25;
      goto LABEL_31;
    }
    v26 = v32[1];
    if ( v32[1] >= 0xFFFFFFFFFFFFFFF0LL )
      goto LABEL_34;
    v27 = v33;
    if ( v32[1] >= 0x17 )
    {
      v29 = (v32[1] + 16) & 0xFFFFFFFFFFFFFFF0LL;
      v28 = ___Znwm(v29);
      *(v24 + 8) = v26;
      *(v24 + 16) = v28;
      *v24 = v29 | 1;
    }
    else
    {
      *v24 = 2 * LOBYTE(v32[1]);
      v28 = (v24 + 1);
      if ( !v26 )
        goto LABEL_30;
    }
    __memcpy(v28, v27, v26);
LABEL_30:
    *(v28 + v26) = 0;
LABEL_31:
    v30 = v34;
    *(v24 + 40) = v35;
    *(v24 + 24) = v30;
    a1[2] = v24 + 48;
    if ( (v32[0] & 1) == 0 )
      return;
    goto LABEL_32;
  }
  std::vector<scResourceLoadInfo>::__push_back_slow_path<scResourceLoadInfo const&>(v7, v32);
  if ( (v32[0] & 1) == 0 )
    return;
LABEL_32:
  ___ZdlPv(v33);
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (00000000005DA7D0) ----------------------------------------------------
void __fastcall ResourceListener::~ResourceListener(void *a1)
{
  ResourceListener::~ResourceListener(a1);
  ___ZdlPv(a1);
}

//----- (00000000006384D8) ----------------------------------------------------
__int64 __fastcall ResourceListener::loadImmediate(__int64 a1)
{
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  atomic_store(1u, (a1 + 32));
  return ResourceManager::loadImmediate(a1);
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (00000000007EF8B0) ----------------------------------------------------
void __fastcall ResourceListener::addMusicFile(_QWORD *a1, __int64 a2)
{
  char *v2; // x1
  char *v3; // x8
  char *v4; // t1

  if ( *a2 )
  {
    v4 = *(a2 + 8);
    v2 = (a2 + 8);
    v3 = v4;
    if ( *(v2 - 1) >= 8 )
      v2 = v3;
    ResourceListener::addFile(a1, v2, 0x65u, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0);
  }
  else
  {
    Debugger::warning();
  }
}

//----- (00000000008671C8) ----------------------------------------------------
__int64 __fastcall ResourceListener::isFileAdded(__int64 a1, char *a2)
{
  __int64 v2; // x22
  __int64 v3; // x21
  size_t v5; // x0
  size_t v6; // x20
  const void **v7; // x22
  unsigned __int64 v8; // x8
  size_t v9; // x23
  char *i; // x0
  size_t v11; // x2
  int v12; // w0

  v2 = *(a1 + 8);
  LODWORD(v3) = -1431655765 * ((*(a1 + 16) - v2) >> 4);
  if ( v3 >= 1 )
  {
    v5 = __strlen(a2);
    if ( v5 == -1 )
      __abort();
    v6 = v5;
    v3 = v3;
    v7 = (v2 + 16);
    v8 = *(v7 - 16);
    if ( (v8 & 1) == 0 )
      goto LABEL_8;
LABEL_9:
    v9 = *(v7 - 1);
    for ( i = *v7; ; i = v7 - 15 )
    {
      if ( v9 <= v6 )
        v11 = v9;
      else
        v11 = v6;
      if ( v11 )
      {
        v12 = __memcmp(i, a2, v11);
        if ( v9 == v6 && !v12 )
          return 1;
      }
      else if ( v9 == v6 )
      {
        return 1;
      }
      --v3;
      v7 += 6;
      if ( !v3 )
        return 0;
      v8 = *(v7 - 16);
      if ( (v8 & 1) != 0 )
        goto LABEL_9;
LABEL_8:
      v9 = v8 >> 1;
    }
  }
  return 0;
}

//----- (000000000087BE2C) ----------------------------------------------------
__int64 __fastcall ResourceListener::startLoading(__int64 a1)
{
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  atomic_store(1u, (a1 + 32));
  return ResourceManager::startLoading(a1);
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
