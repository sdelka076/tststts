//
// Group: DownloadManagerDownloadQueue
// Total functions: 5
//

//----- (00000000009918A8) ----------------------------------------------------
void __fastcall DownloadManager::DownloadQueue::addFile(__int64 a1, _DWORD *a2, _DWORD *a3, __int64 a4, _DWORD *a5)
{
  __int64 v10; // x24
  __int64 v11; // x25
  char v12; // w0
  __int64 v13; // x8
  const char *v14; // x24
  size_t v15; // x0
  size_t v16; // x23
  char *v17; // x25
  unsigned __int64 v18; // x26
  __int64 v19; // x0
  char *v20; // x1
  int IndexOf; // w2
  __int64 *v22; // x0
  __int64 v23; // x24
  __int64 *v24; // x23
  _BYTE v25[16]; // [xsp+8h] [xbp-118h] BYREF
  __int64 *v26; // [xsp+18h] [xbp-108h]
  _DWORD v27[4]; // [xsp+20h] [xbp-100h] BYREF
  __int64 v28; // [xsp+30h] [xbp-F0h] BYREF
  const char *v29; // [xsp+38h] [xbp-E8h] BYREF
  __int64 v30; // [xsp+40h] [xbp-E0h] BYREF
  size_t v31; // [xsp+48h] [xbp-D8h]
  void *v32; // [xsp+50h] [xbp-D0h]
  unsigned __int64 v33[2]; // [xsp+58h] [xbp-C8h] BYREF
  void *v34; // [xsp+68h] [xbp-B8h]
  int v35[4]; // [xsp+70h] [xbp-B0h] BYREF
  _QWORD v36[2]; // [xsp+80h] [xbp-A0h] BYREF
  _QWORD v37[2]; // [xsp+90h] [xbp-90h] BYREF
  _QWORD v38[2]; // [xsp+A0h] [xbp-80h] BYREF
  _QWORD v39[4]; // [xsp+B0h] [xbp-70h] BYREF

  v39[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( String::endsWith(a2, "/") || String::startsWith(a3, "/") )
  {
    operator+(a2, a3, v37);
  }
  else if ( *a2 )
  {
    operator+(a2, "/", v38);
    operator+(v38, a3, v37);
    String::~String(v38);
  }
  else
  {
    String::String(v37, a3);
  }
  v10 = *(a1 + 80);
  if ( v10 )
  {
    v11 = a1 + 80;
    do
    {
      v12 = String::operator<(v10 + 32, v37);
      if ( (v12 & 1) != 0 )
        v13 = 8;
      else
        v13 = 0;
      if ( (v12 & 1) == 0 )
        v11 = v10;
      v10 = *(v10 + v13);
    }
    while ( v10 );
    if ( v11 != a1 + 80 && (String::operator<(v37, v11 + 32) & 1) == 0 )
    {
      String::format(v36, &str_22_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6297);
      Debugger::error(v36);
      String::~String(v36);
    }
  }
  if ( String::endsWith(a5, "/") || String::startsWith(a3, "/") )
  {
    operator+(a5, a3, &v28);
  }
  else if ( *a5 )
  {
    operator+(a5, "/", v39);
    operator+(v39, a3, &v28);
    String::~String(v39);
  }
  else
  {
    String::String(&v28, a3);
  }
  if ( SHIDWORD(v28) >= 8 )
    v14 = v29;
  else
    v14 = &v29;
  v30 = 0;
  v31 = 0;
  v32 = 0;
  v15 = __strlen(v14);
  if ( v15 >= 0xFFFFFFFFFFFFFFF0LL )
    __abort();
  v16 = v15;
  if ( v15 >= 0x17 )
  {
    v18 = (v15 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v17 = ___Znwm(v18);
    v30 = v18 | 1;
    v31 = v16;
    v32 = v17;
    goto LABEL_26;
  }
  v17 = &v30 + 1;
  LOBYTE(v30) = 2 * v15;
  if ( v15 )
LABEL_26:
    __memcpy(v17, v14, v16);
  v17[v16] = 0;
  scFilesystem::getInstance();
  scFilesystem::resolvePath(v19, &v30, v33);
  if ( (v33[0] & 1) != 0 )
    v20 = v34;
  else
    v20 = v33 + 1;
  String::String(v35, v20);
  if ( (v33[0] & 1) != 0 )
    ___ZdlPv(v34);
  if ( (v30 & 1) != 0 )
    ___ZdlPv(v32);
  String::~String(&v28);
  IndexOf = String::lastIndexOf(v35, 47);
  if ( IndexOf == -1 && (IndexOf = String::lastIndexOf(v35, 92), IndexOf == -1) )
    String::String(v27, &str_22_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6297);
  else
    String::substring(v35, 0, IndexOf, v27);
  Path::mkdir(v27);
  String::~String(v27);
  HTTPQueue::downloadFile(a1 + 8, v37, v35, a4);
  v22 = ___Znwm(0x30u);
  v23 = (v22 + 1);
  v24 = v22;
  *v22 = 0;
  String::String(v22 + 1);
  String::String(v24 + 3);
  *(v24 + 10) = 0;
  *(v24 + 44) = 0;
  *v24 = a4;
  String::operator=(v23, a3);
  String::operator=((v24 + 3), a5);
  String::String(v25, v37);
  v26 = v24;
  std::__tree<std::__value_type<String,DownloadManager::DownloadQueue::DownloadEntry *>,std::__map_value_compare<String,std::__value_type<String,DownloadManager::DownloadQueue::DownloadEntry *>,std::less<String>,true>,std::allocator<std::__value_type<String,DownloadManager::DownloadQueue::DownloadEntry *>>>::__emplace_unique_key_args<String,std::pair<String,DownloadManager::DownloadQueue::DownloadEntry *>>(
    (a1 + 72),
    v25,
    v25);
  String::~String(v25);
  String::~String(v35);
  String::~String(v37);
}
// 991A5C: variable 'v19' is possibly undefined

//----- (00000000009F3640) ----------------------------------------------------
void __fastcall DownloadManager::DownloadQueue::~DownloadQueue(__int64 a1)
{
  _QWORD *v1; // x22
  __int64 v2; // x20
  _QWORD *v3; // x23
  void *v5; // x21
  _QWORD *v6; // x8
  __int64 v7; // x8
  __int64 v8; // x9
  _QWORD *v9; // t1

  *a1 = &off_D77478;
  v1 = (a1 + 80);
  v2 = a1 + 72;
  v3 = *(a1 + 72);
  if ( v3 != (a1 + 80) )
  {
    do
    {
      v5 = v3[6];
      if ( v5 )
      {
        String::~String(v5 + 24);
        String::~String(v5 + 8);
        ___ZdlPv(v5);
      }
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
    }
    while ( v3 != v1 );
  }
  std::__tree<std::__value_type<String,DownloadManager::DownloadQueue::DownloadEntry *>,std::__map_value_compare<String,std::__value_type<String,DownloadManager::DownloadQueue::DownloadEntry *>,std::less<String>,true>,std::allocator<std::__value_type<String,DownloadManager::DownloadQueue::DownloadEntry *>>>::destroy(
    v2,
    *(a1 + 80));
  *(a1 + 80) = 0;
  *(a1 + 88) = 0;
  *(a1 + 72) = v1;
  std::__tree<std::__value_type<String,DownloadManager::DownloadQueue::DownloadEntry *>,std::__map_value_compare<String,std::__value_type<String,DownloadManager::DownloadQueue::DownloadEntry *>,std::less<String>,true>,std::allocator<std::__value_type<String,DownloadManager::DownloadQueue::DownloadEntry *>>>::destroy(
    v2,
    0);
  HTTPQueue::~HTTPQueue((a1 + 8));
}
// D77478: using guessed type __int64 (__fastcall *off_D77478)(DownloadManager::DownloadQueue *__hidden this, const String *, const String *);

//----- (0000000000A02AEC) ----------------------------------------------------
__int64 __fastcall DownloadManager::DownloadQueue::fileDownloadFailed(__int64 result, _DWORD *a2)
{
  __int64 v3; // x19
  __int64 v4; // x19
  __int64 v5; // x22
  __int64 v6; // t1
  char v7; // w0
  __int64 v8; // x8
  __int64 v9; // x8
  __int64 *v10; // x19
  __int64 *v11; // x20
  __int64 v12; // t1
  const char *v13; // [xsp+0h] [xbp-50h]
  _QWORD v14[3]; // [xsp+8h] [xbp-48h] BYREF

  v14[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( a2 && *a2 )
  {
    v3 = result;
    String::format(v14, "[DownloadManager] fileDownloadFailed: \"%s\"", v13);
    Debugger::warning();
    String::~String(v14);
    v6 = *(v3 + 80);
    v4 = v3 + 80;
    v5 = v6;
    do
    {
      v7 = String::operator<(v5 + 32, a2);
      if ( (v7 & 1) != 0 )
        v8 = 8;
      else
        v8 = 0;
      if ( (v7 & 1) == 0 )
        v4 = v5;
      v5 = *(v5 + v8);
    }
    while ( v5 );
    result = String::operator<(a2, v4 + 32);
    v9 = **(v4 + 48);
    v10 = *(v9 + 24);
    v11 = *(v9 + 32);
    for ( *(v9 + 20) = 3; v11 != v10; result = (*(*v12 + 24LL))(v12, 0) )
      v12 = *v10++;
  }
  return result;
}
// A02B44: variable 'v13' is possibly undefined

//----- (0000000000A1F144) ----------------------------------------------------
__int64 __fastcall DownloadManager::DownloadQueue::fileDownloadSucceeded(__int64 result, _DWORD *a2)
{
  __int64 v3; // x19
  __int64 v4; // x21
  char v5; // w0
  __int64 v6; // x8
  __int64 v7; // x8
  __int64 *v8; // x19
  __int64 *v9; // x20
  __int64 v10; // t1

  if ( a2 && *a2 )
  {
    v3 = result + 80;
    v4 = *(result + 80);
    do
    {
      v5 = String::operator<(v4 + 32, a2);
      if ( (v5 & 1) != 0 )
        v6 = 8;
      else
        v6 = 0;
      if ( (v5 & 1) == 0 )
        v3 = v4;
      v4 = *(v4 + v6);
    }
    while ( v4 );
    result = String::operator<(a2, v3 + 32);
    v7 = **(v3 + 48);
    v8 = *(v7 + 24);
    v9 = *(v7 + 32);
    for ( *(v7 + 20) = 2; v9 != v8; result = (*(*v10 + 24LL))(v10, 1) )
      v10 = *v8++;
  }
  return result;
}

//----- (0000000000A59DC0) ----------------------------------------------------
void __fastcall DownloadManager::DownloadQueue::fileDownloadStarted(__int64 a1, _DWORD *a2)
{
  __int64 v3; // x20
  __int64 v4; // x22
  __int64 v5; // x21
  char v6; // w0
  __int64 v7; // x8
  float *v8; // x19
  __int64 Instance; // x0
  float v10; // s0
  __int64 v11; // x8
  __int64 *v12; // x19
  __int64 *v13; // x20
  __int64 v14; // t1

  if ( a2 && *a2 )
  {
    v3 = a1 + 80;
    v4 = *(a1 + 80);
    if ( !v4 )
      goto LABEL_13;
    v5 = a1 + 80;
    do
    {
      v6 = String::operator<(v4 + 32, a2);
      if ( (v6 & 1) != 0 )
        v7 = 8;
      else
        v7 = 0;
      if ( (v6 & 1) == 0 )
        v5 = v4;
      v4 = *(v4 + v7);
    }
    while ( v4 );
    if ( v5 == v3 || (String::operator<(a2, v5 + 32) & 1) != 0 )
LABEL_13:
      v8 = 0;
    else
      v8 = *(v5 + 48);
    *(*v8 + 20LL) = 1;
    Instance = GameMain::getInstance();
    v10 = (*(*Instance + 232LL))(Instance);
    v11 = *v8;
    v8[10] = v10;
    v12 = *(v11 + 24);
    v13 = *(v11 + 32);
    while ( v13 != v12 )
    {
      v14 = *v12++;
      (*(*v14 + 16LL))(v14);
    }
  }
}
