//
// Group: scLocalKeyManager
// Total functions: 2
//

//----- (00000000004613C4) ----------------------------------------------------
__int64 __fastcall scLocalKeyManager::getKey(__int64 a1)
{
  __int64 v1; // x20
  __int64 v3; // x2
  int v4; // w0
  const char *v5; // x21
  size_t v6; // x0
  size_t v7; // x20
  char *v8; // x22
  unsigned __int64 v9; // x23
  int v10; // w0
  const char *v11; // x21
  size_t v12; // x0
  size_t v13; // x20
  char *v14; // x22
  unsigned __int64 v15; // x23
  __int128 v16; // q0
  __int128 v17; // q1
  __int128 v18; // q2
  _OWORD v20[2]; // [xsp+0h] [xbp-150h] BYREF
  __int128 v21; // [xsp+20h] [xbp-130h] BYREF
  __int64 v22; // [xsp+30h] [xbp-120h]
  _BYTE v23[4]; // [xsp+40h] [xbp-110h] BYREF
  int v24; // [xsp+44h] [xbp-10Ch]
  const char *v25; // [xsp+48h] [xbp-108h] BYREF
  __int64 v26; // [xsp+50h] [xbp-100h] BYREF
  size_t v27; // [xsp+58h] [xbp-F8h]
  void *v28; // [xsp+60h] [xbp-F0h]
  _BYTE v29[4]; // [xsp+68h] [xbp-E8h] BYREF
  int v30; // [xsp+6Ch] [xbp-E4h]
  const char *v31; // [xsp+70h] [xbp-E0h] BYREF
  __int64 v32; // [xsp+78h] [xbp-D8h] BYREF
  size_t v33; // [xsp+80h] [xbp-D0h]
  void *v34; // [xsp+88h] [xbp-C8h]
  __int128 v35; // [xsp+90h] [xbp-C0h]
  __int128 v36; // [xsp+A0h] [xbp-B0h]
  __int128 v37; // [xsp+B0h] [xbp-A0h]
  __int64 v38; // [xsp+C0h] [xbp-90h]
  _QWORD v39[2]; // [xsp+D0h] [xbp-80h] BYREF
  _OWORD v40[2]; // [xsp+E0h] [xbp-70h] BYREF
  __int128 v41; // [xsp+100h] [xbp-50h] BYREF
  __int64 v42; // [xsp+110h] [xbp-40h]

  v1 = a1 + 8;
  if ( !Application::existsKeyValue(a1 + 8) )
  {
    v42 = 0;
    v41 = 0u;
    memset(v40, 0, sizeof(v40));
    `anonymous namespace'::randombytes(v40, 32);
    `anonymous namespace'::randombytes(&v41, 24);
    scLocalKeyManager::setKey(a1, v40, v3);
  }
  Application::getKeyValue(v1, v39);
  v38 = 0;
  v36 = 0u;
  v37 = 0u;
  v35 = 0u;
  v4 = String::indexOf(v39, 124);
  String::substring(v39, 0, v4, v29);
  v32 = 0;
  v33 = 0;
  if ( v30 >= 8 )
    v5 = v31;
  else
    v5 = &v31;
  v34 = 0;
  v6 = __strlen(v5);
  if ( v6 >= 0xFFFFFFFFFFFFFFF0LL )
LABEL_26:
    __abort();
  v7 = v6;
  if ( v6 >= 0x17 )
  {
    v9 = (v6 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v8 = ___Znwm(v9);
    v32 = v9 | 1;
    v33 = v7;
    v34 = v8;
    goto LABEL_11;
  }
  v8 = &v32 + 1;
  LOBYTE(v32) = 2 * v6;
  if ( v6 )
LABEL_11:
    __memcpy(v8, v5, v7);
  v8[v7] = 0;
  v10 = String::indexOf(v39, 124);
  String::substring(v39, v10 + 1, v23);
  v26 = 0;
  v27 = 0;
  if ( v24 >= 8 )
    v11 = v25;
  else
    v11 = &v25;
  v28 = 0;
  v12 = __strlen(v11);
  if ( v12 >= 0xFFFFFFFFFFFFFFF0LL )
    goto LABEL_26;
  v13 = v12;
  if ( v12 >= 0x17 )
  {
    v15 = (v12 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v14 = ___Znwm(v15);
    v26 = v15 | 1;
    v27 = v13;
    v28 = v14;
    goto LABEL_20;
  }
  v14 = &v26 + 1;
  LOBYTE(v26) = 2 * v12;
  if ( v12 )
LABEL_20:
    __memcpy(v14, v11, v13);
  v14[v13] = 0;
  v22 = 0;
  v21 = 0u;
  memset(v20, 0, sizeof(v20));
  `anonymous namespace'::stringToBuffer(&v32, v20);
  `anonymous namespace'::stringToBuffer(&v26, &v21);
  if ( (v26 & 1) != 0 )
    ___ZdlPv(v28);
  String::~String(v23);
  if ( (v32 & 1) != 0 )
    ___ZdlPv(v34);
  String::~String(v29);
  v17 = v36;
  v16 = v37;
  v18 = v35;
  *(a1 + 72) = v38;
  *(a1 + 56) = v16;
  *(a1 + 40) = v17;
  *(a1 + 24) = v18;
  String::~String(v39);
  return a1 + 24;
}
// 461428: variable 'v3' is possibly undefined

//----- (00000000007C6B00) ----------------------------------------------------
void __fastcall scLocalKeyManager::setKey(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // x21
  size_t v6; // x0
  char *v7; // x1
  __int64 v8; // x1
  __int64 v9; // x2
  __int64 v10; // x21
  __int64 v11; // x20
  size_t v12; // x0
  char *v13; // x1
  _QWORD v14[2]; // [xsp+0h] [xbp-90h] BYREF
  void *v15; // [xsp+10h] [xbp-80h]
  _DWORD v16[4]; // [xsp+18h] [xbp-78h] BYREF
  _DWORD v17[4]; // [xsp+28h] [xbp-68h] BYREF
  _QWORD v18[2]; // [xsp+38h] [xbp-58h] BYREF
  void *v19; // [xsp+48h] [xbp-48h]
  int v20[4]; // [xsp+50h] [xbp-40h] BYREF
  char v21[16]; // [xsp+60h] [xbp-30h] BYREF

  v5 = 0;
  v18[0] = 0;
  v18[1] = 0;
  v19 = 0;
  do
  {
    sprintf(v21, a2, a3, *(a2 + v5));
    v6 = __strlen(v21);
    std::string::append(v18, v21, v6);
    ++v5;
  }
  while ( v5 != 32 );
  if ( (v18[0] & 1) != 0 )
    v7 = v19;
  else
    v7 = v18 + 1;
  String::String(v20, v7);
  if ( (v18[0] & 1) != 0 )
    ___ZdlPv(v19);
  String::String(v17, "|");
  String::operator+=(v20, v17);
  String::~String(v17);
  v10 = 0;
  v11 = a2 + 32;
  v14[0] = 0;
  v14[1] = 0;
  v15 = 0;
  do
  {
    sprintf(v21, v8, v9, *(v11 + v10));
    v12 = __strlen(v21);
    std::string::append(v14, v21, v12);
    ++v10;
  }
  while ( v10 != 24 );
  if ( (v14[0] & 1) != 0 )
    v13 = v15;
  else
    v13 = v14 + 1;
  String::String(v16, v13);
  String::operator+=(v20, v16);
  String::~String(v16);
  if ( (v14[0] & 1) != 0 )
    ___ZdlPv(v15);
  Application::storeKeyValue(a1 + 8, v20);
  String::~String(v20);
}
// 7C6B30: variable 'a2' is possibly undefined
// 7C6B30: variable 'a3' is possibly undefined
// 7C6BC4: variable 'v8' is possibly undefined
// 7C6BC4: variable 'v9' is possibly undefined
