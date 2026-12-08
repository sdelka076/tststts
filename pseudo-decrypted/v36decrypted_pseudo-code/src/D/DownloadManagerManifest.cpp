//
// Group: DownloadManagerManifest
// Total functions: 6
//

//----- (0000000000A217BC) ----------------------------------------------------
__int64 *__fastcall DownloadManager::Manifest::addOnDemandResource(__int64 **a1, __int64 a2, __int64 a3, char a4)
{
  __int128 v8; // q0
  __int64 *v9; // x21
  char v10; // w1
  char v11; // w23
  char v12; // w8
  _OWORD v14[3]; // [xsp+0h] [xbp-B0h] BYREF
  _BYTE v15[16]; // [xsp+38h] [xbp-78h] BYREF
  _DWORD v16[5]; // [xsp+48h] [xbp-68h] BYREF
  char v17; // [xsp+5Ch] [xbp-54h]
  void *v18[2]; // [xsp+60h] [xbp-50h]
  __int64 v19; // [xsp+70h] [xbp-40h]
  __int64 v20; // [xsp+78h] [xbp-38h]

  v20 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  memset(v14, 0, sizeof(v14));
  String::String(v14);
  LODWORD(v14[1]) = 0;
  memset(&v14[1] + 8, 0, 24);
  BYTE4(v14[1]) = 2;
  String::String(v15, a2);
  String::String(v16, v14);
  v8 = *(&v14[1] + 8);
  memset(&v14[1] + 8, 0, 24);
  v16[4] = v14[1];
  v17 = BYTE4(v14[1]);
  *v18 = v8;
  v19 = *(&v14[2] + 1);
  v9 = std::__tree<std::__value_type<String,DownloadManager::Manifest::Entry>,std::__map_value_compare<String,std::__value_type<String,DownloadManager::Manifest::Entry>,std::less<String>,true>,std::allocator<std::__value_type<String,DownloadManager::Manifest::Entry>>>::__emplace_unique_key_args<String,std::pair<String,DownloadManager::Manifest::Entry>>(
         a1,
         v15,
         v15);
  v11 = v10;
  if ( v18[0] )
  {
    v18[1] = v18[0];
    ___ZdlPv(v18[0]);
  }
  String::~String(v16);
  String::~String(v15);
  if ( *(&v14[1] + 1) )
  {
    *&v14[2] = *(&v14[1] + 1);
    ___ZdlPv(*(&v14[1] + 1));
  }
  String::~String(v14);
  if ( v11 )
  {
    *(v9 + 64) = 0;
    *(v9 + 67) = 1;
    String::operator=((v9 + 6), a3);
    if ( (a4 & 1) != 0 )
      v12 = 2;
    else
      v12 = 0;
    *(v9 + 68) = v12;
  }
  return v9 + 6;
}
// A21878: variable 'v10' is possibly undefined

//----- (0000000000A3AB74) ----------------------------------------------------
void __fastcall DownloadManager::Manifest::Manifest(__int64 a1, __int64 a2, __int64 *a3)
{
  _QWORD *v3; // x20
  _QWORD *v5; // x19
  __int64 JSONArray; // x25
  int v8; // w0
  int v9; // w26
  int v10; // w24
  char v11; // w0
  __int64 JSONObject; // x28
  __int64 JSONBoolean; // x21
  __int64 JSONString; // x21
  __int64 StringReference; // x21
  __int128 v16; // q0
  __int64 *v17; // x21
  __int64 v18; // x26
  __int64 v19; // x25
  __int64 v20; // x27
  __int64 v21; // x28
  __int64 v22; // x0
  char isTrue; // w0
  char v24; // w0
  __int64 v25; // x21
  __int64 v26; // x24
  _QWORD *v27; // x27
  _QWORD *v28; // x8
  _QWORD *v29; // x26
  char v30; // w0
  __int64 v31; // x8
  char v32; // w0
  int v33; // w9
  const char *v34; // [xsp+0h] [xbp-190h]
  int v36; // [xsp+2Ch] [xbp-164h]
  __int64 v37; // [xsp+30h] [xbp-160h]
  _QWORD v38[2]; // [xsp+40h] [xbp-150h] BYREF
  _BYTE v39[16]; // [xsp+50h] [xbp-140h] BYREF
  _BYTE v40[16]; // [xsp+60h] [xbp-130h] BYREF
  _BYTE v41[16]; // [xsp+70h] [xbp-120h] BYREF
  _BYTE v42[16]; // [xsp+80h] [xbp-110h] BYREF
  _OWORD v43[3]; // [xsp+90h] [xbp-100h] BYREF
  _BYTE v44[16]; // [xsp+C0h] [xbp-D0h] BYREF
  _DWORD v45[5]; // [xsp+D0h] [xbp-C0h] BYREF
  char v46; // [xsp+E4h] [xbp-ACh]
  void *v47[2]; // [xsp+E8h] [xbp-A8h]
  __int64 v48; // [xsp+F8h] [xbp-98h]
  _BYTE v49[16]; // [xsp+100h] [xbp-90h] BYREF
  _BYTE v50[16]; // [xsp+110h] [xbp-80h] BYREF
  _BYTE v51[16]; // [xsp+120h] [xbp-70h] BYREF
  __int64 v52; // [xsp+130h] [xbp-60h]

  v3 = (a1 + 72);
  v52 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  *(a1 + 8) = 0;
  v5 = (a1 + 8);
  *a1 = a1 + 8;
  *(a1 + 32) = 0;
  *(a1 + 16) = 0;
  *(a1 + 24) = a1 + 32;
  *(a1 + 56) = 0;
  *(a1 + 64) = 0;
  *(a1 + 40) = 0;
  *(a1 + 48) = a1 + 56;
  String::String((a1 + 72));
  *(a1 + 88) = 0;
  *(a1 + 92) = 2;
  *(a1 + 96) = 0u;
  *(a1 + 112) = 0u;
  String::String(v51, "files");
  JSONArray = LogicJSONObject::getJSONArray(a2, v51);
  String::~String(v51);
  v8 = LogicJSONArray::size(JSONArray);
  if ( v8 >= 1 )
  {
    v9 = v8;
    v10 = 0;
    v37 = JSONArray;
    v36 = v8;
    do
    {
      JSONObject = LogicJSONArray::getJSONObject(JSONArray, v10);
      String::String(v50, "defer");
      JSONBoolean = LogicJSONObject::getJSONBoolean(JSONObject, v50);
      String::~String(v50);
      if ( JSONBoolean && (LogicJSONBoolean::isTrue(JSONBoolean) & 1) != 0 )
      {
        String::String(v49, "file");
        JSONString = LogicJSONObject::getJSONString(JSONObject, v49);
        String::~String(v49);
        StringReference = LogicJSONString::getStringReference(JSONString);
        memset(v43, 0, sizeof(v43));
        String::String(v43);
        LODWORD(v43[1]) = 0;
        BYTE4(v43[1]) = 2;
        memset(&v43[1] + 8, 0, 24);
        String::String(v44, StringReference);
        String::String(v45, v43);
        v16 = *(&v43[1] + 8);
        memset(&v43[1] + 8, 0, 24);
        v46 = BYTE4(v43[1]);
        v45[4] = v43[1];
        *v47 = v16;
        v48 = *(&v43[2] + 1);
        v17 = std::__tree<std::__value_type<String,DownloadManager::Manifest::Entry>,std::__map_value_compare<String,std::__value_type<String,DownloadManager::Manifest::Entry>,std::less<String>,true>,std::allocator<std::__value_type<String,DownloadManager::Manifest::Entry>>>::__emplace_unique_key_args<String,std::pair<String,DownloadManager::Manifest::Entry>>(
                a1,
                v44,
                v44);
        if ( v47[0] )
        {
          v47[1] = v47[0];
          ___ZdlPv(v47[0]);
        }
        String::~String(v45);
        String::~String(v44);
        if ( *(&v43[1] + 1) )
        {
          *&v43[2] = *(&v43[1] + 1);
          ___ZdlPv(*(&v43[1] + 1));
        }
        String::~String(v43);
        String::String(v42, "sha");
        v18 = LogicJSONObject::getJSONString(JSONObject, v42);
        String::~String(v42);
        String::String(v41, "required");
        v19 = LogicJSONObject::getJSONBoolean(JSONObject, v41);
        String::~String(v41);
        String::String(v40, "android");
        v20 = LogicJSONObject::getJSONBoolean(JSONObject, v40);
        String::~String(v40);
        String::String(v39, "ios");
        v21 = LogicJSONObject::getJSONBoolean(JSONObject, v39);
        String::~String(v39);
        v22 = LogicJSONString::getStringReference(v18);
        String::operator=((v17 + 6), v22);
        if ( v19 )
          isTrue = LogicJSONBoolean::isTrue(v19);
        else
          isTrue = 0;
        *(v17 + 64) = isTrue & 1;
        if ( v20 )
          v24 = LogicJSONBoolean::isTrue(v20);
        else
          v24 = 0;
        JSONArray = v37;
        v9 = v36;
        *(v17 + 65) = v24 & 1;
        if ( v21 )
          v11 = LogicJSONBoolean::isTrue(v21);
        else
          v11 = 0;
        *(v17 + 66) = v11 & 1;
      }
      ++v10;
    }
    while ( v9 != v10 );
  }
  v25 = *a3;
  v26 = a3[1];
  if ( *a3 != v26 )
  {
    do
    {
      v27 = *v5;
      v28 = v3;
      if ( *v5 )
      {
        v29 = v5;
        do
        {
          v30 = String::operator<((v27 + 4), v25);
          v31 = (v30 & 1) != 0;
          if ( (v30 & 1) == 0 )
            v29 = v27;
          v27 = v27[v31];
        }
        while ( v27 );
        v28 = v3;
        if ( v29 != v5 )
        {
          v32 = String::operator<(v25, (v29 + 4));
          v28 = v3;
          if ( (v32 & 1) == 0 )
            v28 = v29 + 6;
        }
      }
      if ( *v28 )
      {
        v33 = *(v28 + 16);
        *(v28 + 20) = 0;
        if ( v33 )
          ++*(a1 + 120);
        else
          ++*(a1 + 124);
      }
      else
      {
        String::format(v38, "[DownloadManager] Missing deferred file '%s' not found from manifest!", v34);
        Debugger::error(v38);
        String::~String(v38);
      }
      v25 += 16;
    }
    while ( v25 != v26 );
  }
}
// A3AF88: variable 'v34' is possibly undefined

//----- (0000000000A45B40) ----------------------------------------------------
void __fastcall DownloadManager::Manifest::removeListener(_QWORD *a1, unsigned __int64 a2)
{
  __int64 *v2; // x9
  __int64 *v5; // x19
  unsigned __int64 v6; // x10
  bool v7; // cf
  _BOOL4 v8; // w10
  __int64 v9; // x23
  __int64 i; // x24
  __int64 v11; // x25
  char *j; // x8
  char *v13; // x22
  signed __int64 v14; // x2
  __int64 v15; // x26
  __int64 *v16; // x9
  __int64 **v17; // x8
  __int64 v18; // x9
  __int64 *v19; // x10
  __int64 **v20; // t1
  __int64 *v21; // x0
  void *v22; // x0

  v2 = a1[7];
  if ( v2 )
  {
    v5 = a1 + 7;
    do
    {
      v6 = v2[4];
      v7 = v6 >= a2;
      v8 = v6 < a2;
      if ( v7 )
        v5 = v2;
      v2 = v2[v8];
    }
    while ( v2 );
    if ( v5 != a1 + 7 && v5[4] <= a2 )
    {
      v9 = v5[5];
      for ( i = v5[6]; v9 != i; v9 += 8 )
      {
        v11 = *v9;
        v13 = *(*v9 + 24LL);
        for ( j = *(*v9 + 32LL); v13 != j; *(v11 + 32) = j )
        {
          while ( *v13 != a2 )
          {
            v13 += 8;
            if ( v13 == j )
              goto LABEL_12;
          }
          v14 = j - (v13 + 8);
          v15 = v14 >> 3;
          if ( j != v13 + 8 )
            __memmove(v13, v13 + 8, v14);
          j = &v13[8 * v15];
        }
LABEL_12:
        ;
      }
      v16 = v5[1];
      if ( v16 )
      {
        do
        {
          v17 = v16;
          v16 = *v16;
        }
        while ( v16 );
      }
      else
      {
        v18 = (v5 + 2);
        v17 = v5[2];
        if ( *v17 != v5 )
        {
          do
          {
            v19 = *v18;
            v20 = *(*v18 + 16LL);
            v18 = *v18 + 16LL;
            v17 = v20;
          }
          while ( *v20 != v19 );
        }
      }
      if ( a1[6] == v5 )
        a1[6] = v17;
      v21 = a1[7];
      --a1[8];
      std::__tree_remove<std::__tree_node_base<void *> *>(v21, v5);
      v22 = v5[5];
      if ( v22 )
      {
        v5[6] = v22;
        ___ZdlPv(v22);
      }
      ___ZdlPv(v5);
    }
  }
}

//----- (0000000000A4944C) ----------------------------------------------------
void __fastcall DownloadManager::Manifest::addListener(__int64 a1, _QWORD *a2, unsigned __int64 a3)
{
  char *v6; // x8
  char *v7; // x22
  char *v8; // x10
  __int64 v9; // x12
  char *v10; // x11
  char *v11; // x9
  signed __int64 v12; // x23
  __int64 v13; // x26
  __int64 v14; // x9
  unsigned __int64 v15; // x9
  unsigned __int64 v16; // x27
  char *v17; // x24
  unsigned __int64 *v18; // x28
  _QWORD *v19; // x28
  __int64 *v20; // x9
  __int64 *v21; // x22
  unsigned __int64 v22; // x10
  bool v23; // cf
  _BOOL4 v24; // w10
  unsigned __int64 v25; // x8
  char *v26; // x9
  _BYTE *v27; // x20
  signed __int64 v28; // x21
  __int64 v29; // x24
  __int64 v30; // x8
  unsigned __int64 v31; // x8
  unsigned __int64 v32; // x26
  char *v33; // x23
  char *v34; // x27
  _QWORD *v35; // x27
  unsigned __int64 v36; // [xsp+8h] [xbp-78h] BYREF
  void *v37; // [xsp+10h] [xbp-70h]
  void *v38; // [xsp+18h] [xbp-68h]
  __int64 v39; // [xsp+20h] [xbp-60h]
  __int64 v40; // [xsp+28h] [xbp-58h]

  v40 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v7 = a2[3];
  v6 = a2[4];
  if ( v7 != v6 && *v7 != a3 )
  {
    v8 = a2[3];
    while ( v6 - 8 != v8 )
    {
      v9 = *(v8 + 1);
      v10 = v8 + 8;
      v8 += 8;
      if ( v9 == a3 )
        goto LABEL_8;
    }
    goto LABEL_9;
  }
  v10 = a2[3];
LABEL_8:
  if ( v10 == v6 )
  {
LABEL_9:
    v11 = a2[5];
    if ( v11 != v6 )
    {
      *v6 = a3;
      a2[4] = v6 + 8;
      goto LABEL_25;
    }
    v12 = v6 - v7;
    v13 = (v6 - v7) >> 3;
    if ( (v13 + 1) >> 61 )
      goto LABEL_44;
    v14 = v11 - v7;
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
        goto LABEL_21;
      }
      if ( v16 >> 61 )
        goto LABEL_44;
    }
    v17 = ___Znwm(8 * v16);
LABEL_21:
    v18 = &v17[8 * v13];
    *v18 = a3;
    v19 = v18 + 1;
    if ( v12 >= 1 )
      __memcpy(v17, v7, v12);
    a2[3] = v17;
    a2[4] = v19;
    a2[5] = &v17[8 * v16];
    if ( v7 )
      ___ZdlPv(v7);
LABEL_25:
    v20 = *(a1 + 56);
    if ( !v20 )
      goto LABEL_33;
    v21 = (a1 + 56);
    do
    {
      v22 = v20[4];
      v23 = v22 >= a3;
      v24 = v22 < a3;
      if ( v23 )
        v21 = v20;
      v20 = v20[v24];
    }
    while ( v20 );
    if ( v21 == (a1 + 56) || v21[4] > a3 )
    {
LABEL_33:
      v36 = a3;
      v37 = 0;
      v38 = 0;
      v39 = 0;
      v21 = std::__tree<std::__value_type<FileDownloadListener const*,std::vector<DownloadManager::Manifest::Entry *>>,std::__map_value_compare<FileDownloadListener const*,std::__value_type<FileDownloadListener const*,std::vector<DownloadManager::Manifest::Entry *>>,std::less<FileDownloadListener const*>,true>,std::allocator<std::__value_type<FileDownloadListener const*,std::vector<DownloadManager::Manifest::Entry *>>>>::__emplace_unique_impl<std::pair<FileDownloadListener*,std::vector<DownloadManager::Manifest::Entry *>>>(
              (a1 + 48),
              &v36);
      if ( v37 )
      {
        v38 = v37;
        ___ZdlPv(v37);
      }
    }
    v26 = v21[6];
    v25 = v21[7];
    if ( v26 < v25 )
    {
      *v26 = a2;
      v21[6] = (v26 + 8);
      return;
    }
    v27 = v21[5];
    v28 = v26 - v27;
    v29 = (v26 - v27) >> 3;
    if ( !((v29 + 1) >> 61) )
    {
      v30 = v25 - v27;
      if ( (v30 >> 3) > 0xFFFFFFFFFFFFFFELL )
      {
        v32 = 0x1FFFFFFFFFFFFFFFLL;
      }
      else
      {
        v31 = v30 >> 2;
        if ( v31 >= v29 + 1 )
          v32 = v31;
        else
          v32 = v29 + 1;
        if ( !v32 )
        {
          v33 = 0;
          goto LABEL_47;
        }
        if ( v32 >> 61 )
          goto LABEL_44;
      }
      v33 = ___Znwm(8 * v32);
LABEL_47:
      v34 = &v33[8 * v29];
      *v34 = a2;
      v35 = v34 + 8;
      if ( v28 >= 1 )
        __memcpy(v33, v27, v28);
      v21[5] = v33;
      v21[6] = v35;
      v21[7] = &v33[8 * v32];
      if ( v27 )
        ___ZdlPv(v27);
      return;
    }
LABEL_44:
    __abort();
  }
}

//----- (0000000000A5835C) ----------------------------------------------------
__int64 *__fastcall DownloadManager::Manifest::getChronosResource(__int64 a1, int a2, __int64 a3)
{
  __int64 **v3; // x23
  __int64 *v4; // x24
  int v8; // w8
  __int64 *v9; // x22
  __int64 *v10; // x22
  __int64 *v11; // x23
  __int64 v12; // t1
  __int64 v13; // x0
  __int64 v14; // x22
  __int64 v15; // x8
  __int64 *v16; // x1
  __int64 *v17; // t1
  __int64 *v18; // x21
  char v19; // w0
  __int64 v20; // x8

  v3 = (a1 + 32);
  v4 = *(a1 + 32);
  if ( v4 )
  {
    v3 = (a1 + 32);
    while ( 1 )
    {
      while ( 1 )
      {
        v8 = *(v4 + 8);
        if ( v8 > a2 )
          break;
        if ( v8 >= a2 )
          goto LABEL_10;
        v3 = (v4 + 1);
        if ( !v4[1] )
          goto LABEL_10;
        v4 = v4[1];
      }
      if ( !*v4 )
        break;
      v3 = v4;
      v4 = *v4;
    }
    v3 = v4;
LABEL_14:
    v13 = ___Znwm(0x40u);
    *(v13 + 32) = a2;
    *(v13 + 48) = 0;
    *(v13 + 56) = 0;
    *v13 = 0;
    *(v13 + 8) = 0;
    *(v13 + 16) = v4;
    *(v13 + 40) = v13 + 48;
    *v3 = v13;
    v14 = v13;
    v15 = **(a1 + 24);
    if ( v15 )
    {
      *(a1 + 24) = v15;
      v16 = *v3;
    }
    else
    {
      v16 = v13;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(*(a1 + 32), v16);
    ++*(a1 + 40);
    v17 = *(v14 + 48);
    v10 = (v14 + 48);
    v11 = v17;
    if ( v17 )
      goto LABEL_18;
    return (a1 + 72);
  }
  v4 = (a1 + 32);
LABEL_10:
  v9 = *v3;
  if ( !*v3 )
    goto LABEL_14;
  v12 = v9[6];
  v10 = v9 + 6;
  v11 = v12;
  if ( !v12 )
    return (a1 + 72);
LABEL_18:
  v18 = v10;
  do
  {
    v19 = String::operator<((v11 + 4), a3);
    v20 = (v19 & 1) != 0;
    if ( (v19 & 1) == 0 )
      v18 = v11;
    v11 = v11[v20];
  }
  while ( v11 );
  if ( v18 == v10 || (String::operator<(a3, (v18 + 4)) & 1) != 0 )
    return (a1 + 72);
  return v18 + 6;
}

//----- (0000000000A635CC) ----------------------------------------------------
__int64 *__fastcall DownloadManager::Manifest::addChronosResource(__int64 a1, int a2, __int64 a3, __int64 a4, char a5)
{
  __int64 **v7; // x26
  __int64 *v8; // x27
  int v12; // w8
  __int64 *v13; // x23
  __int64 v14; // x0
  __int64 v15; // x8
  __int64 *v16; // x1
  __int128 v17; // q0
  __int64 v18; // x10
  __int64 *v19; // x21
  char v20; // w1
  char v21; // w23
  char v22; // w8
  _OWORD v24[3]; // [xsp+0h] [xbp-D0h] BYREF
  _BYTE v25[16]; // [xsp+38h] [xbp-98h] BYREF
  _DWORD v26[5]; // [xsp+48h] [xbp-88h] BYREF
  char v27; // [xsp+5Ch] [xbp-74h]
  void *v28[2]; // [xsp+60h] [xbp-70h]
  __int64 v29; // [xsp+70h] [xbp-60h]
  __int64 v30; // [xsp+78h] [xbp-58h]

  v30 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v7 = (a1 + 32);
  v8 = *(a1 + 32);
  if ( v8 )
  {
    v7 = (a1 + 32);
    while ( 1 )
    {
      while ( 1 )
      {
        v12 = *(v8 + 8);
        if ( v12 > a2 )
          break;
        if ( v12 >= a2 )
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
  v8 = (a1 + 32);
LABEL_10:
  v13 = *v7;
  if ( !*v7 )
  {
LABEL_11:
    v14 = ___Znwm(0x40u);
    *(v14 + 32) = a2;
    *(v14 + 48) = 0;
    *(v14 + 56) = 0;
    *v14 = 0;
    *(v14 + 8) = 0;
    *(v14 + 16) = v8;
    *(v14 + 40) = v14 + 48;
    *v7 = v14;
    v13 = v14;
    v15 = **(a1 + 24);
    if ( v15 )
    {
      *(a1 + 24) = v15;
      v16 = *v7;
    }
    else
    {
      v16 = v14;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(*(a1 + 32), v16);
    ++*(a1 + 40);
  }
  memset(v24, 0, sizeof(v24));
  String::String(v24);
  LODWORD(v24[1]) = 0;
  memset(&v24[1] + 8, 0, 24);
  BYTE4(v24[1]) = 2;
  String::String(v25, a3);
  String::String(v26, v24);
  v17 = *(&v24[1] + 8);
  v18 = *(&v24[2] + 1);
  memset(&v24[1] + 8, 0, 24);
  v26[4] = v24[1];
  v27 = BYTE4(v24[1]);
  *v28 = v17;
  v29 = v18;
  v19 = std::__tree<std::__value_type<String,DownloadManager::Manifest::Entry>,std::__map_value_compare<String,std::__value_type<String,DownloadManager::Manifest::Entry>,std::less<String>,true>,std::allocator<std::__value_type<String,DownloadManager::Manifest::Entry>>>::__emplace_unique_key_args<String,std::pair<String,DownloadManager::Manifest::Entry>>(
          v13 + 5,
          v25,
          v25);
  v21 = v20;
  if ( v28[0] )
  {
    v28[1] = v28[0];
    ___ZdlPv(v28[0]);
  }
  String::~String(v26);
  String::~String(v25);
  if ( *(&v24[1] + 1) )
  {
    *&v24[2] = *(&v24[1] + 1);
    ___ZdlPv(*(&v24[1] + 1));
  }
  String::~String(v24);
  if ( v21 )
  {
    *(v19 + 64) = 0;
    String::operator=((v19 + 6), a4);
    if ( (a5 & 1) != 0 )
      v22 = 2;
    else
      v22 = 0;
    *(v19 + 68) = v22;
  }
  return v19 + 6;
}
// A63754: variable 'v20' is possibly undefined
