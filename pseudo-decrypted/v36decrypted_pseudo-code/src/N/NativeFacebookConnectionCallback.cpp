//
// Group: NativeFacebookConnectionCallback
// Total functions: 11
//

//----- (00000000001BFB0C) ----------------------------------------------------
__int64 __fastcall NativeFacebookConnectionCallback::friends(_DWORD *a1)
{
  __int64 result; // x0
  __int64 v2; // x19
  __int64 JSONArray; // x20
  int v4; // w22
  __int64 v5; // x23
  __int64 v6; // x8
  _BOOL4 v7; // w9
  bool v8; // cf
  __int64 v9; // x8
  int v10; // w10
  __int64 v11; // x0
  _QWORD *v12; // x0
  _QWORD *v13; // x21
  _QWORD *v14; // x22
  __int64 v15; // x22
  __int64 v16; // x24
  __int64 v17; // x23
  __int64 JSONObject; // x0
  __int64 MainThreadQueue; // x22
  __int64 v20; // x0
  unsigned __int64 *v21; // x23
  __int128 v22; // q0
  __int64 v23; // x25
  __int64 v24; // x21
  std::__shared_weak_count *v25; // x20
  __int64 v26; // x8
  __int64 v27; // x9
  void (*v28)(void); // x8
  __int64 v29; // x8
  unsigned __int64 v30; // x8
  std::__shared_weak_count *v31; // x21
  unsigned __int64 *v32; // x8
  unsigned __int64 v33; // x9
  unsigned __int64 v34; // x8
  __int64 v35; // [xsp+8h] [xbp-A8h] BYREF
  _BYTE v36[16]; // [xsp+10h] [xbp-A0h] BYREF
  __int64 v37; // [xsp+20h] [xbp-90h] BYREF
  unsigned __int64 *v38; // [xsp+28h] [xbp-88h]
  __int64 (__fastcall **v39)(); // [xsp+30h] [xbp-80h] BYREF
  __int128 v40; // [xsp+38h] [xbp-78h]
  __int64 (__fastcall ***v41)(); // [xsp+50h] [xbp-60h]
  __int64 v42; // [xsp+60h] [xbp-50h] BYREF
  __int64 v43; // [xsp+68h] [xbp-48h] BYREF

  result = LogicJSONParser::parseJSONObject(a1);
  if ( result )
  {
    v2 = result;
    String::String(v36, "data");
    JSONArray = LogicJSONObject::getJSONArray(v2, v36);
    String::~String(v36);
    if ( !JSONArray )
    {
LABEL_33:
      (*(*v2 + 16LL))(v2);
      return (*(*v2 + 8LL))(v2);
    }
    v4 = LogicJSONArray::size(JSONArray);
    v5 = v4;
    v6 = 72LL * v4;
    v7 = !is_mul_ok(v4, 0x48u);
    v8 = __CFADD__(v6, 8);
    v9 = v6 + 8;
    v10 = v8;
    if ( v7 | v10 )
      v11 = -1;
    else
      v11 = v9;
    v12 = ___Znam(v11);
    *v12 = v4;
    v13 = v12 + 1;
    if ( !v4 )
      goto LABEL_16;
    v14 = v12 + 1;
    do
    {
      String::String(v14);
      String::String(v14 + 2);
      String::String(v14 + 4);
      String::String(v14 + 6);
      v14 += 9;
    }
    while ( v14 != &v13[9 * v5] );
    if ( v5 > 0 )
    {
      v15 = 0;
      v16 = v5;
      v17 = v13;
      do
      {
        JSONObject = LogicJSONArray::getJSONObject(JSONArray, v15);
        NativeFacebookConnectionCallback::convertFacebookUserFromFQLData(JSONObject, v17);
        ++v15;
        v17 += 72;
      }
      while ( v16 != v15 );
    }
    else
    {
LABEL_16:
      v16 = v5;
    }
    MainThreadQueue = scMainThreadTaskQueue::getMainThreadQueue();
    v20 = ___Znwm(0x80u);
    *&v40 = v16;
    *(&v40 + 1) = v13;
    *(v20 + 8) = 0;
    v21 = (v20 + 8);
    *v20 = off_D7CD50;
    v22 = v40;
    *(v20 + 16) = 0;
    *(v20 + 32) = off_D7A6A8;
    v23 = v20 + 32;
    *(v20 + 48) = 0;
    *(v20 + 56) = 0;
    *(v20 + 40) = 0;
    *(v20 + 64) = off_D5ADF8;
    v24 = v20 + 112;
    v25 = v20;
    *(v20 + 96) = v20 + 64;
    *(v20 + 72) = v22;
    v41 = &v39;
    v39 = off_D5ADF8;
    ___ZNSt6__ndk17promiseIvEC1Ev(v20 + 112);
    *(v25 + 15) = 0;
    ___ZNSt6__ndk17promiseIvE10get_futureEv(&v42, v24);
    v26 = *(v25 + 15);
    v27 = v42;
    v42 = 0;
    v43 = v26;
    *(v25 + 15) = v27;
    ___ZNSt6__ndk16futureIvED1Ev(&v43);
    ___ZNSt6__ndk16futureIvED1Ev(&v42);
    if ( &v39 == v41 )
    {
      v28 = (*v41)[4];
    }
    else
    {
      if ( !v41 )
        goto LABEL_22;
      v28 = (*v41)[5];
    }
    v28();
LABEL_22:
    v29 = *(v25 + 15);
    *(v25 + 15) = 0;
    v37 = v23;
    v38 = v25;
    v35 = v29;
    do
      v30 = __ldxr(v21);
    while ( __stxr(v30 + 1, v21) );
    scTaskQueue::insertTask(MainThreadQueue, &v37);
    v31 = v38;
    if ( v38 )
    {
      v32 = v38 + 1;
      do
        v33 = __ldaxr(v32);
      while ( __stlxr(v33 - 1, v32) );
      if ( !v33 )
      {
        (*(*v31 + 16LL))(v31);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v31);
      }
    }
    do
      v34 = __ldaxr(v21);
    while ( __stlxr(v34 - 1, v21) );
    if ( !v34 )
    {
      (*(*v25 + 16LL))(v25);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v25);
    }
    ___ZNSt6__ndk16futureIvED1Ev(&v35);
    goto LABEL_33;
  }
  return result;
}
// 17E510: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvEC1Ev(_QWORD);
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 1828E0: using guessed type _QWORD *__fastcall ___ZNSt6__ndk17promiseIvE10get_futureEv(_QWORD *__return_ptr, _QWORD);
// D5ADF8: using guessed type __int64 (__fastcall *off_D5ADF8[9])();
// D7A6A8: using guessed type __int64 (__fastcall *off_D7A6A8[3])();
// D7CD50: using guessed type __int64 (__fastcall *off_D7CD50[3])();

//----- (0000000000227960) ----------------------------------------------------
void __fastcall NativeFacebookConnectionCallback::sentAppRequest(__int64 a1, __int64 a2)
{
  __int64 MainThreadQueue; // x21
  std::__shared_weak_count *v5; // x20
  unsigned __int64 *v6; // x25
  _QWORD *v7; // x24
  __int64 v8; // x8
  __int64 v9; // x9
  __int64 v10; // x8
  unsigned __int64 v11; // x8
  std::__shared_weak_count *v12; // x21
  unsigned __int64 *v13; // x8
  unsigned __int64 v14; // x9
  unsigned __int64 v15; // x8
  _BYTE v16[16]; // [xsp+0h] [xbp-A0h] BYREF
  _BYTE v17[16]; // [xsp+10h] [xbp-90h] BYREF
  __int64 v18; // [xsp+20h] [xbp-80h] BYREF
  char *v19; // [xsp+28h] [xbp-78h] BYREF
  unsigned __int64 *v20; // [xsp+30h] [xbp-70h]
  _BYTE v21[16]; // [xsp+38h] [xbp-68h] BYREF
  _BYTE v22[16]; // [xsp+48h] [xbp-58h] BYREF
  __int64 v23; // [xsp+58h] [xbp-48h] BYREF
  __int64 v24; // [xsp+68h] [xbp-38h] BYREF

  MainThreadQueue = scMainThreadTaskQueue::getMainThreadQueue();
  String::String(v16, a1);
  String::String(v17, a2);
  v5 = ___Znwm(0x80u);
  *(v5 + 2) = 0;
  *(v5 + 1) = 0;
  v6 = (v5 + 8);
  *v5 = off_D7CD50;
  String::String(v21, v16);
  String::String(v22, v17);
  v7 = ___Znwm(0x28u);
  *v7 = off_D59E60;
  String::String((v7 + 1), v21);
  String::String((v7 + 3), v22);
  *(v5 + 4) = off_D7A6A8;
  *(v5 + 12) = v7;
  *(v5 + 6) = 0;
  *(v5 + 7) = 0;
  *(v5 + 5) = 0;
  ___ZNSt6__ndk17promiseIvEC1Ev(v5 + 112);
  *(v5 + 15) = 0;
  ___ZNSt6__ndk17promiseIvE10get_futureEv(&v23, v5 + 112);
  v8 = *(v5 + 15);
  v9 = v23;
  v23 = 0;
  v24 = v8;
  *(v5 + 15) = v9;
  ___ZNSt6__ndk16futureIvED1Ev(&v24);
  ___ZNSt6__ndk16futureIvED1Ev(&v23);
  String::~String(v22);
  String::~String(v21);
  v10 = *(v5 + 15);
  *(v5 + 15) = 0;
  v20 = v5;
  v18 = v10;
  v19 = v5 + 32;
  do
    v11 = __ldxr(v6);
  while ( __stxr(v11 + 1, v6) );
  scTaskQueue::insertTask(MainThreadQueue, &v19);
  v12 = v20;
  if ( v20 )
  {
    v13 = v20 + 1;
    do
      v14 = __ldaxr(v13);
    while ( __stlxr(v14 - 1, v13) );
    if ( !v14 )
    {
      (*(*v12 + 16LL))(v12);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v12);
    }
  }
  do
    v15 = __ldaxr(v6);
  while ( __stlxr(v15 - 1, v6) );
  if ( !v15 )
  {
    (*(*v5 + 16LL))(v5);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v5);
  }
  ___ZNSt6__ndk16futureIvED1Ev(&v18);
  String::~String(v17);
  String::~String(v16);
}
// 17E510: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvEC1Ev(_QWORD);
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// 1828E0: using guessed type _QWORD *__fastcall ___ZNSt6__ndk17promiseIvE10get_futureEv(_QWORD *__return_ptr, _QWORD);
// D59E60: using guessed type __int64 (__fastcall *off_D59E60[9])();
// D7A6A8: using guessed type __int64 (__fastcall *off_D7A6A8[3])();
// D7CD50: using guessed type __int64 (__fastcall *off_D7CD50[3])();

//----- (0000000000400B6C) ----------------------------------------------------
void *__fastcall NativeFacebookConnectionCallback::safeString(__int64 a1)
{
  if ( a1 && LogicJSONString::getStringValue(a1) )
    return LogicJSONString::getStringReference(a1);
  else
    return &NativeFacebookConnectionCallback::EMPTY_STRING;
}

//----- (00000000004016D0) ----------------------------------------------------
void __fastcall NativeFacebookConnectionCallback::convertFacebookUser(__int64 a1, __int64 a2)
{
  __int64 JSONString; // x24
  __int64 v5; // x23
  __int64 v6; // x22
  __int64 JSONObject; // x20
  __int64 JSONBoolean; // x21
  void *StringReference; // x1
  void *v10; // x1
  void *v11; // x1
  __int64 v12; // x22
  __int64 v13; // x19
  __int64 v14; // x19
  void *v15; // x1
  _BYTE v16[16]; // [xsp+0h] [xbp-A0h] BYREF
  _BYTE v17[16]; // [xsp+10h] [xbp-90h] BYREF
  _BYTE v18[16]; // [xsp+20h] [xbp-80h] BYREF
  _BYTE v19[16]; // [xsp+30h] [xbp-70h] BYREF
  _BYTE v20[16]; // [xsp+40h] [xbp-60h] BYREF
  _BYTE v21[16]; // [xsp+50h] [xbp-50h] BYREF
  _BYTE v22[16]; // [xsp+60h] [xbp-40h] BYREF

  if ( a1 )
  {
    String::String(v22, "id");
    JSONString = LogicJSONObject::getJSONString(a1, v22);
    String::~String(v22);
    String::String(v21, "name");
    v5 = LogicJSONObject::getJSONString(a1, v21);
    String::~String(v21);
    String::String(v20, "first_name");
    v6 = LogicJSONObject::getJSONString(a1, v20);
    String::~String(v20);
    String::String(v19, "picture");
    JSONObject = LogicJSONObject::getJSONObject(a1, v19);
    String::~String(v19);
    String::String(v18, "installed");
    JSONBoolean = LogicJSONObject::getJSONBoolean(a1, v18);
    String::~String(v18);
    if ( JSONString && LogicJSONString::getStringValue(JSONString) )
      StringReference = LogicJSONString::getStringReference(JSONString);
    else
      StringReference = &NativeFacebookConnectionCallback::EMPTY_STRING;
    String::operator=(a2, StringReference);
    if ( v5 && LogicJSONString::getStringValue(v5) )
      v10 = LogicJSONString::getStringReference(v5);
    else
      v10 = &NativeFacebookConnectionCallback::EMPTY_STRING;
    String::operator=(a2 + 16, v10);
    if ( v6 && LogicJSONString::getStringValue(v6) )
      v11 = LogicJSONString::getStringReference(v6);
    else
      v11 = &NativeFacebookConnectionCallback::EMPTY_STRING;
    String::operator=(a2 + 32, v11);
    v12 = a2 + 48;
    *(a2 + 64) = 0;
    String::operator=(a2 + 48, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14421);
    if ( JSONBoolean )
      *(a2 + 64) = LogicJSONBoolean::isTrue(JSONBoolean) & 1;
    if ( JSONObject )
    {
      String::String(v17, "data");
      v13 = LogicJSONObject::getJSONObject(JSONObject, v17);
      String::~String(v17);
      if ( v13 )
      {
        String::String(v16, "url");
        v14 = LogicJSONObject::getJSONString(v13, v16);
        String::~String(v16);
        if ( v14 && LogicJSONString::getStringValue(v14) )
          v15 = LogicJSONString::getStringReference(v14);
        else
          v15 = &NativeFacebookConnectionCallback::EMPTY_STRING;
        String::operator=(v12, v15);
      }
    }
  }
}

//----- (0000000000561404) ----------------------------------------------------
void __fastcall NativeFacebookConnectionCallback::convertFacebookUserFromFQLData(__int64 a1, __int64 a2)
{
  __int64 JSONString; // x23
  __int64 v5; // x22
  __int64 v6; // x21
  void *StringReference; // x1
  void *v8; // x1
  void *v9; // x1
  __int64 JSONObject; // x19
  __int64 v11; // x19
  __int64 v12; // x19
  void *v13; // x1
  _BYTE v14[16]; // [xsp+0h] [xbp-90h] BYREF
  _BYTE v15[16]; // [xsp+10h] [xbp-80h] BYREF
  _BYTE v16[16]; // [xsp+20h] [xbp-70h] BYREF
  _BYTE v17[16]; // [xsp+30h] [xbp-60h] BYREF
  _BYTE v18[16]; // [xsp+40h] [xbp-50h] BYREF
  _BYTE v19[16]; // [xsp+50h] [xbp-40h] BYREF

  if ( a1 )
  {
    String::String(v19, "id");
    JSONString = LogicJSONObject::getJSONString(a1, v19);
    String::~String(v19);
    String::String(v18, "name");
    v5 = LogicJSONObject::getJSONString(a1, v18);
    String::~String(v18);
    String::String(v17, "first_name");
    v6 = LogicJSONObject::getJSONString(a1, v17);
    String::~String(v17);
    if ( !JSONString )
      goto LABEL_5;
    if ( LogicJSONString::getStringValue(JSONString) )
      StringReference = LogicJSONString::getStringReference(JSONString);
    else
LABEL_5:
      StringReference = &NativeFacebookConnectionCallback::EMPTY_STRING;
    String::operator=(a2, StringReference);
    if ( v5 && LogicJSONString::getStringValue(v5) )
      v8 = LogicJSONString::getStringReference(v5);
    else
      v8 = &NativeFacebookConnectionCallback::EMPTY_STRING;
    String::operator=(a2 + 16, v8);
    if ( v6 && LogicJSONString::getStringValue(v6) )
      v9 = LogicJSONString::getStringReference(v6);
    else
      v9 = &NativeFacebookConnectionCallback::EMPTY_STRING;
    String::operator=(a2 + 32, v9);
    String::operator=(a2 + 48, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14421);
    *(a2 + 64) = 1;
    String::String(v16, "picture");
    JSONObject = LogicJSONObject::getJSONObject(a1, v16);
    String::~String(v16);
    if ( JSONObject )
    {
      String::String(v15, "data");
      v11 = LogicJSONObject::getJSONObject(JSONObject, v15);
      String::~String(v15);
      if ( v11 )
      {
        String::String(v14, "url");
        v12 = LogicJSONObject::getJSONString(v11, v14);
        String::~String(v14);
        if ( v12 && LogicJSONString::getStringValue(v12) )
          v13 = LogicJSONString::getStringReference(v12);
        else
          v13 = &NativeFacebookConnectionCallback::EMPTY_STRING;
        String::operator=(a2 + 48, v13);
      }
    }
  }
}

//----- (0000000000571524) ----------------------------------------------------
__int64 NativeFacebookConnectionCallback::logout()
{
  __int64 MainThreadQueue; // x20
  unsigned __int64 *v1; // x0
  unsigned __int64 *v2; // x22
  _QWORD *v3; // x23
  _QWORD *v4; // x21
  std::__shared_weak_count *v5; // x19
  __int64 v6; // x8
  __int64 v7; // x9
  void (*v8)(void); // x8
  __int64 v9; // x8
  unsigned __int64 v10; // x8
  std::__shared_weak_count *v11; // x20
  unsigned __int64 *v12; // x8
  unsigned __int64 v13; // x9
  unsigned __int64 v14; // x8
  __int64 v16; // [xsp+8h] [xbp-88h] BYREF
  _QWORD *v17; // [xsp+10h] [xbp-80h] BYREF
  unsigned __int64 *v18; // [xsp+18h] [xbp-78h]
  _QWORD v19[4]; // [xsp+20h] [xbp-70h] BYREF
  _QWORD *v20; // [xsp+40h] [xbp-50h]
  __int64 v21; // [xsp+50h] [xbp-40h] BYREF
  __int64 v22; // [xsp+58h] [xbp-38h] BYREF

  MainThreadQueue = scMainThreadTaskQueue::getMainThreadQueue();
  v1 = ___Znwm(0x80u);
  v1[1] = 0;
  v2 = v1 + 1;
  *v1 = off_D7CD50;
  v1[2] = 0;
  v1[4] = off_D7A6A8;
  v3 = v1 + 4;
  v1[6] = 0;
  v1[7] = 0;
  v1[5] = 0;
  v1[8] = off_D61208;
  v4 = v1 + 14;
  v5 = v1;
  v1[12] = (v1 + 8);
  v20 = v19;
  v19[0] = off_D61208;
  ___ZNSt6__ndk17promiseIvEC1Ev(v1 + 14);
  *(v5 + 15) = 0;
  ___ZNSt6__ndk17promiseIvE10get_futureEv(&v21, v4);
  v6 = *(v5 + 15);
  v7 = v21;
  v21 = 0;
  v22 = v6;
  *(v5 + 15) = v7;
  ___ZNSt6__ndk16futureIvED1Ev(&v22);
  ___ZNSt6__ndk16futureIvED1Ev(&v21);
  if ( v19 == v20 )
  {
    v8 = *(*v20 + 32LL);
    goto LABEL_5;
  }
  if ( v20 )
  {
    v8 = *(*v20 + 40LL);
LABEL_5:
    v8();
  }
  v9 = *(v5 + 15);
  *(v5 + 15) = 0;
  v18 = v5;
  v16 = v9;
  v17 = v3;
  do
    v10 = __ldxr(v2);
  while ( __stxr(v10 + 1, v2) );
  scTaskQueue::insertTask(MainThreadQueue, &v17);
  v11 = v18;
  if ( v18 )
  {
    v12 = v18 + 1;
    do
      v13 = __ldaxr(v12);
    while ( __stlxr(v13 - 1, v12) );
    if ( !v13 )
    {
      (*(*v11 + 16LL))(v11);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v11);
    }
  }
  do
    v14 = __ldaxr(v2);
  while ( __stlxr(v14 - 1, v2) );
  if ( !v14 )
  {
    (*(*v5 + 16LL))(v5);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v5);
  }
  return ___ZNSt6__ndk16futureIvED1Ev(&v16);
}
// 17E510: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvEC1Ev(_QWORD);
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// 1828E0: using guessed type _QWORD *__fastcall ___ZNSt6__ndk17promiseIvE10get_futureEv(_QWORD *__return_ptr, _QWORD);
// D61208: using guessed type __int64 (__fastcall *off_D61208[9])();
// D7A6A8: using guessed type __int64 (__fastcall *off_D7A6A8[3])();
// D7CD50: using guessed type __int64 (__fastcall *off_D7CD50[3])();

//----- (0000000000587DC4) ----------------------------------------------------
__int64 __fastcall NativeFacebookConnectionCallback::receivedAppRequest(_DWORD *a1)
{
  __int64 result; // x0
  __int64 v2; // x19
  __int64 JSONArray; // x20
  int v4; // w21
  __int64 v5; // x0
  __int64 v6; // x22
  __int64 JSONString; // x23
  __int64 JSONObject; // x19
  __int64 v9; // x24
  void *StringReference; // x22
  void *v11; // x19
  void *v12; // x25
  __int64 MainThreadQueue; // x24
  std::__shared_weak_count *v14; // x23
  unsigned __int64 *v15; // x25
  _QWORD *v16; // x22
  __int64 v17; // x8
  __int64 v18; // x9
  __int64 v19; // x8
  unsigned __int64 v20; // x8
  std::__shared_weak_count *v21; // x19
  unsigned __int64 *v22; // x8
  unsigned __int64 v23; // x9
  unsigned __int64 v24; // x8
  __int64 v25; // [xsp+0h] [xbp-140h]
  _BYTE v26[16]; // [xsp+10h] [xbp-130h] BYREF
  _BYTE v27[16]; // [xsp+20h] [xbp-120h] BYREF
  _BYTE v28[16]; // [xsp+30h] [xbp-110h] BYREF
  __int64 v29; // [xsp+40h] [xbp-100h] BYREF
  _BYTE v30[16]; // [xsp+48h] [xbp-F8h] BYREF
  _BYTE v31[16]; // [xsp+58h] [xbp-E8h] BYREF
  _BYTE v32[16]; // [xsp+68h] [xbp-D8h] BYREF
  _BYTE v33[16]; // [xsp+78h] [xbp-C8h] BYREF
  _BYTE v34[16]; // [xsp+88h] [xbp-B8h] BYREF
  char *v35; // [xsp+98h] [xbp-A8h] BYREF
  unsigned __int64 *v36; // [xsp+A0h] [xbp-A0h]
  _BYTE v37[16]; // [xsp+A8h] [xbp-98h] BYREF
  _BYTE v38[16]; // [xsp+B8h] [xbp-88h] BYREF
  _BYTE v39[16]; // [xsp+C8h] [xbp-78h] BYREF
  __int64 v40; // [xsp+D8h] [xbp-68h] BYREF
  __int64 v41; // [xsp+E0h] [xbp-60h] BYREF

  result = LogicJSONParser::parseJSONObject(a1);
  if ( result )
  {
    v2 = result;
    String::String(v34, "data");
    v25 = v2;
    JSONArray = LogicJSONObject::getJSONArray(v2, v34);
    String::~String(v34);
    if ( JSONArray && LogicJSONArray::size(JSONArray) >= 1 )
    {
      v4 = 0;
      while ( 1 )
      {
        v5 = LogicJSONArray::get(JSONArray, v4);
        if ( v5 )
          break;
LABEL_6:
        if ( ++v4 >= LogicJSONArray::size(JSONArray) )
          goto LABEL_34;
      }
      v6 = v5;
      String::String(v33, "id");
      JSONString = LogicJSONObject::getJSONString(v6, v33);
      String::~String(v33);
      String::String(v32, "from");
      JSONObject = LogicJSONObject::getJSONObject(v6, v32);
      String::~String(v32);
      if ( JSONObject )
      {
        String::String(v31, "id");
        JSONObject = LogicJSONObject::getJSONString(JSONObject, v31);
        String::~String(v31);
      }
      String::String(v30, "data");
      v9 = LogicJSONObject::getJSONString(v6, v30);
      String::~String(v30);
      if ( JSONString && LogicJSONString::getStringValue(JSONString) )
      {
        StringReference = LogicJSONString::getStringReference(JSONString);
        if ( !JSONObject )
          goto LABEL_18;
      }
      else
      {
        StringReference = &NativeFacebookConnectionCallback::EMPTY_STRING;
        if ( !JSONObject )
          goto LABEL_18;
      }
      if ( LogicJSONString::getStringValue(JSONObject) )
      {
        v11 = LogicJSONString::getStringReference(JSONObject);
        if ( !v9 )
          goto LABEL_22;
        goto LABEL_19;
      }
LABEL_18:
      v11 = &NativeFacebookConnectionCallback::EMPTY_STRING;
      if ( !v9 )
        goto LABEL_22;
LABEL_19:
      if ( LogicJSONString::getStringValue(v9) )
      {
        v12 = LogicJSONString::getStringReference(v9);
        if ( !JSONString )
        {
LABEL_24:
          MainThreadQueue = scMainThreadTaskQueue::getMainThreadQueue();
          String::String(v26, StringReference);
          String::String(v27, v11);
          String::String(v28, v12);
          v14 = ___Znwm(0x80u);
          *(v14 + 2) = 0;
          *(v14 + 1) = 0;
          v15 = (v14 + 8);
          *v14 = off_D7CD50;
          String::String(v37, v26);
          String::String(v38, v27);
          String::String(v39, v28);
          v16 = ___Znwm(0x38u);
          *v16 = off_D33998;
          String::String((v16 + 1), v37);
          String::String((v16 + 3), v38);
          String::String((v16 + 5), v39);
          *(v14 + 4) = off_D7A6A8;
          *(v14 + 12) = v16;
          *(v14 + 6) = 0;
          *(v14 + 7) = 0;
          *(v14 + 5) = 0;
          ___ZNSt6__ndk17promiseIvEC1Ev(v14 + 112);
          *(v14 + 15) = 0;
          ___ZNSt6__ndk17promiseIvE10get_futureEv(&v40, v14 + 112);
          v17 = *(v14 + 15);
          v18 = v40;
          v40 = 0;
          v41 = v17;
          *(v14 + 15) = v18;
          ___ZNSt6__ndk16futureIvED1Ev(&v41);
          ___ZNSt6__ndk16futureIvED1Ev(&v40);
          String::~String(v39);
          String::~String(v38);
          String::~String(v37);
          v19 = *(v14 + 15);
          *(v14 + 15) = 0;
          v35 = v14 + 32;
          v36 = v14;
          v29 = v19;
          do
            v20 = __ldxr(v15);
          while ( __stxr(v20 + 1, v15) );
          scTaskQueue::insertTask(MainThreadQueue, &v35);
          v21 = v36;
          if ( v36 )
          {
            v22 = v36 + 1;
            do
              v23 = __ldaxr(v22);
            while ( __stlxr(v23 - 1, v22) );
            if ( !v23 )
            {
              (*(*v21 + 16LL))(v21);
              ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v21);
            }
          }
          do
            v24 = __ldaxr(v15);
          while ( __stlxr(v24 - 1, v15) );
          if ( !v24 )
          {
            (*(*v14 + 16LL))(v14);
            ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v14);
          }
          ___ZNSt6__ndk16futureIvED1Ev(&v29);
          String::~String(v28);
          String::~String(v27);
          String::~String(v26);
          goto LABEL_6;
        }
LABEL_23:
        titan::com::supercell::titan::NativeFacebookManager::jniDeleteAppRequest(StringReference);
        goto LABEL_24;
      }
LABEL_22:
      v12 = &NativeFacebookConnectionCallback::EMPTY_STRING;
      if ( !JSONString )
        goto LABEL_24;
      goto LABEL_23;
    }
LABEL_34:
    (*(*v25 + 16LL))(v25);
    return (*(*v25 + 8LL))(v25);
  }
  return result;
}
// 17E510: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvEC1Ev(_QWORD);
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// 1828E0: using guessed type _QWORD *__fastcall ___ZNSt6__ndk17promiseIvE10get_futureEv(_QWORD *__return_ptr, _QWORD);
// D33998: using guessed type __int64 (__fastcall *off_D33998[9])();
// D7A6A8: using guessed type __int64 (__fastcall *off_D7A6A8[3])();
// D7CD50: using guessed type __int64 (__fastcall *off_D7CD50[3])();

//----- (00000000006BEC14) ----------------------------------------------------
void __fastcall NativeFacebookConnectionCallback::userInfo(_DWORD *a1)
{
  __int64 v1; // x0
  __int64 v2; // x20
  std::__shared_weak_count *v3; // x22
  unsigned __int64 *v4; // x26
  __int64 v5; // x21
  char v6; // w8
  __int64 v7; // x8
  __int64 v8; // x9
  __int64 v9; // x8
  unsigned __int64 v10; // x8
  std::__shared_weak_count *v11; // x19
  unsigned __int64 *v12; // x8
  unsigned __int64 v13; // x9
  unsigned __int64 v14; // x8
  __int64 MainThreadQueue; // [xsp+0h] [xbp-180h]
  _BYTE v16[16]; // [xsp+28h] [xbp-158h] BYREF
  _BYTE v17[16]; // [xsp+38h] [xbp-148h] BYREF
  _BYTE v18[16]; // [xsp+48h] [xbp-138h] BYREF
  _BYTE v19[16]; // [xsp+58h] [xbp-128h] BYREF
  char v20; // [xsp+68h] [xbp-118h]
  __int64 v21; // [xsp+70h] [xbp-110h] BYREF
  _QWORD v22[2]; // [xsp+78h] [xbp-108h] BYREF
  _QWORD v23[2]; // [xsp+88h] [xbp-F8h] BYREF
  _QWORD v24[2]; // [xsp+98h] [xbp-E8h] BYREF
  _QWORD v25[2]; // [xsp+A8h] [xbp-D8h] BYREF
  char v26; // [xsp+B8h] [xbp-C8h]
  char *v27; // [xsp+C0h] [xbp-C0h] BYREF
  unsigned __int64 *v28; // [xsp+C8h] [xbp-B8h]
  _BYTE v29[16]; // [xsp+D0h] [xbp-B0h] BYREF
  _BYTE v30[16]; // [xsp+E0h] [xbp-A0h] BYREF
  _BYTE v31[16]; // [xsp+F0h] [xbp-90h] BYREF
  _BYTE v32[16]; // [xsp+100h] [xbp-80h] BYREF
  char v33; // [xsp+110h] [xbp-70h]
  __int64 v34; // [xsp+118h] [xbp-68h] BYREF
  __int64 v35; // [xsp+120h] [xbp-60h] BYREF

  v1 = LogicJSONParser::parseJSONObject(a1);
  if ( v1 )
  {
    v2 = v1;
    String::String(v22);
    String::String(v23);
    String::String(v24);
    String::String(v25);
    NativeFacebookConnectionCallback::convertFacebookUser(v2, v22);
    MainThreadQueue = scMainThreadTaskQueue::getMainThreadQueue();
    String::String(v16, v22);
    String::String(v17, v23);
    String::String(v18, v24);
    String::String(v19, v25);
    v20 = v26;
    v3 = ___Znwm(0x80u);
    *(v3 + 2) = 0;
    *(v3 + 1) = 0;
    v4 = (v3 + 8);
    *v3 = off_D7CD50;
    String::String(v29, v16);
    String::String(v30, v17);
    String::String(v31, v18);
    String::String(v32, v19);
    v33 = v20;
    v5 = ___Znwm(0x50u);
    *v5 = off_D48D10;
    String::String(v5 + 8, v29);
    String::String(v5 + 24, v30);
    String::String(v5 + 40, v31);
    String::String(v5 + 56, v32);
    v6 = v33;
    *(v3 + 4) = off_D7A6A8;
    *(v3 + 12) = v5;
    *(v5 + 72) = v6;
    *(v3 + 6) = 0;
    *(v3 + 7) = 0;
    *(v3 + 5) = 0;
    ___ZNSt6__ndk17promiseIvEC1Ev(v3 + 112);
    *(v3 + 15) = 0;
    ___ZNSt6__ndk17promiseIvE10get_futureEv(&v34, v3 + 112);
    v7 = *(v3 + 15);
    v8 = v34;
    v34 = 0;
    v35 = v7;
    *(v3 + 15) = v8;
    ___ZNSt6__ndk16futureIvED1Ev(&v35);
    ___ZNSt6__ndk16futureIvED1Ev(&v34);
    String::~String(v32);
    String::~String(v31);
    String::~String(v30);
    String::~String(v29);
    v9 = *(v3 + 15);
    *(v3 + 15) = 0;
    v27 = v3 + 32;
    v28 = v3;
    v21 = v9;
    do
      v10 = __ldxr(v4);
    while ( __stxr(v10 + 1, v4) );
    scTaskQueue::insertTask(MainThreadQueue, &v27);
    v11 = v28;
    if ( v28 )
    {
      v12 = v28 + 1;
      do
        v13 = __ldaxr(v12);
      while ( __stlxr(v13 - 1, v12) );
      if ( !v13 )
      {
        (*(*v11 + 16LL))(v11);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v11);
      }
    }
    do
      v14 = __ldaxr(v4);
    while ( __stlxr(v14 - 1, v4) );
    if ( !v14 )
    {
      (*(*v3 + 16LL))(v3);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v3);
    }
    ___ZNSt6__ndk16futureIvED1Ev(&v21);
    String::~String(v19);
    String::~String(v18);
    String::~String(v17);
    String::~String(v16);
    (*(*v2 + 16LL))(v2);
    (*(*v2 + 8LL))(v2);
    String::~String(v25);
    String::~String(v24);
    String::~String(v23);
    String::~String(v22);
  }
}
// 17E510: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvEC1Ev(_QWORD);
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// 1828E0: using guessed type _QWORD *__fastcall ___ZNSt6__ndk17promiseIvE10get_futureEv(_QWORD *__return_ptr, _QWORD);
// D48D10: using guessed type __int64 (__fastcall *off_D48D10[9])();
// D7A6A8: using guessed type __int64 (__fastcall *off_D7A6A8[3])();
// D7CD50: using guessed type __int64 (__fastcall *off_D7CD50[3])();

//----- (000000000073A878) ----------------------------------------------------
void __fastcall NativeFacebookConnectionCallback::loginFailedWithError(__int64 a1, _DWORD *a2)
{
  int v4; // w8
  __int64 MainThreadQueue; // x22
  std::__shared_weak_count *v6; // x21
  unsigned __int64 *v7; // x25
  _QWORD *v8; // x0
  __int64 v9; // x8
  _QWORD *v10; // x24
  __int64 v11; // x8
  __int64 v12; // x9
  __int64 v13; // x8
  unsigned __int64 v14; // x8
  std::__shared_weak_count *v15; // x22
  unsigned __int64 *v16; // x8
  unsigned __int64 v17; // x9
  unsigned __int64 v18; // x8
  __int64 v19; // [xsp+0h] [xbp-D0h]
  _BYTE v20[16]; // [xsp+8h] [xbp-C8h] BYREF
  __int64 v21; // [xsp+18h] [xbp-B8h] BYREF
  _QWORD v22[2]; // [xsp+20h] [xbp-B0h] BYREF
  int v23[4]; // [xsp+30h] [xbp-A0h] BYREF
  __int64 v24; // [xsp+40h] [xbp-90h]
  int v25[4]; // [xsp+48h] [xbp-88h] BYREF
  char *v26; // [xsp+58h] [xbp-78h] BYREF
  unsigned __int64 *v27; // [xsp+60h] [xbp-70h]
  __int64 v28; // [xsp+68h] [xbp-68h]
  _BYTE v29[16]; // [xsp+70h] [xbp-60h] BYREF
  __int64 v30; // [xsp+80h] [xbp-50h] BYREF
  __int64 v31; // [xsp+88h] [xbp-48h] BYREF

  if ( !g_facebookListener )
    return;
  HIDWORD(v24) = 0;
  String::String(v25, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14421);
  LOBYTE(v24) = 1;
  operator+(a1, ":", v22);
  operator+(v22, a2, v23);
  String::operator=(v25, v23);
  String::~String(v23);
  String::~String(v22);
  if ( String::equalsIgnoreCase(a1, "FacebookAuthorizationException") )
  {
    v4 = 200;
  }
  else if ( String::equalsIgnoreCase(a1, "FacebookDialogException") )
  {
    v4 = 201;
  }
  else if ( String::equalsIgnoreCase(a1, "FacebookError") )
  {
    v4 = 202;
  }
  else if ( String::equalsIgnoreCase(a1, "FacebookGraphObjectException") )
  {
    v4 = 203;
  }
  else if ( String::equalsIgnoreCase(a1, "FacebookOperationCanceledException") )
  {
    v4 = 204;
  }
  else
  {
    if ( !String::equalsIgnoreCase(a1, "FacebookServiceException") )
      goto LABEL_15;
    v4 = 205;
  }
  HIDWORD(v24) = v4;
LABEL_15:
  MainThreadQueue = scMainThreadTaskQueue::getMainThreadQueue();
  v19 = v24;
  String::String(v20, v25);
  v6 = ___Znwm(0x80u);
  *(v6 + 2) = 0;
  *(v6 + 1) = 0;
  v7 = (v6 + 8);
  *v6 = off_D7CD50;
  v28 = v19;
  String::String(v29, v20);
  v8 = ___Znwm(0x20u);
  v9 = v28;
  v10 = v8;
  *v8 = off_D37688;
  v8[1] = v9;
  String::String((v8 + 2), v29);
  *(v6 + 4) = off_D7A6A8;
  *(v6 + 12) = v10;
  *(v6 + 6) = 0;
  *(v6 + 7) = 0;
  *(v6 + 5) = 0;
  ___ZNSt6__ndk17promiseIvEC1Ev(v6 + 112);
  *(v6 + 15) = 0;
  ___ZNSt6__ndk17promiseIvE10get_futureEv(&v30, v6 + 112);
  v11 = *(v6 + 15);
  v12 = v30;
  v30 = 0;
  v31 = v11;
  *(v6 + 15) = v12;
  ___ZNSt6__ndk16futureIvED1Ev(&v31);
  ___ZNSt6__ndk16futureIvED1Ev(&v30);
  String::~String(v29);
  v13 = *(v6 + 15);
  *(v6 + 15) = 0;
  v26 = v6 + 32;
  v27 = v6;
  v21 = v13;
  do
    v14 = __ldxr(v7);
  while ( __stxr(v14 + 1, v7) );
  scTaskQueue::insertTask(MainThreadQueue, &v26);
  v15 = v27;
  if ( v27 )
  {
    v16 = v27 + 1;
    do
      v17 = __ldaxr(v16);
    while ( __stlxr(v17 - 1, v16) );
    if ( !v17 )
    {
      (*(*v15 + 16LL))(v15);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v15);
    }
  }
  do
    v18 = __ldaxr(v7);
  while ( __stlxr(v18 - 1, v7) );
  if ( !v18 )
  {
    (*(*v6 + 16LL))(v6);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v6);
  }
  ___ZNSt6__ndk16futureIvED1Ev(&v21);
  String::~String(v20);
  String::~String(v25);
}
// 17E510: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvEC1Ev(_QWORD);
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// 1828E0: using guessed type _QWORD *__fastcall ___ZNSt6__ndk17promiseIvE10get_futureEv(_QWORD *__return_ptr, _QWORD);
// D37688: using guessed type __int64 (__fastcall *off_D37688[9])();
// D7A6A8: using guessed type __int64 (__fastcall *off_D7A6A8[3])();
// D7CD50: using guessed type __int64 (__fastcall *off_D7CD50[3])();
// 11F7340: using guessed type __int64 g_facebookListener;

//----- (0000000000909510) ----------------------------------------------------
void __fastcall NativeFacebookConnectionCallback::facebookLinkStatistics(char a1, int a2, __int64 a3)
{
  char v3; // w22
  _QWORD v6[2]; // [xsp+8h] [xbp-38h] BYREF
  int v7; // [xsp+18h] [xbp-28h]
  char v8; // [xsp+1Ch] [xbp-24h]

  if ( g_facebookListener )
  {
    v3 = a1 & 1;
    String::String(v6);
    v8 = v3;
    v7 = a2;
    String::operator=(v6, a3);
    (*(*g_facebookListener + 120LL))(g_facebookListener, v6);
    String::~String(v6);
  }
}
// 11F7340: using guessed type __int64 g_facebookListener;

//----- (0000000000962A24) ----------------------------------------------------
void __fastcall NativeFacebookConnectionCallback::logged(_DWORD *a1, __int64 a2)
{
  __int64 v3; // x0
  __int64 v4; // x20
  std::__shared_weak_count *v5; // x24
  unsigned __int64 *v6; // x27
  __int64 v7; // x23
  __int64 v8; // x8
  __int64 v9; // x9
  __int64 v10; // x8
  unsigned __int64 v11; // x8
  std::__shared_weak_count *v12; // x19
  unsigned __int64 *v13; // x8
  unsigned __int64 v14; // x9
  unsigned __int64 v15; // x8
  const char *v16; // [xsp+0h] [xbp-1C0h]
  __int64 MainThreadQueue; // [xsp+0h] [xbp-1C0h]
  _BYTE v18[16]; // [xsp+38h] [xbp-188h] BYREF
  _BYTE v19[16]; // [xsp+48h] [xbp-178h] BYREF
  _BYTE v20[16]; // [xsp+58h] [xbp-168h] BYREF
  _BYTE v21[16]; // [xsp+68h] [xbp-158h] BYREF
  char v22; // [xsp+78h] [xbp-148h]
  _BYTE v23[16]; // [xsp+80h] [xbp-140h] BYREF
  __int64 v24; // [xsp+90h] [xbp-130h] BYREF
  int v25[4]; // [xsp+98h] [xbp-128h] BYREF
  __int64 v26; // [xsp+A8h] [xbp-118h] BYREF
  _QWORD v27[2]; // [xsp+B8h] [xbp-108h] BYREF
  _QWORD v28[2]; // [xsp+C8h] [xbp-F8h] BYREF
  _QWORD v29[2]; // [xsp+D8h] [xbp-E8h] BYREF
  char v30; // [xsp+E8h] [xbp-D8h]
  char *v31; // [xsp+F0h] [xbp-D0h] BYREF
  unsigned __int64 *v32; // [xsp+F8h] [xbp-C8h]
  _BYTE v33[16]; // [xsp+100h] [xbp-C0h] BYREF
  _BYTE v34[16]; // [xsp+110h] [xbp-B0h] BYREF
  _BYTE v35[16]; // [xsp+120h] [xbp-A0h] BYREF
  _BYTE v36[16]; // [xsp+130h] [xbp-90h] BYREF
  char v37; // [xsp+140h] [xbp-80h]
  _BYTE v38[16]; // [xsp+148h] [xbp-78h] BYREF
  __int64 v39; // [xsp+158h] [xbp-68h] BYREF
  __int64 v40; // [xsp+160h] [xbp-60h] BYREF

  v3 = LogicJSONParser::parseJSONObject(a1);
  if ( v3 )
  {
    v4 = v3;
    String::String(&v26);
    String::String(v27);
    String::String(v28);
    String::String(v29);
    NativeFacebookConnectionCallback::convertFacebookUser(v4, &v26);
    if ( !LODWORD(v29[0]) && v26 )
    {
      String::format(v25, "https://graph.facebook.com/%s/picture?type=square", v16);
      String::operator=(v29, v25);
      String::~String(v25);
    }
    MainThreadQueue = scMainThreadTaskQueue::getMainThreadQueue();
    String::String(v18, &v26);
    String::String(v19, v27);
    String::String(v20, v28);
    String::String(v21, v29);
    v22 = v30;
    String::String(v23, a2);
    v5 = ___Znwm(0x80u);
    *(v5 + 2) = 0;
    *(v5 + 1) = 0;
    v6 = (v5 + 8);
    *v5 = off_D7CD50;
    String::String(v33, v18);
    String::String(v34, v19);
    String::String(v35, v20);
    String::String(v36, v21);
    v37 = v22;
    String::String(v38, v23);
    v7 = ___Znwm(0x60u);
    *v7 = off_D23A80;
    String::String(v7 + 8, v33);
    String::String(v7 + 24, v34);
    String::String(v7 + 40, v35);
    String::String(v7 + 56, v36);
    *(v7 + 72) = v37;
    String::String(v7 + 80, v38);
    *(v5 + 4) = off_D7A6A8;
    *(v5 + 12) = v7;
    *(v5 + 6) = 0;
    *(v5 + 7) = 0;
    *(v5 + 5) = 0;
    ___ZNSt6__ndk17promiseIvEC1Ev(v5 + 112);
    *(v5 + 15) = 0;
    ___ZNSt6__ndk17promiseIvE10get_futureEv(&v39, v5 + 112);
    v8 = *(v5 + 15);
    v9 = v39;
    v39 = 0;
    v40 = v8;
    *(v5 + 15) = v9;
    ___ZNSt6__ndk16futureIvED1Ev(&v40);
    ___ZNSt6__ndk16futureIvED1Ev(&v39);
    String::~String(v38);
    String::~String(v36);
    String::~String(v35);
    String::~String(v34);
    String::~String(v33);
    v10 = *(v5 + 15);
    *(v5 + 15) = 0;
    v31 = v5 + 32;
    v32 = v5;
    v24 = v10;
    do
      v11 = __ldxr(v6);
    while ( __stxr(v11 + 1, v6) );
    scTaskQueue::insertTask(MainThreadQueue, &v31);
    v12 = v32;
    if ( v32 )
    {
      v13 = v32 + 1;
      do
        v14 = __ldaxr(v13);
      while ( __stlxr(v14 - 1, v13) );
      if ( !v14 )
      {
        (*(*v12 + 16LL))(v12);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v12);
      }
    }
    do
      v15 = __ldaxr(v6);
    while ( __stlxr(v15 - 1, v6) );
    if ( !v15 )
    {
      (*(*v5 + 16LL))(v5);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v5);
    }
    ___ZNSt6__ndk16futureIvED1Ev(&v24);
    String::~String(v23);
    String::~String(v21);
    String::~String(v20);
    String::~String(v19);
    String::~String(v18);
    (*(*v4 + 16LL))(v4);
    (*(*v4 + 8LL))(v4);
    String::~String(v29);
    String::~String(v28);
    String::~String(v27);
    String::~String(&v26);
  }
}
// 962AC4: variable 'v16' is possibly undefined
// 17E510: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvEC1Ev(_QWORD);
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// 1828E0: using guessed type _QWORD *__fastcall ___ZNSt6__ndk17promiseIvE10get_futureEv(_QWORD *__return_ptr, _QWORD);
// D23A80: using guessed type __int64 (__fastcall *off_D23A80[9])();
// D7A6A8: using guessed type __int64 (__fastcall *off_D7A6A8[3])();
// D7CD50: using guessed type __int64 (__fastcall *off_D7CD50[3])();
