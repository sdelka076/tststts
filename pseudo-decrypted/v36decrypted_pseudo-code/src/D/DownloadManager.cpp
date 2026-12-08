//
// Group: DownloadManager
// Total functions: 32
//

//----- (0000000000245258) ----------------------------------------------------
void __fastcall DownloadManager::downloadDeferredFiles(__int64 a1)
{
  void *v2; // x20
  _QWORD *v3; // x20
  __int64 v4; // x8
  __int64 v5; // x10
  unsigned __int64 v6; // x9
  _DWORD *v7; // x8
  _DWORD *v8; // x2
  int v9; // w8

  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  if ( (*(a1 + 160) | 2) == 6 )
  {
    if ( *(*(a1 + 112) + 124LL) )
    {
      v2 = *(a1 + 120);
      if ( v2 )
      {
        DownloadManager::DownloadQueue::~DownloadQueue(*(a1 + 120));
        ___ZdlPv(v2);
      }
      *(a1 + 120) = 0;
      v3 = ___Znwm(0x60u);
      *v3 = &off_D77478;
      HTTPQueue::HTTPQueue((v3 + 1), 1, v3);
      v3[10] = 0;
      v3[11] = 0;
      v3[9] = v3 + 10;
      v4 = *(a1 + 16);
      v5 = *(a1 + 88);
      v6 = (*(a1 + 24) - v4) >> 4;
      v7 = (v4 + 16 * v5);
      *(a1 + 120) = v3;
      if ( v5 >= v6 )
        v8 = s_empty;
      else
        v8 = v7;
      if ( *v8 )
      {
        DownloadManager::addFilesToQueue(a1, v3, v8, 0);
        if ( *(*(a1 + 120) + 88LL) <= 0 )
          v9 = 8;
        else
          v9 = 5;
      }
      else
      {
        v9 = 7;
      }
    }
    else
    {
      v9 = 8;
    }
    *(a1 + 160) = v9;
  }
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
// D77478: using guessed type __int64 (__fastcall *off_D77478)(DownloadManager::DownloadQueue *__hidden this, const String *, const String *);
// 11F9950: using guessed type _QWORD s_empty[2];

//----- (000000000024662C) ----------------------------------------------------
__int64 *__fastcall DownloadManager::invalidateOldChronosResources(__int64 *result, int a2, __int64 *a3)
{
  __int64 v3; // x20
  __int64 v4; // x22
  __int64 *v6; // x21

  v3 = *a3;
  v4 = a3[1];
  if ( *a3 != v4 )
  {
    v6 = result;
    do
    {
      result = DownloadManager::Manifest::getChronosResource(v6[14], a2, v3);
      if ( *result )
        *(result + 20) = 0;
      v3 += 16;
    }
    while ( v4 != v3 );
  }
  return result;
}

//----- (0000000000270430) ----------------------------------------------------
bool DownloadManager::isHighResDeferredFileDownloadEnabled()
{
  return LogicDataTables::getClientGlobals() && *(LogicDataTables::getClientGlobals() + 57);
}

//----- (00000000002B8094) ----------------------------------------------------
bool __fastcall DownloadManager::isDeferredFileDownloaded(__int64 a1, _DWORD *a2, unsigned __int64 a3)
{
  __int64 v3; // x23
  __int64 v4; // x26
  __int64 v8; // x24
  char v9; // w0
  __int64 v10; // x8
  __int64 v11; // x1
  bool v12; // w19
  _DWORD v14[4]; // [xsp+8h] [xbp-88h] BYREF
  _QWORD v15[2]; // [xsp+18h] [xbp-78h] BYREF
  _QWORD v16[3]; // [xsp+28h] [xbp-68h] BYREF

  v16[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v3 = *(a1 + 112);
  if ( !v3 )
    return 0;
  v4 = *(v3 + 8);
  if ( !v4 )
    goto LABEL_12;
  v8 = v3 + 8;
  do
  {
    v9 = String::operator<(v4 + 32, a2);
    if ( (v9 & 1) != 0 )
      v10 = 8;
    else
      v10 = 0;
    if ( (v9 & 1) == 0 )
      v8 = v4;
    v4 = *(v4 + v10);
  }
  while ( v4 );
  if ( v8 == v3 + 8 || (String::operator<(a2, v8 + 32) & 1) != 0 )
  {
LABEL_12:
    v11 = v3 + 72;
    if ( !*(v3 + 72) )
      goto LABEL_14;
    goto LABEL_13;
  }
  v11 = v8 + 48;
  if ( *(v8 + 48) )
  {
LABEL_13:
    if ( *(v11 + 20) == 2 )
      goto LABEL_14;
    if ( a3 )
    {
      DownloadManager::Manifest::addListener(*(a1 + 112), v11, a3);
      v12 = 0;
      *(a3 + 8) = 1;
      return v12;
    }
    return 0;
  }
LABEL_14:
  Path::updatePath(v14);
  if ( String::endsWith(v14, "/") || String::startsWith(a2, "/") )
  {
    operator+(v14, a2, v15);
  }
  else if ( v14[0] )
  {
    operator+(v14, "/", v16);
    operator+(v16, a2, v15);
    String::~String(v16);
  }
  else
  {
    String::String(v15, a2);
  }
  v12 = Path::exists(v15);
  String::~String(v15);
  String::~String(v14);
  return v12;
}

//----- (00000000002D1B14) ----------------------------------------------------
void __fastcall DownloadManager::setDeferredFileQueuePaused(__int64 a1, char a2)
{
  char v2; // w21
  char *v4; // x1
  _BYTE v5[16]; // [xsp+8h] [xbp-48h] BYREF
  _QWORD v6[3]; // [xsp+18h] [xbp-38h] BYREF

  v2 = a2 & 1;
  v6[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( (a2 & 1) != *(a1 + 9) )
  {
    if ( (a2 & 1) != 0 )
      v4 = "Yes";
    else
      v4 = "No";
    String::String(v5, v4);
    operator+("[DownloadManager] Pause deferred download ", v5, v6);
    String::~String(v6);
    String::~String(v5);
    *(a1 + 9) = v2;
  }
}

//----- (0000000000316580) ----------------------------------------------------
void __fastcall DownloadManager::removeListener(__int64 a1, unsigned __int64 a2)
{
  _QWORD *v2; // x0

  v2 = *(a1 + 112);
  if ( v2 )
    DownloadManager::Manifest::removeListener(v2, a2);
  *(a2 + 8) = 0;
}

//----- (000000000032A850) ----------------------------------------------------
// Alternative name is '_ZN15DownloadManagerC1Ev'
void __fastcall DownloadManager::DownloadManager(__int64 a1)
{
  int *v1; // x19
  _DWORD v2[4]; // [xsp+8h] [xbp-58h] BYREF
  _DWORD v3[4]; // [xsp+18h] [xbp-48h] BYREF
  int v4[4]; // [xsp+28h] [xbp-38h] BYREF
  _QWORD v5[3]; // [xsp+38h] [xbp-28h] BYREF

  v1 = (a1 + 168);
  v5[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  *a1 = off_D46548;
  *(a1 + 8) = 16842752;
  *(a1 + 16) = 0u;
  *(a1 + 32) = 0u;
  *(a1 + 48) = 0u;
  *(a1 + 64) = 0u;
  *(a1 + 80) = 0u;
  *(a1 + 92) = 0u;
  *(a1 + 112) = 0u;
  *(a1 + 128) = 0u;
  *(a1 + 144) = 0u;
  *(a1 + 160) = 0;
  String::String((a1 + 168));
  String::String(v3, "cache:");
  String::String(v2, "ondemand");
  if ( String::endsWith(v3, "/") || String::startsWith(v2, "/") )
  {
    operator+(v3, v2, v4);
  }
  else if ( v3[0] )
  {
    operator+(v3, "/", v5);
    operator+(v5, v2, v4);
    String::~String(v5);
  }
  else
  {
    String::String(v4, v2);
  }
  String::operator=(v1, v4);
  String::~String(v4);
  String::~String(v2);
  String::~String(v3);
}
// D46548: using guessed type void (__fastcall *off_D46548[2])(DownloadManager *__hidden this);

//----- (00000000003AD154) ----------------------------------------------------
void __fastcall DownloadManager::addOnDemandResource(__int64 a1, _DWORD *a2, _DWORD *a3, __int64 a4)
{
  _QWORD *v8; // x23
  __int64 *v9; // x0
  int v10; // w8
  __int64 v11; // x21
  __int64 v12; // x22
  _DWORD v13[4]; // [xsp+8h] [xbp-78h] BYREF
  _DWORD v14[4]; // [xsp+18h] [xbp-68h] BYREF
  _QWORD v15[2]; // [xsp+28h] [xbp-58h] BYREF
  _QWORD v16[3]; // [xsp+38h] [xbp-48h] BYREF

  v16[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !*(a1 + 128) )
  {
    v8 = ___Znwm(0x60u);
    *v8 = &off_D77478;
    HTTPQueue::HTTPQueue((v8 + 1), 1, v8);
    v8[10] = 0;
    v8[11] = 0;
    v8[9] = v8 + 10;
    *(a1 + 128) = v8;
    *(a1 + 10) = 0;
  }
  v9 = DownloadManager::Manifest::addOnDemandResource(*(a1 + 112), a3, a4, 0);
  v10 = *(v9 + 20);
  if ( v10 != 2 )
  {
    v11 = v9;
    if ( *(v9 + 19) )
    {
      if ( v10 != 1 && *a3 )
      {
        v12 = *(a1 + 128);
        String::String(v14, "cache:");
        String::String(v13, "ondemand");
        if ( String::endsWith(v14, "/") || String::startsWith(v13, "/") )
        {
          operator+(v14, v13, v15);
        }
        else if ( v14[0] )
        {
          operator+(v14, "/", v16);
          operator+(v16, v13, v15);
          String::~String(v16);
        }
        else
        {
          String::String(v15, v13);
        }
        DownloadManager::DownloadQueue::addFile(v12, a2, a3, v11, v15);
        String::~String(v15);
        String::~String(v13);
        String::~String(v14);
      }
    }
  }
}
// D77478: using guessed type __int64 (__fastcall *off_D77478)(DownloadManager::DownloadQueue *__hidden this, const String *, const String *);

//----- (00000000003F1E04) ----------------------------------------------------
void __fastcall DownloadManager::destroyChronosFolderQueueByType(__int64 a1, int a2)
{
  __int64 v2; // x8
  __int64 v3; // x9
  __int64 v5; // x22
  __int64 v7; // x20
  void *v8; // x21
  __int64 v9; // x20
  signed __int64 v10; // x2
  __int64 v11; // x21

  v2 = *(a1 + 136);
  v3 = *(a1 + 144);
  v5 = ((v3 - v2) >> 3);
  while ( v5-- >= 1 )
  {
    v7 = *(v2 + 8 * v5);
    if ( *(v7 + 8) == a2 )
    {
      if ( v7 )
      {
        v8 = *v7;
        if ( *v7 )
        {
          DownloadManager::DownloadQueue::~DownloadQueue(*v7);
          ___ZdlPv(v8);
        }
        ___ZdlPv(v7);
        v2 = *(a1 + 136);
        v3 = *(a1 + 144);
      }
      v9 = v2 + 8 * v5;
      v10 = v3 - (v9 + 8);
      v11 = v10 >> 3;
      if ( v3 != v9 + 8 )
        __memmove((v2 + 8 * v5), (v9 + 8), v10);
      *(a1 + 144) = v9 + 8 * v11;
      return;
    }
  }
}

//----- (000000000041C044) ----------------------------------------------------
__int64 __fastcall DownloadManager::getChronosFolderQueueByType(__int64 a1, int a2)
{
  __int64 *v2; // x8
  __int64 *v3; // x9
  __int64 result; // x0
  __int64 v5; // t1

  v2 = *(a1 + 136);
  v3 = *(a1 + 144);
  if ( v2 == v3 )
    return 0;
  while ( 1 )
  {
    v5 = *v2++;
    result = v5;
    if ( *(v5 + 8) == a2 )
      break;
    if ( v3 == v2 )
      return 0;
  }
  return result;
}

//----- (000000000043FFEC) ----------------------------------------------------
void __usercall DownloadManager::getTextureFileName(__int64 a1@<X1>, __int64 a2@<X8>)
{
  _BOOL4 v4; // w21
  _BOOL4 v5; // w23
  _DWORD v6[4]; // [xsp+8h] [xbp-128h] BYREF
  _QWORD v7[2]; // [xsp+18h] [xbp-118h] BYREF
  _DWORD v8[4]; // [xsp+28h] [xbp-108h] BYREF
  _QWORD v9[2]; // [xsp+38h] [xbp-F8h] BYREF
  _BYTE v10[16]; // [xsp+48h] [xbp-E8h] BYREF
  _BYTE v11[16]; // [xsp+58h] [xbp-D8h] BYREF
  int v12[4]; // [xsp+68h] [xbp-C8h] BYREF
  _BYTE v13[16]; // [xsp+78h] [xbp-B8h] BYREF
  _BYTE v14[16]; // [xsp+88h] [xbp-A8h] BYREF
  _BYTE v15[16]; // [xsp+98h] [xbp-98h] BYREF
  _BYTE v16[16]; // [xsp+A8h] [xbp-88h] BYREF
  _BYTE v17[16]; // [xsp+B8h] [xbp-78h] BYREF
  int v18[4]; // [xsp+C8h] [xbp-68h] BYREF
  _QWORD v19[2]; // [xsp+D8h] [xbp-58h] BYREF
  _QWORD v20[3]; // [xsp+E8h] [xbp-48h] BYREF

  v20[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v16, "sc3d/");
  String::String(v15, "sc3d/background/");
  String::replace(a1, v16, v15, v17);
  String::String(v14, ".pvr");
  String::String(v13, "_highres.pvr");
  String::replace(v17, v14, v13, v18);
  String::~String(v13);
  String::~String(v14);
  String::~String(v17);
  String::~String(v15);
  String::~String(v16);
  String::String(v11, ".pvr");
  String::String(v10, ".ktx");
  String::replace(v18, v11, v10, v12);
  String::operator=(v18, v12);
  String::~String(v12);
  String::~String(v10);
  String::~String(v11);
  Path::dataPath(v8);
  if ( String::endsWith(v8, "/") || String::startsWith(v18, "/") )
  {
    operator+(v8, v18, v9);
  }
  else if ( v8[0] )
  {
    operator+(v8, "/", v20);
    operator+(v20, v18, v9);
    String::~String(v20);
  }
  else
  {
    String::String(v9, v18);
  }
  if ( !Path::exists(v9) )
  {
LABEL_10:
    v4 = 0;
    goto LABEL_11;
  }
  if ( (LogicVersion::isProd() & 1) == 0 )
  {
    if ( !ServerConnection::sm_testDeferredDl )
    {
      v4 = DownloadManager::sm_useLowResTexturesOnly == 0;
      goto LABEL_11;
    }
    goto LABEL_10;
  }
  v4 = 1;
LABEL_11:
  String::~String(v9);
  String::~String(v8);
  Path::updatePath(v6);
  if ( String::endsWith(v6, "/") || String::startsWith(v18, "/") )
  {
    operator+(v6, v18, v7);
  }
  else if ( v6[0] )
  {
    operator+(v6, "/", v19);
    operator+(v19, v18, v7);
    String::~String(v19);
  }
  else
  {
    String::String(v7, v18);
  }
  if ( Path::exists(v7) )
    v5 = (LogicVersion::isProd() & 1) != 0 || DownloadManager::sm_useLowResTexturesOnly == 0;
  else
    v5 = 0;
  String::~String(v7);
  String::~String(v6);
  if ( v4 || v5 )
    String::String(a2, v18);
  else
    String::String(a2, a1);
  String::~String(v18);
}
// 11F4E8C: using guessed type char DownloadManager::sm_useLowResTexturesOnly;
// 11FD780: using guessed type char ServerConnection::sm_testDeferredDl;

//----- (000000000052D4CC) ----------------------------------------------------
__int64 DownloadManager::destructInstance()
{
  __int64 result; // x0

  result = DownloadManager::sm_pInstance;
  if ( DownloadManager::sm_pInstance )
    result = (*(*DownloadManager::sm_pInstance + 8LL))(DownloadManager::sm_pInstance);
  DownloadManager::sm_pInstance = 0;
  return result;
}
// 11F01F0: using guessed type __int64 DownloadManager::sm_pInstance;

//----- (0000000000582FA0) ----------------------------------------------------
void __fastcall DownloadManager::addFilesToQueue(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  _BOOL4 v7; // w8
  _QWORD *v8; // x23
  _QWORD *v9; // x23
  _QWORD *v10; // x26
  _QWORD *v11; // t1
  int v12; // w25
  _QWORD *v13; // x8
  __int64 v14; // x8
  __int64 v15; // x9
  _QWORD *v16; // t1
  _QWORD *v17; // x8
  __int64 v18; // x8
  __int64 v19; // x9
  _QWORD *v20; // t1
  const char *v21; // [xsp+0h] [xbp-70h]
  const char *v22[2]; // [xsp+8h] [xbp-68h] BYREF
  _QWORD v23[3]; // [xsp+18h] [xbp-58h] BYREF

  v23[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::endsWith(a3, "/");
  ResourceManager::getCurrentResourceDescriptorHash();
  String::format(v23, "%s%s%s/", v21, v22[0], v22[1]);
  Path::updatePath(v22);
  v7 = (a4 & 1) == 0 && LogicDataTables::getClientGlobals() && *(LogicDataTables::getClientGlobals() + 57);
  v8 = *(a1 + 112);
  v11 = *v8;
  v9 = v8 + 1;
  v10 = v11;
  if ( v11 != v9 )
  {
    v12 = a4 & 1;
    if ( ((v7 | a4) & 1) == 0 )
    {
      while ( 1 )
      {
        if ( *(v10 + 64) != v12
          || *(v10 + 68) == 2
          || !*(v10 + 65)
          && (*(v10 + 66) || (String::contains((v10 + 4), &`anonymous namespace'::HIGH_RES_TEX_SUFFIX) & 1) != 0) )
        {
          v17 = v10[1];
          if ( v17 )
          {
            do
            {
LABEL_33:
              v10 = v17;
              v17 = *v17;
            }
            while ( v17 );
            goto LABEL_24;
          }
        }
        else
        {
          DownloadManager::DownloadQueue::addFile(a2, v23, v10 + 8, (v10 + 6), v22);
          v17 = v10[1];
          if ( v17 )
            goto LABEL_33;
        }
        v18 = (v10 + 2);
        if ( *v10[2] == v10 )
        {
          v10 = v10[2];
        }
        else
        {
          do
          {
            v19 = *v18;
            v20 = *(*v18 + 16LL);
            v18 = *v18 + 16LL;
            v10 = v20;
          }
          while ( *v20 != v19 );
        }
LABEL_24:
        if ( v10 == v9 )
          goto LABEL_38;
      }
    }
    do
    {
      if ( *(v10 + 64) == v12 && *(v10 + 68) != 2 && (*(v10 + 65) || !*(v10 + 66)) )
      {
        DownloadManager::DownloadQueue::addFile(a2, v23, v10 + 8, (v10 + 6), v22);
        v13 = v10[1];
        if ( v13 )
          goto LABEL_18;
      }
      else
      {
        v13 = v10[1];
        if ( v13 )
        {
          do
          {
LABEL_18:
            v10 = v13;
            v13 = *v13;
          }
          while ( v13 );
          continue;
        }
      }
      v14 = (v10 + 2);
      if ( *v10[2] == v10 )
      {
        v10 = v10[2];
      }
      else
      {
        do
        {
          v15 = *v14;
          v16 = *(*v14 + 16LL);
          v14 = *v14 + 16LL;
          v10 = v16;
        }
        while ( *v16 != v15 );
      }
    }
    while ( v10 != v9 );
  }
LABEL_38:
  String::~String(v22);
  String::~String(v23);
}
// 583034: variable 'v21' is possibly undefined

//----- (000000000059D260) ----------------------------------------------------
__int64 __fastcall DownloadManager::isOnDemandResourceDownLoaded(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  __int64 v3; // x22
  __int64 v4; // x25
  __int64 v8; // x23
  char v9; // w0
  __int64 v10; // x8
  __int64 v11; // x1
  __int64 v12; // x0
  char *v13; // x8
  char *v14; // x20
  char *v15; // t1
  char *v16; // x1

  v3 = *(a1 + 112);
  if ( !v3 )
    return 0;
  v4 = *(v3 + 8);
  if ( v4 )
  {
    v8 = v3 + 8;
    do
    {
      v9 = String::operator<(v4 + 32, a2);
      if ( (v9 & 1) != 0 )
        v10 = 8;
      else
        v10 = 0;
      if ( (v9 & 1) == 0 )
        v8 = v4;
      v4 = *(v4 + v10);
    }
    while ( v4 );
    if ( v8 != v3 + 8 && (String::operator<(a2, v8 + 32) & 1) == 0 )
    {
      v11 = v8 + 48;
      if ( !*(v8 + 48) )
        goto LABEL_14;
      goto LABEL_13;
    }
  }
  v11 = v3 + 72;
  if ( *(v3 + 72) )
  {
LABEL_13:
    if ( *(v11 + 20) == 2 )
      goto LABEL_14;
    if ( a3 )
    {
      DownloadManager::Manifest::addListener(*(a1 + 112), v11, a3);
      *(a3 + 8) = 1;
    }
    return 0;
  }
LABEL_14:
  scFilesystem::getInstance();
  v15 = *(a2 + 8);
  v14 = (a2 + 8);
  v13 = v15;
  if ( *(v14 - 1) >= 8 )
    v16 = v13;
  else
    v16 = v14;
  return scFilesystem::fileExists(v12, v16);
}
// 59D318: variable 'v12' is possibly undefined

//----- (00000000005C8414) ----------------------------------------------------
_QWORD *__fastcall DownloadManager::resetDownloadQueue(__int64 a1)
{
  void *v1; // x20
  _QWORD *v3; // x20
  _QWORD *result; // x0

  v1 = *(a1 + 120);
  if ( v1 )
  {
    DownloadManager::DownloadQueue::~DownloadQueue(*(a1 + 120));
    ___ZdlPv(v1);
  }
  *(a1 + 120) = 0;
  v3 = ___Znwm(0x60u);
  *v3 = &off_D77478;
  result = HTTPQueue::HTTPQueue((v3 + 1), 1, v3);
  v3[10] = 0;
  v3[11] = 0;
  v3[9] = v3 + 10;
  *(a1 + 120) = v3;
  return result;
}
// D77478: using guessed type __int64 (__fastcall *off_D77478)(DownloadManager::DownloadQueue *__hidden this, const String *, const String *);

//----- (00000000005ED724) ----------------------------------------------------
void __fastcall DownloadManager::addChronosResources(__int64 a1, int a2, __int64 **a3, __int64 **a4, _DWORD *a5)
{
  __int64 v10; // x8
  __int64 v11; // x10
  unsigned __int64 v12; // x9
  _QWORD *v13; // x8
  _DWORD *v14; // x23
  __int64 ChronosFolderQueueByType; // x0
  __int64 *v16; // x26
  __int64 *v17; // x27
  __int64 *v18; // x24
  _DWORD *v19; // x25
  __int64 *v20; // x0
  __int64 *v21; // x21
  __int64 *v22; // x22
  __int64 v23; // t1

  DownloadManager::destroyChronosFolderQueueByType(a1, a2);
  if ( a3[1] != *a3 )
  {
    v10 = *(a1 + 40);
    v11 = *(a1 + 92);
    v12 = (*(a1 + 48) - v10) >> 4;
    v13 = (v10 + 16 * v11);
    v14 = v11 >= v12 ? s_empty : v13;
    ChronosFolderQueueByType = DownloadManager::getOrCreateChronosFolderQueueByType(a1, a2);
    v16 = *a3;
    v17 = a3[1];
    if ( *a3 != v17 )
    {
      v18 = ChronosFolderQueueByType;
      do
      {
        v19 = *v16;
        v20 = DownloadManager::Manifest::addChronosResource(*(a1 + 112), a2, *v16, *v16 + 16, 0);
        if ( *(v20 + 20) != 2 && *v14 )
          DownloadManager::DownloadQueue::addFile(*v18, v14, v19, v20, a5);
        ++v16;
      }
      while ( v17 != v16 );
    }
  }
  v22 = *a4;
  v21 = a4[1];
  while ( v21 != v22 )
  {
    v23 = *v22++;
    DownloadManager::Manifest::addChronosResource(*(a1 + 112), a2, v23, v23 + 16, 1);
  }
}
// 11F9950: using guessed type _QWORD s_empty[2];

//----- (00000000006104D8) ----------------------------------------------------
__int64 __fastcall DownloadManager::saveFingerprint(int *a1)
{
  int IndexOf; // w0
  int v3; // w23
  const char *v4; // x24
  const char *v5; // x0
  __int64 v6; // x1
  char *v7; // x8
  int v8; // w22
  FILE *v9; // x23
  int v10; // w1
  int v11; // w24
  int v12; // w0
  int v13; // w23
  const String *v14; // x1
  unsigned int v15; // w19
  const char *v16; // x0
  _DWORD v18[4]; // [xsp+8h] [xbp-1E8h] BYREF
  _QWORD v19[2]; // [xsp+18h] [xbp-1D8h] BYREF
  __int64 v20; // [xsp+28h] [xbp-1C8h] BYREF
  const char *v21; // [xsp+30h] [xbp-1C0h] BYREF
  _BYTE v22[16]; // [xsp+38h] [xbp-1B8h] BYREF
  __int64 (__fastcall **v23)(); // [xsp+48h] [xbp-1A8h] BYREF
  _QWORD v24[15]; // [xsp+50h] [xbp-1A0h] BYREF
  FILE *v25; // [xsp+C8h] [xbp-128h]
  int v26; // [xsp+E8h] [xbp-108h]
  _QWORD v27[18]; // [xsp+F8h] [xbp-F8h] BYREF
  int v28; // [xsp+188h] [xbp-68h]
  __int64 v29; // [xsp+190h] [xbp-60h]

  v29 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Path::updatePath(v22);
  operator+(v22, "/", v19);
  operator+(v19, &ResourceManager::FINGERPRINT, &v20);
  String::~String(v19);
  IndexOf = String::lastIndexOf(&v20, 47);
  String::substring(&v20, 0, IndexOf, v18);
  Path::mkdir(v18);
  v3 = HIDWORD(v20);
  v4 = v21;
  v27[0] = off_D78F30;
  v23 = off_D78F08;
  ___ZNSt6__ndk18ios_base4initEPv(v27, v24);
  v28 = -1;
  v23 = off_D75BF8;
  v27[17] = 0;
  v27[0] = off_D75C20;
  std::filebuf::basic_filebuf(v24);
  if ( v25 || (v3 >= 8 ? (v5 = v4) : (v5 = &v21), (v25 = __fopen(v5, "wb")) == 0) )
    ___ZNSt6__ndk18ios_base5clearEj((&v24[-1] + *(v23 - 3)), *(&v24[3] + *(v23 - 3)) | 4);
  else
    v26 = 52;
  if ( a1[1] >= 8 )
    v6 = *(a1 + 1);
  else
    v6 = (a1 + 2);
  std::ostream::write(&v23, v6, *a1);
  v7 = &v24[-1] + *(v23 - 3);
  if ( (v7[32] & 5) != 0 )
  {
    v8 = -1;
    v9 = v25;
    if ( !v25 )
      goto LABEL_16;
LABEL_15:
    v11 = (*(v24[0] + 48LL))(v24);
    v12 = __fclose(v9);
    v25 = 0;
    v13 = v12 | v11;
    (*(v24[0] + 24LL))(v24, 0, 0);
    if ( !v13 )
      goto LABEL_17;
    goto LABEL_16;
  }
  (*(**(v7 + 5) + 32LL))(*(v7 + 5), 0, 1, 16);
  v8 = v10;
  v9 = v25;
  if ( v25 )
    goto LABEL_15;
LABEL_16:
  ___ZNSt6__ndk18ios_base5clearEj((&v24[-1] + *(v23 - 3)), *(&v24[3] + *(v23 - 3)) | 4);
LABEL_17:
  Path::excludeBackup(&v20, v14);
  if ( *a1 == v8 )
  {
    v15 = 1;
  }
  else
  {
    if ( SHIDWORD(v20) >= 8 )
      v16 = v21;
    else
      v16 = &v21;
    __remove(v16);
    v15 = 0;
  }
  v27[0] = off_D75C20;
  v23 = off_D75BF8;
  std::filebuf::~filebuf(v24);
  ___ZNSt6__ndk18ios_baseD2Ev(v27);
  String::~String(v18);
  String::~String(&v20);
  String::~String(v22);
  return v15;
}
// 610688: variable 'v10' is possibly undefined
// 6106F4: variable 'v14' is possibly undefined
// 27899C: using guessed type _QWORD Path::excludeBackup(Path *__hidden this, const String *);
// D75BF8: using guessed type __int64 (__fastcall *off_D75BF8[2])();
// D75C20: using guessed type __int64 (__fastcall *off_D75C20[2])();
// D78F08: using guessed type __int64 (__fastcall *off_D78F08[2])();
// D78F30: using guessed type __int64 (__fastcall *off_D78F30[2])();
// 11F65E0: using guessed type int ResourceManager::FINGERPRINT;

//----- (000000000066D198) ----------------------------------------------------
__int64 __fastcall DownloadManager::init(__int64 a1, __int64 *a2, __int64 *a3)
{
  __int64 JSONObject; // x0
  void *v7; // x23
  __int64 v8; // x22
  __int64 **v9; // x26
  __int64 **v10; // x27
  __int64 *v11; // x23
  void *v12; // x24
  void *v13; // x23
  __int64 v14; // x23
  void *v15; // x0
  __int64 v16; // x23
  int *JSONString; // x22
  char v18; // w23
  void *v19; // x20
  __int64 v20; // x19
  void *v21; // x0
  void *v23; // [xsp+8h] [xbp-98h] BYREF
  void *v24; // [xsp+10h] [xbp-90h]
  _QWORD v25[6]; // [xsp+20h] [xbp-80h] BYREF

  v25[5] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  ResourceListener::ResourceListener(v25);
  ResourceListener::addFile(v25, &ResourceManager::FINGERPRINT, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0);
  ResourceListener::startLoading(v25);
  ResourceManager::loadNextResource();
  if ( ServerConnection::sm_testDeferredDl && (LogicVersion::isProd() & 1) == 0 )
    ResourceManager::getAllDeferredFiles(&v23);
  else
    ResourceManager::getMissingDeferredFiles(&v23);
  JSONObject = ResourceManager::getJSONObject(&ResourceManager::FINGERPRINT);
  v7 = *(a1 + 120);
  v8 = JSONObject;
  if ( v7 )
  {
    DownloadManager::DownloadQueue::~DownloadQueue(*(a1 + 120));
    ___ZdlPv(v7);
  }
  v9 = *(a1 + 136);
  v10 = *(a1 + 144);
  *(a1 + 120) = 0;
  if ( v9 != v10 )
  {
    do
    {
      v11 = *v9;
      if ( *v9 )
      {
        v12 = *v11;
        if ( *v11 )
        {
          DownloadManager::DownloadQueue::~DownloadQueue(*v11);
          ___ZdlPv(v12);
        }
        ___ZdlPv(v11);
      }
      ++v9;
    }
    while ( v10 != v9 );
    v9 = *(a1 + 136);
  }
  v13 = *(a1 + 128);
  *(a1 + 144) = v9;
  if ( v13 )
  {
    DownloadManager::DownloadQueue::~DownloadQueue(v13);
    ___ZdlPv(v13);
  }
  v14 = *(a1 + 112);
  *(a1 + 128) = 0;
  if ( v14 )
  {
    v15 = *(v14 + 96);
    if ( v15 )
    {
      *(v14 + 104) = v15;
      ___ZdlPv(v15);
    }
    String::~String(v14 + 72);
    std::__tree<std::__value_type<FileDownloadListener const*,std::vector<DownloadManager::Manifest::Entry *>>,std::__map_value_compare<FileDownloadListener const*,std::__value_type<FileDownloadListener const*,std::vector<DownloadManager::Manifest::Entry *>>,std::less<FileDownloadListener const*>,true>,std::allocator<std::__value_type<FileDownloadListener const*,std::vector<DownloadManager::Manifest::Entry *>>>>::destroy(
      v14 + 48,
      *(v14 + 56));
    std::__tree<std::__value_type<int,std::map<String,DownloadManager::Manifest::Entry>>,std::__map_value_compare<int,std::__value_type<int,std::map<String,DownloadManager::Manifest::Entry>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::map<String,DownloadManager::Manifest::Entry>>>>::destroy(
      v14 + 24,
      *(v14 + 32));
    std::__tree<std::__value_type<String,DownloadManager::Manifest::Entry>,std::__map_value_compare<String,std::__value_type<String,DownloadManager::Manifest::Entry>,std::less<String>,true>,std::allocator<std::__value_type<String,DownloadManager::Manifest::Entry>>>::destroy(
      v14,
      *(v14 + 8));
    ___ZdlPv(v14);
  }
  *(a1 + 112) = 0;
  v16 = ___Znwm(0x80u);
  DownloadManager::Manifest::Manifest(v16, v8, &v23);
  *(a1 + 112) = v16;
  if ( v24 != v23 )
  {
    JSONString = LogicJSONParser::createJSONString(v8, 0x40000);
    v18 = DownloadManager::saveFingerprint(JSONString);
    String::~String(JSONString);
    ___ZdlPv(JSONString);
    if ( (v18 & 1) == 0 )
      Debugger::warning();
  }
  *(a1 + 160) = 0;
  *(a1 + 8) = 1;
  *(a1 + 10) = 1;
  if ( (a1 + 16) != a2 )
    std::vector<String>::assign<String*>((a1 + 16), *a2, a2[1]);
  if ( (a1 + 40) != a3 )
    std::vector<String>::assign<String*>((a1 + 40), *a3, a3[1]);
  *(a1 + 88) = 0;
  *(a1 + 96) = 0;
  *(a1 + 104) = 0;
  DownloadManager::downloadRequiredFiles(a1);
  v19 = v23;
  if ( v23 )
  {
    v20 = v24;
    if ( v24 == v23 )
    {
      v21 = v23;
    }
    else
    {
      do
      {
        v20 -= 16;
        String::~String(v20);
      }
      while ( v19 != v20 );
      v21 = v23;
    }
    v24 = v19;
    ___ZdlPv(v21);
  }
  ResourceListener::~ResourceListener(v25);
  return 1;
}
// 11F65E0: using guessed type int ResourceManager::FINGERPRINT;
// 11FD780: using guessed type char ServerConnection::sm_testDeferredDl;

//----- (00000000006A8B64) ----------------------------------------------------
void __fastcall DownloadManager::removeOnDemandResource(__int64 a1, __int64 a2)
{
  _QWORD *v2; // x23
  _QWORD *v3; // x22
  _QWORD *v4; // x23
  _QWORD *v5; // t1
  _QWORD *v7; // x8
  __int64 v8; // x8
  __int64 v9; // x9
  _QWORD *v10; // t1
  char *v11; // x1
  const char *v12; // x0
  _DWORD v13[4]; // [xsp+8h] [xbp-A8h] BYREF
  _DWORD v14[4]; // [xsp+18h] [xbp-98h] BYREF
  _DWORD v15[4]; // [xsp+28h] [xbp-88h] BYREF
  _QWORD v16[2]; // [xsp+38h] [xbp-78h] BYREF
  __int64 v17; // [xsp+48h] [xbp-68h] BYREF
  const char *v18; // [xsp+50h] [xbp-60h] BYREF
  _QWORD v19[2]; // [xsp+58h] [xbp-58h] BYREF
  _QWORD v20[3]; // [xsp+68h] [xbp-48h] BYREF

  v20[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = *(a1 + 112);
  if ( v2 )
  {
    v5 = *v2;
    v4 = v2 + 1;
    v3 = v5;
    if ( v5 != v4 )
    {
      while ( !String::equals((v3 + 4), a2) )
      {
        v7 = v3[1];
        if ( v7 )
        {
          do
          {
            v3 = v7;
            v7 = *v7;
          }
          while ( v7 );
        }
        else
        {
          v8 = (v3 + 2);
          if ( *v3[2] == v3 )
          {
            v3 = v3[2];
          }
          else
          {
            do
            {
              v9 = *v8;
              v10 = *(*v8 + 16LL);
              v8 = *v8 + 16LL;
              v3 = v10;
            }
            while ( *v10 != v9 );
          }
        }
        if ( v3 == v4 )
          return;
      }
      String::String(v15, "cache:");
      String::String(v14, "ondemand");
      if ( String::endsWith(v15, "/") || String::startsWith(v14, "/") )
      {
        operator+(v15, v14, v16);
      }
      else if ( v15[0] )
      {
        operator+(v15, "/", v20);
        operator+(v20, v14, v16);
        String::~String(v20);
      }
      else
      {
        String::String(v16, v14);
      }
      v11 = (v3 + 5);
      if ( *(v3 + 9) > 7 )
        v11 = *v11;
      String::String(v13, v11);
      if ( String::endsWith(v16, "/") || String::startsWith(v13, "/") )
      {
        operator+(v16, v13, &v17);
      }
      else if ( LODWORD(v16[0]) )
      {
        operator+(v16, "/", v19);
        operator+(v19, v13, &v17);
        String::~String(v19);
      }
      else
      {
        String::String(&v17, v13);
      }
      if ( SHIDWORD(v17) >= 8 )
        v12 = v18;
      else
        v12 = &v18;
      __remove(v12);
      String::~String(&v17);
      String::~String(v13);
      String::~String(v16);
      String::~String(v14);
      String::~String(v15);
      *(v3 + 68) = 0;
    }
  }
}

//----- (00000000006BCA04) ----------------------------------------------------
void *__fastcall DownloadManager::getContentUrl(__int64 a1)
{
  __int64 v1; // x8
  __int64 v2; // x10
  unsigned __int64 v3; // x9
  __int64 v4; // x8

  v1 = *(a1 + 16);
  v2 = *(a1 + 88);
  v3 = (*(a1 + 24) - v1) >> 4;
  v4 = v1 + 16 * v2;
  if ( v2 >= v3 )
    return &s_empty;
  else
    return v4;
}

//----- (00000000007134C0) ----------------------------------------------------
__int64 __fastcall DownloadManager::getRequiredFilesDownloadProgress(__int64 result)
{
  __int64 v1; // x21

  if ( *(result + 160) <= 3 )
  {
    v1 = *(result + 120);
    if ( v1 )
    {
      if ( *(v1 + 88) >= 1 )
      {
        HTTPQueue::itemsLeft(v1 + 8);
        return HTTPQueue::failedCount(v1 + 8);
      }
    }
  }
  return result;
}

//----- (000000000073993C) ----------------------------------------------------
bool __fastcall DownloadManager::isDeferredDownloadOngoing(__int64 a1)
{
  __int64 v1; // x8
  long double Progress; // q0

  if ( (*(a1 + 160) - 5) > 2 )
    return 0;
  if ( !*(a1 + 9) )
    return 0;
  v1 = *(a1 + 120);
  if ( !v1 )
    return 0;
  Progress = HTTPQueue::getProgress(v1 + 8);
  return *&Progress < 1.0;
}

//----- (00000000007CF9A8) ----------------------------------------------------
void DownloadManager::constructInstance()
{
  __int64 v0; // x19

  v0 = ___Znwm(0xB8u);
  DownloadManager::DownloadManager(v0);
  DownloadManager::sm_pInstance = v0;
}
// 11F01F0: using guessed type __int64 DownloadManager::sm_pInstance;

//----- (00000000007DA1C0) ----------------------------------------------------
void *__fastcall DownloadManager::getChronosContentUrl(__int64 a1)
{
  __int64 v1; // x8
  __int64 v2; // x10
  unsigned __int64 v3; // x9
  __int64 v4; // x8

  v1 = *(a1 + 40);
  v2 = *(a1 + 92);
  v3 = (*(a1 + 48) - v1) >> 4;
  v4 = v1 + 16 * v2;
  if ( v2 >= v3 )
    return &s_empty;
  else
    return v4;
}

//----- (00000000008616C4) ----------------------------------------------------
void __fastcall DownloadManager::~DownloadManager(_QWORD *a1)
{
  DownloadManager::~DownloadManager(a1);
  ___ZdlPv(a1);
}

//----- (0000000000861828) ----------------------------------------------------
void __fastcall DownloadManager::downloadRequiredFiles(__int64 a1)
{
  void *v2; // x20
  _QWORD *v3; // x20
  __int64 v4; // x8
  __int64 v5; // x10
  unsigned __int64 v6; // x9
  _DWORD *v7; // x8
  _DWORD *v8; // x2
  int v9; // w8

  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  if ( (*(a1 + 160) | 2) == 2 )
  {
    if ( *(*(a1 + 112) + 120LL) )
    {
      v2 = *(a1 + 120);
      if ( v2 )
      {
        DownloadManager::DownloadQueue::~DownloadQueue(*(a1 + 120));
        ___ZdlPv(v2);
      }
      *(a1 + 120) = 0;
      v3 = ___Znwm(0x60u);
      *v3 = &off_D77478;
      HTTPQueue::HTTPQueue((v3 + 1), 1, v3);
      v3[10] = 0;
      v3[11] = 0;
      v3[9] = v3 + 10;
      v4 = *(a1 + 16);
      v5 = *(a1 + 88);
      v6 = (*(a1 + 24) - v4) >> 4;
      v7 = (v4 + 16 * v5);
      *(a1 + 120) = v3;
      if ( v5 >= v6 )
        v8 = s_empty;
      else
        v8 = v7;
      if ( *v8 )
      {
        DownloadManager::addFilesToQueue(a1, v3, v8, 1);
        if ( *(*(a1 + 120) + 88LL) > 0 )
          v9 = 1;
        else
          v9 = 4;
      }
      else
      {
        v9 = 2;
      }
    }
    else
    {
      v9 = 4;
    }
    *(a1 + 160) = v9;
  }
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
// D77478: using guessed type __int64 (__fastcall *off_D77478)(DownloadManager::DownloadQueue *__hidden this, const String *, const String *);
// 11F9950: using guessed type _QWORD s_empty[2];

//----- (0000000000862688) ----------------------------------------------------
__int64 __fastcall DownloadManager::getOrCreateChronosFolderQueueByType(_QWORD *a1, int a2)
{
  __int64 *v2; // x8
  __int64 *v3; // x9
  __int64 v6; // x20
  __int64 v7; // t1
  _QWORD *v8; // x22
  char *v9; // x8
  char *v10; // x9
  _BYTE *v11; // x21
  signed __int64 v12; // x22
  __int64 v13; // x24
  __int64 v14; // x8
  unsigned __int64 v15; // x8
  unsigned __int64 v16; // x25
  char *v17; // x23
  char *v18; // x26
  _QWORD *v19; // x26

  v2 = a1[17];
  v3 = a1[18];
  if ( v2 == v3 )
    goto LABEL_6;
  while ( 1 )
  {
    v7 = *v2++;
    v6 = v7;
    if ( *(v7 + 8) == a2 )
      break;
    if ( v3 == v2 )
      goto LABEL_6;
  }
  if ( !v6 )
  {
LABEL_6:
    v6 = ___Znwm(0x10u);
    v8 = ___Znwm(0x60u);
    *v8 = &off_D77478;
    HTTPQueue::HTTPQueue((v8 + 1), 1, v8);
    v8[10] = 0;
    v8[11] = 0;
    *v6 = v8;
    *(v6 + 8) = a2;
    v8[9] = v8 + 10;
    v10 = a1[18];
    v9 = a1[19];
    if ( v10 != v9 )
    {
      *v10 = v6;
      a1[18] = v10 + 8;
      return v6;
    }
    v11 = a1[17];
    v12 = v10 - v11;
    v13 = (v10 - v11) >> 3;
    if ( (v13 + 1) >> 61 )
LABEL_15:
      __abort();
    v14 = v9 - v11;
    if ( (v14 >> 3) > 0xFFFFFFFFFFFFFFELL )
    {
      v16 = 0x1FFFFFFFFFFFFFFFLL;
    }
    else
    {
      v15 = v14 >> 2;
      if ( v15 >= v13 + 1 )
        v16 = v15;
      else
        v16 = v13 + 1;
      if ( !v16 )
      {
        v17 = 0;
        goto LABEL_18;
      }
      if ( v16 >> 61 )
        goto LABEL_15;
    }
    v17 = ___Znwm(8 * v16);
LABEL_18:
    v18 = &v17[8 * v13];
    *v18 = v6;
    v19 = v18 + 8;
    if ( v12 >= 1 )
      __memcpy(v17, v11, v12);
    a1[17] = v17;
    a1[18] = v19;
    a1[19] = &v17[8 * v16];
    if ( v11 )
      ___ZdlPv(v11);
  }
  return v6;
}
// D77478: using guessed type __int64 (__fastcall *off_D77478)(DownloadManager::DownloadQueue *__hidden this, const String *, const String *);

//----- (000000000089129C) ----------------------------------------------------
void __fastcall DownloadManager::destroyChronosQueues(__int64 a1)
{
  __int64 **v1; // x22
  __int64 **v2; // x23
  __int64 *v4; // x20
  void *v5; // x21

  v1 = *(a1 + 136);
  v2 = *(a1 + 144);
  if ( v1 != v2 )
  {
    do
    {
      v4 = *v1;
      if ( *v1 )
      {
        v5 = *v4;
        if ( *v4 )
        {
          DownloadManager::DownloadQueue::~DownloadQueue(*v4);
          ___ZdlPv(v5);
        }
        ___ZdlPv(v4);
      }
      ++v1;
    }
    while ( v2 != v1 );
    v1 = *(a1 + 136);
  }
  *(a1 + 144) = v1;
}

//----- (00000000008E0FCC) ----------------------------------------------------
void __fastcall DownloadManager::update(__int64 a1)
{
  __int64 v2; // x20
  int v3; // w21
  int v4; // w8
  __int64 v5; // x9
  __int64 v6; // x21
  float v7; // s0
  int v8; // w22
  int v9; // w22
  float v10; // s1
  int v11; // w8
  _DWORD *v12; // x20
  int v13; // w22
  int v14; // w22
  int v15; // w0
  int v16; // s0
  float v17; // s0
  int v18; // w8
  int v19; // w9
  bool v20; // zf
  int v21; // w8
  __int64 v22; // x8
  int v23; // w26
  __int64 v24; // x9
  _QWORD **v25; // x21
  _QWORD *v26; // x22
  _QWORD *v27; // x23
  __int64 v28; // x8
  __int64 v29; // x9
  __int64 v30; // x21
  signed __int64 v31; // x2
  __int64 v32; // x22
  int v33; // w24
  __int64 v34; // x8
  __int64 v35; // x9
  unsigned __int64 v36; // x10
  _DWORD *v37; // x24
  _QWORD *v38; // x23
  _QWORD *v39; // x27
  __int64 v40; // x8
  _QWORD *v41; // x8
  __int64 v42; // x8
  __int64 v43; // x9
  _QWORD *v44; // t1
  __int64 v45; // x8
  __int64 v46; // x20
  int v47; // w21
  __int64 v48; // x9
  __int64 v49; // x10
  int v50; // w8
  void *v51; // x20
  const char *v52; // [xsp+0h] [xbp-C0h]
  _QWORD v53[2]; // [xsp+8h] [xbp-B8h] BYREF
  _QWORD v54[2]; // [xsp+18h] [xbp-A8h] BYREF
  _QWORD v55[2]; // [xsp+28h] [xbp-98h] BYREF
  _QWORD v56[2]; // [xsp+38h] [xbp-88h] BYREF
  _QWORD v57[3]; // [xsp+48h] [xbp-78h] BYREF

  v57[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !*(a1 + 8) )
    return;
  switch ( *(a1 + 160) )
  {
    case 1:
    case 5:
      v2 = *(a1 + 120) + 8LL;
      if ( HTTPQueue::failedCount(v2) < 1 )
      {
        if ( HTTPQueue::itemsLeft(v2) >= 1 )
        {
          if ( !*(a1 + 9) )
            HTTPQueue::update(v2);
          goto LABEL_37;
        }
        if ( HTTPQueue::itemsLeft(v2) )
          goto LABEL_37;
        v19 = 8;
        v20 = *(a1 + 160) == 1;
        v18 = 4;
LABEL_34:
        if ( !v20 )
          v18 = v19;
        goto LABEL_36;
      }
      if ( HTTPQueue::failedCount(v2) >= 1 )
      {
        v3 = 0;
        do
        {
          HTTPQueue::getFailedItem(v2, v3);
          String::format(
            v57,
            "[DownloadManager] Deferred download failed for %s. Status code %d received.",
            v52,
            LODWORD(v53[0]));
          String::~String(v57);
          ++v3;
        }
        while ( v3 < HTTPQueue::failedCount(v2) );
      }
      v4 = *(a1 + 88) + 1;
      v5 = (*(a1 + 24) - *(a1 + 16)) >> 4;
      *(a1 + 88) = v4;
      if ( v4 >= v5 )
      {
        v12 = *(a1 + 120);
        v13 = v12[22];
        if ( v13 < 1 )
        {
          v17 = 1.0;
        }
        else
        {
          v14 = v13 - HTTPQueue::itemsLeft((v12 + 2));
          v15 = HTTPQueue::failedCount((v12 + 2));
          v16 = v12[22];
          v12 = *(a1 + 120);
          v17 = fminf(fmaxf((v14 - v15) / v16, 0.0), 1.0);
        }
        *(a1 + 104) = *(a1 + 104) + ((1.0 - *(a1 + 104)) * v17);
        if ( v12 )
        {
          DownloadManager::DownloadQueue::~DownloadQueue(v12);
          ___ZdlPv(v12);
        }
        v21 = *(a1 + 160);
        *(a1 + 120) = 0;
        *(a1 + 88) = 0;
        v19 = 6;
        v20 = v21 == 1;
        v18 = 2;
        goto LABEL_34;
      }
      Debugger::warning();
      if ( *(a1 + 160) != 1 )
      {
        *(a1 + 160) = 6;
        goto LABEL_27;
      }
      v6 = *(a1 + 120);
      v7 = 1.0;
      v8 = *(v6 + 88);
      if ( v8 >= 1 )
      {
        v9 = v8 - HTTPQueue::itemsLeft(v6 + 8);
        v7 = fminf(fmaxf((v9 - HTTPQueue::failedCount(v6 + 8)) / *(v6 + 88), 0.0), 1.0);
      }
      v10 = *(a1 + 104);
      *(a1 + 160) = 2;
      *(a1 + 104) = v10 + ((1.0 - v10) * v7);
LABEL_18:
      DownloadManager::downloadRequiredFiles(a1);
LABEL_37:
      v22 = *(a1 + 136);
      if ( ((*(a1 + 144) - v22) >> 3) >= 1 )
      {
        v23 = 0;
        while ( 1 )
        {
          v25 = *(v22 + 8LL * v23);
          v26 = *v25;
          *v25 = 0;
          if ( !v26 )
          {
LABEL_46:
            ___ZdlPv(v25);
            v28 = *(a1 + 136);
            v29 = *(a1 + 144);
            v30 = v28 + 8LL * v23;
            v31 = v29 - (v30 + 8);
            v32 = v31 >> 3;
            if ( v29 != v30 + 8 )
              __memmove((v28 + 8LL * v23), (v30 + 8), v31);
            v24 = v30 + 8 * v32;
            *(a1 + 144) = v24;
            goto LABEL_40;
          }
          if ( HTTPQueue::itemsLeft((v26 + 1)) >= 1 )
          {
            HTTPQueue::update((v26 + 1));
            v27 = *v25;
            if ( !*v25 )
              goto LABEL_45;
LABEL_44:
            DownloadManager::DownloadQueue::~DownloadQueue(v27);
            ___ZdlPv(v27);
            goto LABEL_45;
          }
          if ( HTTPQueue::failedCount((v26 + 1)) < 1 )
            goto LABEL_69;
          if ( HTTPQueue::failedCount((v26 + 1)) >= 1 )
          {
            v33 = 0;
            do
            {
              HTTPQueue::getFailedItem((v26 + 1), v33);
              String::format(
                v54,
                "[DownloadManager] Chronos asset download failed for %s. Status code %d received.",
                v52,
                LODWORD(v53[0]));
              String::~String(v54);
              ++v33;
            }
            while ( v33 < HTTPQueue::failedCount((v26 + 1)) );
          }
          v34 = *(a1 + 40);
          v35 = *(a1 + 92) + 1LL;
          v36 = (*(a1 + 48) - v34) >> 4;
          *(a1 + 92) = v35;
          if ( v35 >= v36 )
            break;
          v37 = (v34 + 16 * v35);
          if ( *v37 )
          {
            v38 = ___Znwm(0x60u);
            *v38 = &off_D77478;
            HTTPQueue::HTTPQueue((v38 + 1), 1, v38);
            v38[10] = 0;
            v38[11] = 0;
            v38[9] = v38 + 10;
            v39 = v26[9];
            while ( v39 != v26 + 10 )
            {
              v40 = v39[6];
              if ( *(*v40 + 20LL) != 2 )
                DownloadManager::DownloadQueue::addFile(v38, v37, (v40 + 8), *v40, (v40 + 24));
              v41 = v39[1];
              if ( v41 )
              {
                do
                {
                  v39 = v41;
                  v41 = *v41;
                }
                while ( v41 );
              }
              else
              {
                v42 = (v39 + 2);
                if ( *v39[2] == v39 )
                {
                  v39 = v39[2];
                }
                else
                {
                  do
                  {
                    v43 = *v42;
                    v44 = *(*v42 + 16LL);
                    v42 = *v42 + 16LL;
                    v39 = v44;
                  }
                  while ( *v44 != v43 );
                }
              }
            }
          }
          else
          {
            v38 = 0;
          }
          DownloadManager::DownloadQueue::~DownloadQueue(v26);
          ___ZdlPv(v26);
          v26 = v38;
          v27 = *v25;
          if ( *v25 )
            goto LABEL_44;
LABEL_45:
          *v25 = v26;
          if ( !v26 )
            goto LABEL_46;
          v24 = *(a1 + 144);
          ++v23;
LABEL_40:
          v22 = *(a1 + 136);
          if ( v23 >= ((v24 - v22) >> 3) )
            goto LABEL_74;
        }
        *(a1 + 92) = 0;
LABEL_69:
        DownloadManager::DownloadQueue::~DownloadQueue(v26);
        ___ZdlPv(v26);
        v26 = 0;
        v27 = *v25;
        if ( *v25 )
          goto LABEL_44;
        goto LABEL_45;
      }
LABEL_74:
      v45 = *(a1 + 128);
      if ( v45 )
      {
        v46 = v45 + 8;
        if ( HTTPQueue::itemsLeft(v45 + 8) >= 1 )
        {
          HTTPQueue::update(v46);
          return;
        }
        if ( HTTPQueue::failedCount(v46) < 1 )
        {
          v51 = *(a1 + 128);
          if ( !v51 )
          {
LABEL_87:
            *(a1 + 128) = 0;
            return;
          }
LABEL_86:
          DownloadManager::DownloadQueue::~DownloadQueue(v51);
          ___ZdlPv(v51);
          goto LABEL_87;
        }
        if ( HTTPQueue::failedCount(v46) >= 1 )
        {
          v47 = 0;
          do
          {
            HTTPQueue::getFailedItem(v46, v47);
            String::format(v53, "On-Demand asset download failed for %s. Status code %d received.", v52);
            String::~String(v53);
            ++v47;
          }
          while ( v47 < HTTPQueue::failedCount(v46) );
        }
        v48 = *(a1 + 64);
        v49 = *(a1 + 72);
        v50 = *(a1 + 96);
        *(a1 + 10) = 1;
        *(a1 + 96) = ++v50;
        if ( v50 >= ((v49 - v48) >> 4) )
        {
          v51 = *(a1 + 128);
          *(a1 + 96) = 0;
          if ( !v51 )
            goto LABEL_87;
          goto LABEL_86;
        }
      }
      return;
    case 2:
      if ( *(a1 + 100) <= 1 )
      {
        String::format(v56, "[DownloadManager] Required update failed. Retry... (%i)", v52);
        Debugger::warning();
        String::~String(v56);
        ++*(a1 + 100);
        goto LABEL_18;
      }
      Debugger::warning();
      v18 = 3;
      goto LABEL_36;
    case 4:
    case 8:
      *(a1 + 100) = 0;
      goto LABEL_37;
    case 6:
      v11 = *(a1 + 100);
      *(a1 + 100) = v11 + 1;
      if ( v11 > 1 )
      {
        Debugger::warning();
        v18 = 7;
LABEL_36:
        *(a1 + 160) = v18;
      }
      else
      {
        String::format(v55, "[DownloadManager] Optional update failed. Retry... (%i)", v52);
        Debugger::warning();
        String::~String(v55);
LABEL_27:
        DownloadManager::downloadDeferredFiles(a1);
      }
      goto LABEL_37;
    default:
      goto LABEL_37;
  }
}
// 8E1074: variable 'v52' is possibly undefined
// D77478: using guessed type __int64 (__fastcall *off_D77478)(DownloadManager::DownloadQueue *__hidden this, const String *, const String *);

//----- (00000000008EC69C) ----------------------------------------------------
__int64 __fastcall DownloadManager::isChronosFileDownloaded(__int64 a1, int a2, _DWORD *a3, unsigned __int64 a4)
{
  __int64 v5; // x0
  __int64 *ChronosResource; // x0

  v5 = *(a1 + 112);
  if ( v5 )
  {
    ChronosResource = DownloadManager::Manifest::getChronosResource(v5, a2, a3);
    if ( *ChronosResource && *(ChronosResource + 20) != 2 )
    {
      if ( a4 )
      {
        DownloadManager::Manifest::addListener(*(a1 + 112), ChronosResource, a4);
        *(a4 + 8) = 1;
      }
    }
    else if ( ChronosResourceManager::sm_pInstance )
    {
      return ChronosResourceManager::exists(ChronosResourceManager::sm_pInstance, a2, a3);
    }
  }
  return 0;
}
// 11FBF20: using guessed type __int64 ChronosResourceManager::sm_pInstance;

//----- (000000000090EA2C) ----------------------------------------------------
// Alternative name is '_ZN15DownloadManagerD1Ev'
void __fastcall DownloadManager::~DownloadManager(_QWORD *a1)
{
  void *v1; // x20
  __int64 **v3; // x22
  __int64 **v4; // x23
  __int64 *v5; // x20
  void *v6; // x21
  void *v7; // x20
  __int64 v8; // x20
  void *v9; // x0
  void *v10; // x0
  __int64 v11; // x21
  __int64 v12; // x20
  void *v13; // x0
  __int64 v14; // x21
  __int64 v15; // x20
  void *v16; // x0
  __int64 v17; // x21
  __int64 v18; // x20
  void *v19; // x0

  v1 = a1[15];
  *a1 = off_D46548;
  if ( v1 )
  {
    DownloadManager::DownloadQueue::~DownloadQueue(v1);
    ___ZdlPv(v1);
  }
  v3 = a1[17];
  v4 = a1[18];
  a1[15] = 0;
  if ( v3 != v4 )
  {
    do
    {
      v5 = *v3;
      if ( *v3 )
      {
        v6 = *v5;
        if ( *v5 )
        {
          DownloadManager::DownloadQueue::~DownloadQueue(*v5);
          ___ZdlPv(v6);
        }
        ___ZdlPv(v5);
      }
      ++v3;
    }
    while ( v4 != v3 );
    v3 = a1[17];
  }
  v7 = a1[16];
  a1[18] = v3;
  if ( v7 )
  {
    DownloadManager::DownloadQueue::~DownloadQueue(v7);
    ___ZdlPv(v7);
  }
  v8 = a1[14];
  a1[16] = 0;
  if ( v8 )
  {
    v9 = *(v8 + 96);
    if ( v9 )
    {
      *(v8 + 104) = v9;
      ___ZdlPv(v9);
    }
    String::~String(v8 + 72);
    std::__tree<std::__value_type<FileDownloadListener const*,std::vector<DownloadManager::Manifest::Entry *>>,std::__map_value_compare<FileDownloadListener const*,std::__value_type<FileDownloadListener const*,std::vector<DownloadManager::Manifest::Entry *>>,std::less<FileDownloadListener const*>,true>,std::allocator<std::__value_type<FileDownloadListener const*,std::vector<DownloadManager::Manifest::Entry *>>>>::destroy(
      v8 + 48,
      *(v8 + 56));
    std::__tree<std::__value_type<int,std::map<String,DownloadManager::Manifest::Entry>>,std::__map_value_compare<int,std::__value_type<int,std::map<String,DownloadManager::Manifest::Entry>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::map<String,DownloadManager::Manifest::Entry>>>>::destroy(
      v8 + 24,
      *(v8 + 32));
    std::__tree<std::__value_type<String,DownloadManager::Manifest::Entry>,std::__map_value_compare<String,std::__value_type<String,DownloadManager::Manifest::Entry>,std::less<String>,true>,std::allocator<std::__value_type<String,DownloadManager::Manifest::Entry>>>::destroy(
      v8,
      *(v8 + 8));
    ___ZdlPv(v8);
  }
  a1[14] = 0;
  String::~String((a1 + 21));
  v10 = a1[17];
  if ( v10 )
  {
    a1[18] = v10;
    ___ZdlPv(v10);
  }
  v11 = a1[8];
  if ( v11 )
  {
    v12 = a1[9];
    if ( v12 == v11 )
    {
      v13 = a1[8];
    }
    else
    {
      do
      {
        v12 -= 16;
        String::~String(v12);
      }
      while ( v11 != v12 );
      v13 = a1[8];
    }
    a1[9] = v11;
    ___ZdlPv(v13);
  }
  v14 = a1[5];
  if ( v14 )
  {
    v15 = a1[6];
    if ( v15 == v14 )
    {
      v16 = a1[5];
    }
    else
    {
      do
      {
        v15 -= 16;
        String::~String(v15);
      }
      while ( v14 != v15 );
      v16 = a1[5];
    }
    a1[6] = v14;
    ___ZdlPv(v16);
  }
  v17 = a1[2];
  if ( v17 )
  {
    v18 = a1[3];
    if ( v18 == v17 )
    {
      v19 = a1[2];
    }
    else
    {
      do
      {
        v18 -= 16;
        String::~String(v18);
      }
      while ( v17 != v18 );
      v19 = a1[2];
    }
    a1[3] = v17;
    ___ZdlPv(v19);
  }
}
// D46548: using guessed type void (__fastcall *off_D46548[2])(DownloadManager *__hidden this);

//----- (0000000000946EE8) ----------------------------------------------------
__int64 __fastcall DownloadManager::getOnDemandFilePath(__int64 a1)
{
  return a1 + 168;
}
