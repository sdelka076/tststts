//
// Group: ChronosResourceFolder
// Total functions: 8
//

//----- (00000000004573A4) ----------------------------------------------------
void __fastcall ChronosResourceFolder::downloadResources(int *a1, __int64 a2, __int64 a3)
{
  __int64 v5; // x28
  char *v6; // x9
  __int64 v7; // x22
  const char *v8; // x24
  size_t v9; // x0
  size_t v10; // x23
  char *v11; // x25
  unsigned __int64 v12; // x26
  __int64 v13; // x0
  char *v14; // x1
  char *v15; // x9
  void *v16; // x23
  signed __int64 v17; // x24
  __int64 v18; // x26
  unsigned __int64 v19; // x19
  signed __int64 v20; // x24
  __int64 v21; // x26
  unsigned __int64 v22; // x19
  char *v23; // x25
  __int64 *v24; // x26
  char *v25; // x19
  char *v26; // x26
  char *v27; // x25
  __int64 *v28; // x26
  char *v29; // x19
  char *v30; // x26
  __int64 v31; // x21
  int v32; // w22
  void *v34; // [xsp+20h] [xbp-120h] BYREF
  char *v35; // [xsp+28h] [xbp-118h]
  char *v36; // [xsp+30h] [xbp-110h]
  void *v37; // [xsp+38h] [xbp-108h] BYREF
  char *v38; // [xsp+40h] [xbp-100h]
  char *v39; // [xsp+48h] [xbp-F8h]
  _QWORD v40[2]; // [xsp+50h] [xbp-F0h] BYREF
  __int64 v41; // [xsp+60h] [xbp-E0h] BYREF
  const char *v42; // [xsp+68h] [xbp-D8h] BYREF
  __int64 v43; // [xsp+70h] [xbp-D0h] BYREF
  size_t v44; // [xsp+78h] [xbp-C8h]
  void *v45; // [xsp+80h] [xbp-C0h]
  unsigned __int64 v46[2]; // [xsp+88h] [xbp-B8h] BYREF
  void *v47; // [xsp+98h] [xbp-A8h]
  _BYTE v48[16]; // [xsp+A0h] [xbp-A0h] BYREF
  int v49[4]; // [xsp+B0h] [xbp-90h] BYREF
  int v50[4]; // [xsp+C0h] [xbp-80h] BYREF
  _DWORD v51[4]; // [xsp+D0h] [xbp-70h] BYREF
  __int64 v52; // [xsp+E0h] [xbp-60h]

  v52 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v38 = 0;
  v39 = 0;
  v36 = 0;
  v37 = 0;
  v34 = 0;
  v35 = 0;
  if ( *(a2 + 12) >= 1 )
  {
    v5 = 0;
    while ( 1 )
    {
      v7 = *(*a2 + 8 * v5);
      String::String(v50, v7);
      if ( v50[0] && String::charAt(v50, 0) == 47 )
      {
        String::substring(v50, 1, v49);
        String::operator=(v50, v49);
        String::~String(v49);
      }
      ChronosResourceFolder::getChronosSchemeCachePath(a1, v50, &v41);
      v43 = 0;
      v44 = 0;
      v45 = 0;
      if ( SHIDWORD(v41) >= 8 )
        v8 = v42;
      else
        v8 = &v42;
      v9 = __strlen(v8);
      if ( v9 >= 0xFFFFFFFFFFFFFFF0LL )
LABEL_63:
        __abort();
      v10 = v9;
      if ( v9 >= 0x17 )
        break;
      v11 = &v43 + 1;
      LOBYTE(v43) = 2 * v9;
      if ( v9 )
        goto LABEL_17;
LABEL_18:
      v11[v10] = 0;
      scFilesystem::getInstance();
      scFilesystem::resolvePath(v13, &v43, v46);
      if ( (v46[0] & 1) != 0 )
        v14 = v47;
      else
        v14 = v46 + 1;
      String::String(v48, v14);
      if ( (v46[0] & 1) != 0 )
        ___ZdlPv(v47);
      if ( (v43 & 1) != 0 )
        ___ZdlPv(v45);
      String::~String(&v41);
      if ( Path::exists(v48) )
      {
        v15 = v35;
        if ( v35 == v36 )
        {
          v16 = v34;
          v20 = v35 - v34;
          v21 = (v35 - v34) >> 3;
          if ( (v21 + 1) >> 61 )
            goto LABEL_63;
          if ( ((v36 - v34) >> 3) > 0xFFFFFFFFFFFFFFELL )
          {
            v22 = 0x1FFFFFFFFFFFFFFFLL;
            goto LABEL_51;
          }
          if ( (v36 - v34) >> 2 >= (v21 + 1) )
            v22 = (v36 - v34) >> 2;
          else
            v22 = v21 + 1;
          if ( v22 )
          {
            if ( v22 >> 61 )
              goto LABEL_63;
LABEL_51:
            v27 = ___Znwm(8 * v22);
          }
          else
          {
            v27 = 0;
          }
          v28 = &v27[8 * v21];
          v29 = &v27[8 * v22];
          *v28 = v7;
          v30 = (v28 + 1);
          if ( v20 >= 1 )
            __memcpy(v27, v16, v20);
          v34 = v27;
          v35 = v30;
          v36 = v29;
          if ( !v16 )
            goto LABEL_5;
LABEL_55:
          ___ZdlPv(v16);
          goto LABEL_5;
        }
        *v35 = v7;
        v35 = v15 + 8;
      }
      else
      {
        v6 = v38;
        if ( v38 == v39 )
        {
          v16 = v37;
          v17 = v38 - v37;
          v18 = (v38 - v37) >> 3;
          if ( (v18 + 1) >> 61 )
            goto LABEL_63;
          if ( ((v39 - v37) >> 3) <= 0xFFFFFFFFFFFFFFELL )
          {
            if ( (v39 - v37) >> 2 >= (v18 + 1) )
              v19 = (v39 - v37) >> 2;
            else
              v19 = v18 + 1;
            if ( v19 )
            {
              if ( v19 >> 61 )
                goto LABEL_63;
LABEL_45:
              v23 = ___Znwm(8 * v19);
            }
            else
            {
              v23 = 0;
            }
            v24 = &v23[8 * v18];
            v25 = &v23[8 * v19];
            *v24 = v7;
            v26 = (v24 + 1);
            if ( v17 >= 1 )
              __memcpy(v23, v16, v17);
            v37 = v23;
            v38 = v26;
            v39 = v25;
            if ( !v16 )
              goto LABEL_5;
            goto LABEL_55;
          }
          v19 = 0x1FFFFFFFFFFFFFFFLL;
          goto LABEL_45;
        }
        *v38 = v7;
        v38 = v6 + 8;
      }
LABEL_5:
      String::~String(v48);
      String::~String(v50);
      if ( ++v5 >= *(a2 + 12) )
        goto LABEL_58;
    }
    v12 = (v9 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v11 = ___Znwm(v12);
    v43 = v12 | 1;
    v44 = v10;
    v45 = v11;
LABEL_17:
    __memcpy(v11, v8, v10);
    goto LABEL_18;
  }
LABEL_58:
  v31 = DownloadManager::sm_pInstance;
  v32 = *a1;
  String::String(v51, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6279);
  ChronosResourceFolder::getChronosSchemeCachePath(a1, v51, v40);
  String::~String(v51);
  DownloadManager::addChronosResources(v31, v32, &v37, &v34, v40);
  String::~String(v40);
  ChronosResourceFolder::cleanOldDownloads(a1, a3);
  if ( v34 )
  {
    v35 = v34;
    ___ZdlPv(v34);
  }
  if ( v37 )
  {
    v38 = v37;
    ___ZdlPv(v37);
  }
}
// 457538: variable 'v13' is possibly undefined
// 11F01F0: using guessed type __int64 DownloadManager::sm_pInstance;

//----- (000000000055EAB0) ----------------------------------------------------
void __usercall ChronosResourceFolder::getChronosSchemeCachePath(__int64 a1@<X0>, _DWORD *a2@<X1>, _QWORD *a3@<X8>)
{
  _QWORD v6[2]; // [xsp+8h] [xbp-58h] BYREF
  _DWORD v7[4]; // [xsp+18h] [xbp-48h] BYREF
  _QWORD v8[3]; // [xsp+28h] [xbp-38h] BYREF

  v8[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v7, "chronos:");
  ChronosResourceFolder::getRelativeCachePath(a1, a2, v6);
  if ( String::endsWith(v7, "/") || String::startsWith(v6, "/") )
  {
    operator+(v7, v6, a3);
  }
  else if ( v7[0] )
  {
    operator+(v7, "/", v8);
    operator+(v8, v6, a3);
    String::~String(v8);
  }
  else
  {
    String::String(a3, v6);
  }
  String::~String(v6);
  String::~String(v7);
}

//----- (0000000000699C40) ----------------------------------------------------
void __fastcall ChronosResourceFolder::cleanOldDownloads(int *a1, __int64 a2)
{
  const char *v4; // x22
  size_t v5; // x0
  size_t v6; // x20
  char *v7; // x23
  unsigned __int64 v8; // x24
  __int64 v9; // x0
  char *v10; // x1
  const char *v11; // x0
  DIR *v12; // x0
  DIR *v13; // x20
  struct dirent *v14; // x0
  _QWORD *v15; // x23
  struct dirent *v16; // x27
  const char *d_name; // x26
  _QWORD *v18; // x25
  _QWORD *v19; // x27
  char v20; // w0
  __int64 v21; // x8
  const char *v22; // x0
  char *v23; // x26
  char *v24; // x20
  char *v25; // x19
  void *v26; // x0
  _QWORD v27[2]; // [xsp+18h] [xbp-138h] BYREF
  __int64 v28; // [xsp+28h] [xbp-128h] BYREF
  const char *v29; // [xsp+30h] [xbp-120h] BYREF
  _QWORD v30[2]; // [xsp+38h] [xbp-118h] BYREF
  int v31; // [xsp+48h] [xbp-108h] BYREF
  _BYTE v32[16]; // [xsp+58h] [xbp-F8h] BYREF
  void *v33; // [xsp+68h] [xbp-E8h] BYREF
  char *v34; // [xsp+70h] [xbp-E0h]
  unsigned __int64 v35; // [xsp+78h] [xbp-D8h]
  __int64 v36; // [xsp+80h] [xbp-D0h] BYREF
  const char *v37; // [xsp+88h] [xbp-C8h] BYREF
  __int64 v38; // [xsp+90h] [xbp-C0h] BYREF
  size_t v39; // [xsp+98h] [xbp-B8h]
  void *v40; // [xsp+A0h] [xbp-B0h]
  unsigned __int64 v41[2]; // [xsp+A8h] [xbp-A8h] BYREF
  void *v42; // [xsp+B8h] [xbp-98h]
  _DWORD v43[2]; // [xsp+C0h] [xbp-90h] BYREF
  const char *v44; // [xsp+C8h] [xbp-88h] BYREF
  _DWORD v45[4]; // [xsp+D0h] [xbp-80h] BYREF
  _QWORD v46[4]; // [xsp+E0h] [xbp-70h] BYREF

  v46[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v45, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6279);
  ChronosResourceFolder::getChronosSchemeCachePath(a1, v45, &v36);
  String::~String(v45);
  v38 = 0;
  v39 = 0;
  if ( SHIDWORD(v36) >= 8 )
    v4 = v37;
  else
    v4 = &v37;
  v40 = 0;
  v5 = __strlen(v4);
  if ( v5 >= 0xFFFFFFFFFFFFFFF0LL )
    __abort();
  v6 = v5;
  if ( v5 >= 0x17 )
  {
    v8 = (v5 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v7 = ___Znwm(v8);
    v38 = v8 | 1;
    v39 = v6;
    v40 = v7;
    goto LABEL_9;
  }
  v7 = &v38 + 1;
  LOBYTE(v38) = 2 * v5;
  if ( v5 )
LABEL_9:
    __memcpy(v7, v4, v6);
  v7[v6] = 0;
  scFilesystem::getInstance();
  scFilesystem::resolvePath(v9, &v38, v41);
  if ( (v41[0] & 1) != 0 )
    v10 = v42;
  else
    v10 = v41 + 1;
  String::String(v43, v10);
  if ( (v41[0] & 1) != 0 )
    ___ZdlPv(v42);
  if ( (v38 & 1) != 0 )
    ___ZdlPv(v40);
  String::~String(&v36);
  if ( v43[1] >= 8 )
    v11 = v44;
  else
    v11 = &v44;
  v12 = __opendir(v11);
  if ( v12 )
  {
    v13 = v12;
    v34 = 0;
    v35 = 0;
    v33 = 0;
    String::String(v32, "/");
    v14 = __readdir(v13);
    if ( v14 )
    {
      v15 = (a2 + 8);
      v16 = v14;
      do
      {
        d_name = v16->d_name;
        String::String(&v31, v16->d_name);
        if ( v16->d_type == 8 && !String::equals(&v31, ".") && !String::equals(&v31, "..") )
        {
          v18 = *v15;
          if ( !*v15 )
            goto LABEL_38;
          v19 = (a2 + 8);
          do
          {
            v20 = String::operator<((v18 + 4), &v31);
            v21 = (v20 & 1) != 0;
            if ( (v20 & 1) == 0 )
              v19 = v18;
            v18 = v18[v21];
          }
          while ( v18 );
          if ( v19 == v15 || (String::operator<(&v31, (v19 + 4)) & 1) != 0 )
          {
LABEL_38:
            String::format(v30, "Deleting %s as it's no longer referenced.");
            String::~String(v30);
            if ( String::endsWith(v43, "/") || String::startsWith(&v31, "/") )
            {
              operator+(v43, &v31, &v28);
            }
            else if ( v43[0] )
            {
              operator+(v43, "/", v46);
              operator+(v46, &v31, &v28);
              String::~String(v46);
            }
            else
            {
              String::String(&v28, &v31);
            }
            if ( SHIDWORD(v28) >= 8 )
              v22 = v29;
            else
              v22 = &v29;
            __remove(v22);
            operator+(v32, d_name, v27);
            v23 = v34;
            if ( v34 >= v35 )
            {
              std::vector<String>::__push_back_slow_path<String>(&v33, v27);
            }
            else
            {
              String::String(v34, v27);
              v34 = v23 + 16;
            }
            String::~String(v27);
            if ( String::endsWith(&v31, ".sc") )
              ChronosResourceFolder::removeSCFileCache(a1, &v31);
            String::~String(&v28);
          }
        }
        v16 = __readdir(v13);
        String::~String(&v31);
      }
      while ( v16 );
    }
    __closedir(v13);
    if ( v34 != v33 )
      DownloadManager::invalidateOldChronosResources(DownloadManager::sm_pInstance, *a1, &v33);
    String::~String(v32);
    v24 = v33;
    if ( v33 )
    {
      v25 = v34;
      if ( v34 == v33 )
      {
        v26 = v33;
      }
      else
      {
        do
        {
          v25 -= 16;
          String::~String(v25);
        }
        while ( v24 != v25 );
        v26 = v33;
      }
      v34 = v24;
      ___ZdlPv(v26);
    }
  }
  String::~String(v43);
}
// 699D34: variable 'v9' is possibly undefined
// 11F01F0: using guessed type __int64 DownloadManager::sm_pInstance;

//----- (000000000069CA04) ----------------------------------------------------
void __usercall ChronosResourceFolder::getChronosSchemeCacheFolderPath(__int64 a1@<X0>, _QWORD *a2@<X8>)
{
  _DWORD v4[4]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v5; // [xsp+18h] [xbp-28h]

  v5 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v4, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6279);
  ChronosResourceFolder::getChronosSchemeCachePath(a1, v4, a2);
  String::~String(v4);
}

//----- (00000000007DE818) ----------------------------------------------------
void __fastcall ChronosResourceFolder::removeSCFileCache(__int64 a1, _DWORD *a2)
{
  const char *v4; // x20
  size_t v5; // x0
  size_t v6; // x19
  char *v7; // x21
  unsigned __int64 v8; // x22
  __int64 v9; // x0
  unsigned __int64 v10; // x8
  _QWORD *v11; // x0
  __int128 v12; // q0
  const char *v13; // x0
  __int128 v14; // [xsp+0h] [xbp-C0h] BYREF
  char *filename; // [xsp+10h] [xbp-B0h]
  size_t v16[3]; // [xsp+20h] [xbp-A0h] BYREF
  _QWORD v17[2]; // [xsp+38h] [xbp-88h] BYREF
  __int64 v18; // [xsp+48h] [xbp-78h] BYREF
  const char *v19; // [xsp+50h] [xbp-70h] BYREF
  __int64 v20; // [xsp+58h] [xbp-68h] BYREF
  size_t v21; // [xsp+60h] [xbp-60h]
  void *v22; // [xsp+68h] [xbp-58h]
  unsigned __int64 v23[2]; // [xsp+70h] [xbp-50h] BYREF
  char *v24; // [xsp+80h] [xbp-40h]
  __int64 v25; // [xsp+88h] [xbp-38h]

  v25 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !String::endsWith(a2, ".sc") )
    Debugger::error(&str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6279);
  ChronosResourceFolder::getRelativeCachePath(a1, a2, v17);
  SupercellSWF::getCachePath(v17, &v18);
  v20 = 0;
  v21 = 0;
  if ( SHIDWORD(v18) >= 8 )
    v4 = v19;
  else
    v4 = &v19;
  v22 = 0;
  v5 = __strlen(v4);
  if ( v5 >= 0xFFFFFFFFFFFFFFF0LL )
    __abort();
  v6 = v5;
  if ( v5 >= 0x17 )
  {
    v8 = (v5 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v7 = ___Znwm(v8);
    v20 = v8 | 1;
    v21 = v6;
    v22 = v7;
    goto LABEL_11;
  }
  v7 = &v20 + 1;
  LOBYTE(v20) = 2 * v5;
  if ( v5 )
LABEL_11:
    __memcpy(v7, v4, v6);
  v7[v6] = 0;
  scFilesystem::getInstance();
  scFilesystem::resolvePath(v9, &v20, v23);
  if ( (v20 & 1) != 0 )
    ___ZdlPv(v22);
  String::~String(&v18);
  String::~String(v17);
  if ( (v23[0] & 1) != 0 )
    v10 = v23[1];
  else
    v10 = LOBYTE(v23[0]) >> 1;
  std::string::basic_string(v16, v23, 0, v10 - 2);
  v11 = std::string::append(v16, "info", 4u);
  v12 = *v11;
  filename = v11[2];
  v14 = v12;
  v11[1] = 0;
  v11[2] = 0;
  *v11 = 0;
  if ( (v16[0] & 1) != 0 )
    ___ZdlPv(v16[2]);
  if ( (v23[0] & 1) != 0 )
    v13 = v24;
  else
    v13 = v23 + 1;
  __remove(v13);
  if ( (v14 & 1) != 0 )
  {
    __remove(filename);
    ___ZdlPv(filename);
    if ( (v23[0] & 1) == 0 )
      return;
  }
  else
  {
    __remove(&v14 + 1);
    if ( (v23[0] & 1) == 0 )
      return;
  }
  ___ZdlPv(v24);
}
// 7DE914: variable 'v9' is possibly undefined

//----- (00000000008C595C) ----------------------------------------------------
// Alternative name is '_ZN21ChronosResourceFolderC1EiRK6String'
void __fastcall ChronosResourceFolder::ChronosResourceFolder(__int64 a1, int a2, __int64 a3)
{
  _DWORD *v3; // x20
  __int64 v7; // x0
  char v8; // w20
  const char *v9; // [xsp+0h] [xbp-70h]
  _QWORD v10[2]; // [xsp+8h] [xbp-68h] BYREF
  _BYTE v11[16]; // [xsp+18h] [xbp-58h] BYREF
  __int64 v12; // [xsp+28h] [xbp-48h]

  v3 = (a1 + 8);
  v12 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String((a1 + 8));
  *(a1 + 32) = 0;
  *(a1 + 40) = 0;
  *(a1 + 24) = a1 + 32;
  *a1 = -1;
  String::operator=(v3, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6279);
  std::__tree<String>::destroy(a1 + 24, *(a1 + 32));
  *(a1 + 24) = a1 + 32;
  *(a1 + 40) = 0;
  *(a1 + 32) = 0;
  *a1 = a2;
  v7 = String::operator=(v3, a3);
  String::toLowerCase(v7, v11);
  if ( !String::equals(v3, v11) || !*v3 || (String::contains(v3, "/") & 1) != 0 || (String::contains(v3, "\\") & 1) != 0 )
  {
    String::~String(v11);
LABEL_6:
    String::format(v10, "Invalid ChronosResourceFolder folder name '%s'", v9);
    Debugger::error(v10);
    String::~String(v10);
    return;
  }
  v8 = String::contains(v3, " ");
  String::~String(v11);
  if ( (v8 & 1) != 0 )
    goto LABEL_6;
}
// 8C5A60: variable 'v9' is possibly undefined

//----- (0000000000905994) ----------------------------------------------------
void __usercall ChronosResourceFolder::getRelativeCachePath(__int64 a1@<X0>, _DWORD *a2@<X1>, _QWORD *a3@<X8>)
{
  _DWORD *v5; // x21
  _QWORD v6[3]; // [xsp+8h] [xbp-38h] BYREF

  v5 = (a1 + 8);
  v6[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( String::endsWith(a1 + 8, "/") || String::startsWith(a2, "/") )
  {
    operator+(v5, a2, a3);
  }
  else if ( *v5 )
  {
    operator+(v5, "/", v6);
    operator+(v6, a2, a3);
    String::~String(v6);
  }
  else
  {
    String::String(a3, a2);
  }
}

//----- (0000000000956170) ----------------------------------------------------
void __fastcall ChronosResourceFolder::updateResources(__int64 a1, _QWORD *a2, __int64 a3)
{
  _QWORD *v6; // x23
  _QWORD *v7; // x26
  _QWORD *v8; // x24
  _QWORD *v9; // x27
  _QWORD *v10; // x28
  char v11; // w0
  __int64 v12; // x8
  _QWORD *v13; // x8
  __int64 v14; // x8
  __int64 v15; // x9
  _QWORD *v16; // t1
  __int64 v17; // x9
  _QWORD *v18; // x9
  __int64 v19; // x11
  __int64 v20; // x10
  _QWORD *v21; // x11
  _QWORD *v22; // x9

  if ( a2[2] == *(a1 + 40) )
  {
    v6 = a2 + 1;
    v7 = *a2;
    if ( *a2 == a2 + 1 )
      return;
    v8 = (a1 + 32);
    v9 = *(a1 + 32);
    if ( v9 )
    {
      do
      {
        v10 = (a1 + 32);
        do
        {
          v11 = String::operator<((v9 + 4), (v7 + 4));
          v12 = (v11 & 1) != 0;
          if ( (v11 & 1) == 0 )
            v10 = v9;
          v9 = v9[v12];
        }
        while ( v9 );
        if ( v10 == v8 || (String::operator<((v7 + 4), (v10 + 4)) & 1) != 0 )
          break;
        v13 = v7[1];
        if ( v13 )
        {
          do
          {
            v7 = v13;
            v13 = *v13;
          }
          while ( v13 );
        }
        else
        {
          v14 = (v7 + 2);
          if ( *v7[2] == v7 )
          {
            v7 = v7[2];
          }
          else
          {
            do
            {
              v15 = *v14;
              v16 = *(*v14 + 16LL);
              v14 = *v14 + 16LL;
              v7 = v16;
            }
            while ( *v16 != v15 );
          }
        }
        if ( v7 == v6 )
          return;
        v9 = *v8;
      }
      while ( *v8 );
    }
  }
  v17 = *(a1 + 24);
  *(a1 + 24) = *a2;
  *a2 = v17;
  v18 = (a1 + 32);
  v19 = *(a1 + 32);
  v20 = *(a1 + 40);
  *(a1 + 32) = *(a2 + 1);
  a2[1] = v19;
  a2[2] = v20;
  if ( *(a1 + 40) )
    v21 = (*v18 + 16LL);
  else
    v21 = (a1 + 24);
  *v21 = v18;
  v22 = (a2[1] + 16LL);
  if ( !v20 )
    v22 = a2;
  *v22 = a2 + 1;
  ChronosResourceFolder::downloadResources(a1, a3, a1 + 24);
}
