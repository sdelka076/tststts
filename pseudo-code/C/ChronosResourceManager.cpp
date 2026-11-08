//
// Group: ChronosResourceManager
// Total functions: 15
//

//----- (0000000000260CD0) ----------------------------------------------------
int *__fastcall ChronosResourceManager::getLocalizedText(int *a1, __int64 a2)
{
  int v2; // w8

  v2 = *a1;
  if ( *a1 != 2 )
  {
    if ( v2 == 1 )
      return StringTable::getString((a1 + 2));
    if ( v2 )
      Debugger::error(&str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6279);
    else
      return a1 + 2;
  }
  return a2;
}

//----- (00000000002D1E90) ----------------------------------------------------
void __usercall ChronosResourceManager::getChronosSchemeCachePath(
        __int64 a1@<X0>,
        int a2@<W1>,
        _DWORD *a3@<X2>,
        _QWORD *a4@<X8>)
{
  __int64 *v4; // x9
  int v6; // w8
  __int64 v7; // x0
  int v8; // [xsp+0h] [xbp-30h]
  _QWORD v9[3]; // [xsp+8h] [xbp-28h] BYREF

  v9[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v4 = *(a1 + 8);
  if ( !v4 )
LABEL_7:
    __abort();
  while ( 1 )
  {
    while ( 1 )
    {
      v6 = *(v4 + 8);
      if ( v6 <= a2 )
        break;
      v4 = *v4;
      if ( !v4 )
        goto LABEL_7;
    }
    if ( v6 >= a2 )
      break;
    v4 = v4[1];
    if ( !v4 )
      goto LABEL_7;
  }
  v7 = v4[5];
  if ( v7 )
  {
    ChronosResourceFolder::getChronosSchemeCachePath(v7, a3, a4);
  }
  else
  {
    String::format(v9, "No chronos folder of type %d", v8);
    Debugger::error(v9);
    String::~String(v9);
    String::String(a4, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6279);
  }
}
// 2D1EE0: conditional instruction was optimized away because x9.8!=0
// 2D1F08: variable 'v8' is possibly undefined

//----- (000000000044A3E4) ----------------------------------------------------
void __usercall ChronosResourceManager::getRelativeCachePath(
        __int64 a1@<X0>,
        int a2@<W1>,
        _DWORD *a3@<X2>,
        _QWORD *a4@<X8>)
{
  __int64 *v4; // x9
  int v6; // w8
  __int64 v7; // x0
  int v8; // [xsp+0h] [xbp-30h]
  _QWORD v9[3]; // [xsp+8h] [xbp-28h] BYREF

  v9[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v4 = *(a1 + 8);
  if ( !v4 )
LABEL_7:
    __abort();
  while ( 1 )
  {
    while ( 1 )
    {
      v6 = *(v4 + 8);
      if ( v6 <= a2 )
        break;
      v4 = *v4;
      if ( !v4 )
        goto LABEL_7;
    }
    if ( v6 >= a2 )
      break;
    v4 = v4[1];
    if ( !v4 )
      goto LABEL_7;
  }
  v7 = v4[5];
  if ( v7 )
  {
    ChronosResourceFolder::getRelativeCachePath(v7, a3, a4);
  }
  else
  {
    String::format(v9, "No chronos folder of type %d", v8);
    Debugger::error(v9);
    String::~String(v9);
    String::String(a4, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6279);
  }
}
// 44A434: conditional instruction was optimized away because x9.8!=0
// 44A45C: variable 'v8' is possibly undefined

//----- (00000000005001F8) ----------------------------------------------------
void ChronosResourceManager::constructInstance()
{
  __int64 v0; // x19

  v0 = ___Znwm(0x18u);
  ChronosResourceManager::ChronosResourceManager(v0);
  ChronosResourceManager::sm_pInstance = v0;
}
// 11FBF20: using guessed type __int64 ChronosResourceManager::sm_pInstance;

//----- (00000000005D2558) ----------------------------------------------------
void ChronosResourceManager::destructInstance()
{
  void *v0; // x19

  v0 = ChronosResourceManager::sm_pInstance;
  if ( ChronosResourceManager::sm_pInstance )
  {
    ChronosResourceManager::~ChronosResourceManager(ChronosResourceManager::sm_pInstance);
    ___ZdlPv(v0);
  }
  ChronosResourceManager::sm_pInstance = 0;
}
// 11FBF20: using guessed type __int64 ChronosResourceManager::sm_pInstance;

//----- (0000000000655058) ----------------------------------------------------
__int64 __fastcall ChronosResourceManager::getResourceFolderByFolderName(_QWORD *a1, __int64 a2)
{
  _QWORD *v2; // x19
  _QWORD *v3; // x22
  __int64 v5; // x21
  _QWORD *v6; // x8
  __int64 v7; // x8
  __int64 v8; // x9
  _QWORD *v9; // t1

  v2 = a1 + 1;
  v3 = *a1;
  if ( *a1 == a1 + 1 )
    return 0;
  while ( 1 )
  {
    v5 = v3[5];
    if ( String::equals(v5 + 8, a2) )
      break;
    v6 = v3[1];
    if ( v6 )
    {
      do
      {
        v3 = v6;
        v6 = *v6;
      }
      while ( v6 );
    }
    else
    {
      v7 = (v3 + 2);
      if ( *v3[2] == v3 )
      {
        v3 = v3[2];
      }
      else
      {
        do
        {
          v8 = *v7;
          v9 = *(*v7 + 16LL);
          v7 = *v7 + 16LL;
          v3 = v9;
        }
        while ( *v9 != v8 );
      }
    }
    if ( v3 == v2 )
      return 0;
  }
  return v5;
}

//----- (0000000000673B0C) ----------------------------------------------------
__int64 __fastcall ChronosResourceManager::exists(__int64 a1, int a2, _DWORD *a3)
{
  __int64 *v3; // x8
  int v5; // w9
  __int64 v6; // x20
  __int64 v7; // x0
  __int64 v8; // x21
  char *v9; // x1
  char v10; // w19
  __int64 v12; // [xsp+8h] [xbp-48h] BYREF
  _QWORD v13[2]; // [xsp+10h] [xbp-40h] BYREF

  v13[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v3 = *(a1 + 8);
  if ( !v3 )
LABEL_7:
    __abort();
  while ( 1 )
  {
    while ( 1 )
    {
      v5 = *(v3 + 8);
      if ( v5 <= a2 )
        break;
      v3 = *v3;
      if ( !v3 )
        goto LABEL_7;
    }
    if ( v5 >= a2 )
      break;
    v3 = v3[1];
    if ( !v3 )
      goto LABEL_7;
  }
  v6 = v3[5];
  if ( v6 )
  {
    scFilesystem::getInstance();
    v8 = v7;
    ChronosResourceFolder::getChronosSchemeCachePath(v6, a3, &v12);
    if ( SHIDWORD(v12) >= 8 )
      v9 = v13[0];
    else
      v9 = v13;
    v10 = scFilesystem::fileExists(v8, v9);
    String::~String(&v12);
  }
  else
  {
    v10 = 0;
  }
  return v10 & 1;
}
// 673B64: conditional instruction was optimized away because x8.8!=0
// 673B74: variable 'v7' is possibly undefined

//----- (0000000000685D68) ----------------------------------------------------
void __fastcall ChronosResourceManager::requireEntry(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // x24
  __int64 v7; // x25
  char v8; // w0
  __int64 v9; // x8
  int v10; // w23
  int v11; // w24
  __int64 v12; // x0
  unsigned __int64 v13; // x0
  __int64 *v14; // x8
  __int64 v15; // x9
  unsigned __int64 v16; // x21
  __int64 v17; // x11
  int v18; // w9
  _QWORD *v19; // x10
  __int64 v20; // x9
  bool v21; // cc
  __int64 v22; // x10
  _OWORD *v23; // x14
  __int64 *v24; // x13
  __int128 *v25; // x8
  __int64 v26; // x15
  __int128 v27; // q0
  __int128 v28; // q1
  __int64 v29; // t1
  __int64 *v30; // x8
  int v31[4]; // [xsp+8h] [xbp-68h] BYREF
  int v32[4]; // [xsp+18h] [xbp-58h] BYREF
  __int64 v33; // [xsp+28h] [xbp-48h]

  v33 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( a1 )
  {
    String::String(v32, a1);
    if ( v32[0] && String::charAt(v32, 0) == 47 )
    {
      String::substring(v32, 1, v31);
      String::operator=(v32, v31);
      String::~String(v31);
    }
    v6 = *(a2 + 8);
    if ( v6 )
    {
      v7 = a2 + 8;
      do
      {
        v8 = String::operator<(v6 + 32, v32);
        if ( (v8 & 1) != 0 )
          v9 = 8;
        else
          v9 = 0;
        if ( (v8 & 1) == 0 )
          v7 = v6;
        v6 = *(v6 + v9);
      }
      while ( v6 );
      if ( v7 != a2 + 8 && (String::operator<(v32, v7 + 32) & 1) == 0 )
        goto LABEL_37;
    }
    std::__tree<String>::__emplace_unique_key_args<String,String const&>(a2, v32, v32);
    v10 = *(a3 + 12);
    if ( v10 != *(a3 + 8) || (2 * v10 ? (v11 = 2 * v10) : (v11 = 5), v10 >= v11) )
    {
LABEL_36:
      v30 = *a3;
      *(a3 + 12) = v10 + 1;
      v30[v10] = a1;
LABEL_37:
      String::~String(v32);
      return;
    }
    if ( v11 >> 61 )
      v12 = -1;
    else
      v12 = 8LL * v11;
    v13 = ___Znam(v12);
    v14 = *a3;
    v15 = (v10 - 1);
    v16 = v13;
    if ( v10 < 1 )
    {
LABEL_33:
      if ( v14 )
      {
        ___ZdaPv(v14);
        v10 = *(a3 + 12);
      }
      *a3 = v16;
      *(a3 + 8) = v11;
      goto LABEL_36;
    }
    v17 = v15 + 1;
    if ( (v15 + 1) >= 4 )
    {
      v20 = 8 * v15 + 8;
      if ( v13 >= v14 + v20 || (v21 = v13 + v20 > v14, v18 = v10, v19 = v13, !v21) )
      {
        v22 = v17 & 0x1FFFFFFFCLL;
        v23 = (v13 + 16);
        v18 = v10 - (v17 & 0xFFFFFFFC);
        v24 = &v14[v22];
        v19 = (v13 + v22 * 8);
        v25 = (v14 + 2);
        v26 = v17 & 0x1FFFFFFFCLL;
        do
        {
          v27 = *(v25 - 1);
          v28 = *v25;
          v26 -= 4;
          v25 += 2;
          *(v23 - 1) = v27;
          *v23 = v28;
          v23 += 2;
        }
        while ( v26 );
        v14 = v24;
        if ( v17 == (v17 & 0x1FFFFFFFCLL) )
          goto LABEL_32;
      }
    }
    else
    {
      v18 = v10;
      v19 = v13;
    }
    do
    {
      v29 = *v14++;
      --v18;
      *v19++ = v29;
    }
    while ( v18 > 0 );
LABEL_32:
    v14 = *a3;
    goto LABEL_33;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000006D6DA8) ----------------------------------------------------
void __fastcall ChronosResourceManager::addResourceFolder(__int64 ***a1, int *a2)
{
  int v4; // w21
  __int64 *i; // x8
  __int64 **v6; // x24
  int v7; // w9
  __int64 **v8; // x25
  __int64 *v9; // x26
  __int64 *v10; // x8
  __int64 v11; // x8
  __int64 *v12; // x9
  __int64 **v13; // t1
  __int64 *v14; // x8
  __int64 **v15; // x25
  int v16; // w9
  __int64 *v17; // x9
  __int64 *v18; // x22
  __int64 v19; // x0
  __int64 *v20; // x8
  __int64 *v21; // x1
  const char *v22; // [xsp+0h] [xbp-70h]
  _QWORD v23[2]; // [xsp+8h] [xbp-68h] BYREF
  _QWORD v24[3]; // [xsp+18h] [xbp-58h] BYREF

  v24[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v4 = *a2;
  v6 = (a1 + 1);
  for ( i = a1[1]; i; i = *i )
  {
    v7 = *(i + 8);
    if ( v4 >= v7 )
    {
      if ( v7 >= v4 )
      {
        String::format(v24, "Duplicate ChronosResourceFolder with type %d", v22);
        Debugger::error(v24);
        String::~String(v24);
        return;
      }
      ++i;
    }
  }
  v8 = *a1;
  if ( *a1 == v6 )
    goto LABEL_21;
  while ( 1 )
  {
    v9 = v8[5];
    if ( String::equals((v9 + 1), (a2 + 2)) )
      break;
    v10 = v8[1];
    if ( v10 )
    {
      do
      {
        v8 = v10;
        v10 = *v10;
      }
      while ( v10 );
    }
    else
    {
      v11 = (v8 + 2);
      if ( *v8[2] == v8 )
      {
        v8 = v8[2];
      }
      else
      {
        do
        {
          v12 = *v11;
          v13 = *(*v11 + 16LL);
          v11 = *v11 + 16LL;
          v8 = v13;
        }
        while ( *v13 != v12 );
      }
    }
    if ( v8 == v6 )
      goto LABEL_21;
  }
  if ( !v9 )
  {
LABEL_21:
    v14 = *v6;
    if ( *v6 )
    {
      v15 = (a1 + 1);
      while ( 1 )
      {
        v16 = *(v14 + 8);
        if ( v4 >= v16 )
        {
          if ( v16 >= v4 || (v15 = (v14 + 1), (v17 = v14[1]) == 0) )
          {
            v6 = v14;
            v18 = *v15;
            if ( *v15 )
              goto LABEL_37;
            goto LABEL_33;
          }
        }
        else
        {
          v17 = *v14;
          if ( !*v14 )
          {
            v6 = v14;
            v15 = v14;
            goto LABEL_33;
          }
          v15 = v14;
        }
        v14 = v17;
      }
    }
    v15 = v6;
LABEL_33:
    v19 = ___Znwm(0x30u);
    *(v19 + 32) = v4;
    *(v19 + 40) = 0;
    *v19 = 0;
    *(v19 + 8) = 0;
    *(v19 + 16) = v6;
    *v15 = v19;
    v18 = v19;
    v20 = **a1;
    if ( v20 )
    {
      *a1 = v20;
      v21 = *v15;
    }
    else
    {
      v21 = v19;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(a1[1], v21);
    a1[2] = (a1[2] + 1);
LABEL_37:
    v18[5] = a2;
  }
  else
  {
    String::format(v23, "Duplicate ChronosResourceFolder with folder name '%s'", v22);
    Debugger::error(v23);
    String::~String(v23);
  }
}
// 6D6E1C: variable 'v22' is possibly undefined

//----- (00000000006F71A8) ----------------------------------------------------
void __fastcall ChronosResourceManager::updateNotificationResources(__int64 a1, __int64 a2)
{
  __int64 v4; // x25
  __int64 v5; // x21
  int v6; // w0
  int v7; // w22
  unsigned int i; // w23
  __int64 v9; // x0
  __int64 *v10; // x8
  int v11; // w9
  void *v12[2]; // [xsp+0h] [xbp-70h] BYREF
  _QWORD **v13; // [xsp+10h] [xbp-60h] BYREF
  _QWORD *v14[3]; // [xsp+18h] [xbp-58h] BYREF

  v14[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v14[0] = 0;
  v14[1] = 0;
  v12[1] = 0;
  v13 = v14;
  v12[0] = 0;
  if ( *(a2 + 12) >= 1 )
  {
    v4 = 0;
    do
    {
      v5 = *(*a2 + 8 * v4);
      v6 = (*(*v5 + 56LL))(v5);
      if ( v6 >= 1 )
      {
        v7 = v6;
        for ( i = 0; i != v7; ++i )
        {
          v9 = (*(*v5 + 64LL))(v5, i);
          ChronosResourceManager::requireEntry(v9, &v13, v12);
        }
      }
      ++v4;
    }
    while ( v4 < *(a2 + 12) );
  }
  v10 = *(a1 + 8);
  if ( !v10 )
LABEL_14:
    __abort();
  while ( 1 )
  {
    while ( 1 )
    {
      v11 = *(v10 + 8);
      if ( v11 < 1 )
        break;
      v10 = *v10;
      if ( !v10 )
        goto LABEL_14;
    }
    if ( (v11 & 0x80000000) == 0 )
      break;
    v10 = v10[1];
    if ( !v10 )
      goto LABEL_14;
  }
  ChronosResourceFolder::updateResources(v10[5], &v13, v12);
  if ( v12[0] )
    ___ZdaPv(v12[0]);
  std::__tree<String>::destroy(&v13, v14[0]);
}
// 6F7298: conditional instruction was optimized away because x8.8!=0

//----- (0000000000708B68) ----------------------------------------------------
// Alternative name is '_ZN22ChronosResourceManagerC1Ev'
void __fastcall ChronosResourceManager::ChronosResourceManager(__int64 a1)
{
  _QWORD *v2; // x20
  const char *v3; // x21
  size_t v4; // x0
  size_t v5; // x20
  char *v6; // x22
  unsigned __int64 v7; // x23
  __int64 v8; // x0
  char *v9; // x1
  char *v10; // x1
  int *v11; // x20
  int *v12; // x20
  _BYTE v13[16]; // [xsp+8h] [xbp-C8h] BYREF
  _BYTE v14[16]; // [xsp+18h] [xbp-B8h] BYREF
  _BYTE v15[16]; // [xsp+28h] [xbp-A8h] BYREF
  _DWORD v16[4]; // [xsp+38h] [xbp-98h] BYREF
  __int64 v17; // [xsp+48h] [xbp-88h] BYREF
  size_t v18; // [xsp+50h] [xbp-80h]
  void *v19; // [xsp+58h] [xbp-78h]
  unsigned __int64 v20[2]; // [xsp+60h] [xbp-70h] BYREF
  void *v21; // [xsp+70h] [xbp-60h]
  _BYTE v22[16]; // [xsp+78h] [xbp-58h] BYREF
  __int64 v23; // [xsp+88h] [xbp-48h] BYREF
  _QWORD v24[2]; // [xsp+90h] [xbp-40h] BYREF

  v24[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  *(a1 + 8) = 0;
  v2 = (a1 + 8);
  *(a1 + 16) = 0;
  *a1 = a1 + 8;
  std::__tree<std::__value_type<int,ChronosResourceFolder *>,std::__map_value_compare<int,std::__value_type<int,ChronosResourceFolder *>,std::less<int>,true>,std::allocator<std::__value_type<int,ChronosResourceFolder *>>>::destroy(
    a1,
    0);
  *a1 = v2;
  *(a1 + 16) = 0;
  *v2 = 0;
  String::String(v22, "cache:");
  operator+(v22, "/events", &v23);
  String::~String(v22);
  v17 = 0;
  v18 = 0;
  if ( SHIDWORD(v23) >= 8 )
    v3 = v24[0];
  else
    v3 = v24;
  v19 = 0;
  v4 = __strlen(v3);
  if ( v4 >= 0xFFFFFFFFFFFFFFF0LL )
    __abort();
  v5 = v4;
  if ( v4 >= 0x17 )
  {
    v7 = (v4 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v6 = ___Znwm(v7);
    v17 = v7 | 1;
    v18 = v5;
    v19 = v6;
    goto LABEL_9;
  }
  v6 = &v17 + 1;
  LOBYTE(v17) = 2 * v4;
  if ( v4 )
LABEL_9:
    __memcpy(v6, v3, v5);
  v6[v5] = 0;
  scFilesystem::getInstance();
  scFilesystem::resolvePath(v8, &v17, v20);
  if ( (v17 & 1) != 0 )
    ___ZdlPv(v19);
  if ( (v20[0] & 1) != 0 )
    v9 = v21;
  else
    v9 = v20 + 1;
  String::String(v16, v9);
  Path::mkdir(v16);
  String::~String(v16);
  if ( (v20[0] & 1) != 0 )
    v10 = v21;
  else
    v10 = v20 + 1;
  String::String(v15, v10);
  ResourceManager::setExtraResourcePath(v15);
  String::~String(v15);
  v11 = ___Znwm(0x30u);
  String::String(v14, "eventdata");
  ChronosResourceFolder::ChronosResourceFolder(v11, 1, v14);
  ChronosResourceManager::addResourceFolder(a1, v11);
  String::~String(v14);
  v12 = ___Znwm(0x30u);
  String::String(v13, "notifications");
  ChronosResourceFolder::ChronosResourceFolder(v12, 0, v13);
  ChronosResourceManager::addResourceFolder(a1, v12);
  String::~String(v13);
  if ( (v20[0] & 1) != 0 )
    ___ZdlPv(v21);
  String::~String(&v23);
}
// 708C78: variable 'v8' is possibly undefined

//----- (0000000000743FF4) ----------------------------------------------------
void __fastcall ChronosResourceManager::updateEventDataResources(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // x23
  __int64 v7; // x21
  __int64 *v8; // x8
  int v9; // w9
  void *v10[2]; // [xsp+0h] [xbp-60h] BYREF
  _QWORD **v11; // [xsp+10h] [xbp-50h] BYREF
  _QWORD *v12[3]; // [xsp+18h] [xbp-48h] BYREF

  v12[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v12[0] = 0;
  v12[1] = 0;
  v10[1] = 0;
  v11 = v12;
  v10[0] = 0;
  if ( *(a2 + 12) >= 1 )
  {
    v6 = 0;
    do
      ChronosResourceManager::requireEntry(*(*(*a2 + 8 * v6++) + 112LL), &v11, v10);
    while ( v6 < *(a2 + 12) );
  }
  if ( *(a3 + 12) >= 1 )
  {
    v7 = 0;
    do
      ChronosResourceManager::requireEntry(*(*(*a3 + 8 * v7++) + 112LL), &v11, v10);
    while ( v7 < *(a3 + 12) );
  }
  v8 = *(a1 + 8);
  if ( !v8 )
LABEL_13:
    __abort();
  while ( 1 )
  {
    while ( 1 )
    {
      v9 = *(v8 + 8);
      if ( v9 < 2 )
        break;
      v8 = *v8;
      if ( !v8 )
        goto LABEL_13;
    }
    if ( v9 == 1 )
      break;
    v8 = v8[1];
    if ( !v8 )
      goto LABEL_13;
  }
  ChronosResourceFolder::updateResources(v8[5], &v11, v10);
  if ( v10[0] )
    ___ZdaPv(v10[0]);
  std::__tree<String>::destroy(&v11, v12[0]);
}
// 7440DC: conditional instruction was optimized away because x8.8!=0

//----- (000000000075A79C) ----------------------------------------------------
void __fastcall ChronosResourceManager::~ChronosResourceManager(__int64 a1)
{
  _QWORD *v1; // x23
  _QWORD *v2; // x25
  _QWORD **v4; // x21
  _QWORD *v5; // x8
  __int64 v6; // x8
  __int64 v7; // x9
  _QWORD *v8; // t1

  v1 = (a1 + 8);
  v2 = *a1;
  if ( *a1 != a1 + 8 )
  {
    v4 = v2[5];
    if ( v4 )
      goto LABEL_7;
    while ( 1 )
    {
      v5 = v2[1];
      if ( v5 )
      {
        do
        {
          v2 = v5;
          v5 = *v5;
        }
        while ( v5 );
      }
      else
      {
        v6 = (v2 + 2);
        if ( *v2[2] == v2 )
        {
          v2 = v2[2];
        }
        else
        {
          do
          {
            v7 = *v6;
            v8 = *(*v6 + 16LL);
            v6 = *v6 + 16LL;
            v2 = v8;
          }
          while ( *v8 != v7 );
        }
      }
      if ( v2 == v1 )
        break;
      v4 = v2[5];
      if ( v4 )
      {
LABEL_7:
        *v4 = -1;
        String::operator=((v4 + 1), &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6279);
        std::__tree<String>::destroy((v4 + 3), v4[4]);
        v4[3] = v4 + 4;
        v4[5] = 0;
        v4[4] = 0;
        String::~String((v4 + 1));
        ___ZdlPv(v4);
      }
    }
  }
  std::__tree<std::__value_type<int,ChronosResourceFolder *>,std::__map_value_compare<int,std::__value_type<int,ChronosResourceFolder *>,std::less<int>,true>,std::allocator<std::__value_type<int,ChronosResourceFolder *>>>::destroy(
    a1,
    *(a1 + 8));
  *(a1 + 8) = 0;
  *(a1 + 16) = 0;
  *a1 = v1;
  std::__tree<std::__value_type<int,ChronosResourceFolder *>,std::__map_value_compare<int,std::__value_type<int,ChronosResourceFolder *>,std::less<int>,true>,std::allocator<std::__value_type<int,ChronosResourceFolder *>>>::destroy(
    a1,
    0);
  *(a1 + 8) = 0;
  *(a1 + 16) = 0;
  *a1 = v1;
  std::__tree<std::__value_type<int,ChronosResourceFolder *>,std::__map_value_compare<int,std::__value_type<int,ChronosResourceFolder *>,std::less<int>,true>,std::allocator<std::__value_type<int,ChronosResourceFolder *>>>::destroy(
    a1,
    0);
}

//----- (0000000000873534) ----------------------------------------------------
void __fastcall ChronosResourceManager::requireEventDataEntries(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // x22

  if ( *(a1 + 12) >= 1 )
  {
    v6 = 0;
    do
      ChronosResourceManager::requireEntry(*(*(*a1 + 8 * v6++) + 112LL), a2, a3);
    while ( v6 < *(a1 + 12) );
  }
}

//----- (000000000097A870) ----------------------------------------------------
__int64 __fastcall ChronosResourceManager::getResourceFolderByType(__int64 a1, int a2)
{
  __int64 *v2; // x8
  int v3; // w9

  v2 = *(a1 + 8);
  if ( !v2 )
LABEL_9:
    __abort();
  while ( 1 )
  {
    while ( 1 )
    {
      v3 = *(v2 + 8);
      if ( v3 <= a2 )
        break;
      v2 = *v2;
      if ( !v2 )
        goto LABEL_9;
    }
    if ( v3 >= a2 )
      return v2[5];
    v2 = v2[1];
    if ( !v2 )
      goto LABEL_9;
  }
}
// 97A8A8: conditional instruction was optimized away because x8.8!=0
