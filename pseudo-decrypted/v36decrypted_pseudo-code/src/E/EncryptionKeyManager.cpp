//
// Group: EncryptionKeyManager
// Total functions: 9
//

//----- (00000000001A1D4C) ----------------------------------------------------
void __fastcall EncryptionKeyManager::update(__int64 *a1)
{
  HTTPQueue::update(*a1);
  if ( !HTTPQueue::itemsLeft(*a1) )
    EncryptionKeyManager::load(a1);
}

//----- (00000000001ACCE0) ----------------------------------------------------
// Alternative name is '_ZN20EncryptionKeyManagerC1Ev'
_QWORD *__fastcall EncryptionKeyManager::EncryptionKeyManager(__int64 *a1)
{
  __int64 v1; // x20
  __int64 v3; // x20
  _QWORD *result; // x0

  v1 = (a1 + 1);
  String::String(a1 + 1);
  String::String(a1 + 3);
  String::String(a1 + 6);
  *a1 = 0;
  String::operator=(v1, &str_7_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12280);
  String::operator=((a1 + 3), &str_7_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12280);
  String::operator=((a1 + 6), &str_7_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12280);
  a1[5] = 0;
  v3 = ___Znwm(0x40u);
  result = HTTPQueue::HTTPQueue(v3, 2, 0);
  *a1 = v3;
  return result;
}

//----- (00000000001AE5DC) ----------------------------------------------------
char *__usercall EncryptionKeyManager::getEncryptionToken@<X0>(__int64 a1@<X0>, __int64 a2@<X8>)
{
  return String::String(a2, a1 + 24);
}

//----- (0000000000362A54) ----------------------------------------------------
char *__usercall EncryptionKeyManager::getEncryptionKey@<X0>(__int64 a1@<X0>, __int64 a2@<X8>)
{
  return String::String(a2, a1 + 8);
}

//----- (00000000004676B8) ----------------------------------------------------
// Alternative name is '_ZN20EncryptionKeyManagerD1Ev'
void __fastcall EncryptionKeyManager::~EncryptionKeyManager(__int64 a1)
{
  char **v1; // x20
  __int64 v3; // x0

  v1 = *a1;
  if ( *a1 )
  {
    HTTPQueue::~HTTPQueue(*a1);
    ___ZdlPv(v1);
  }
  *a1 = 0;
  String::operator=(a1 + 8, &str_7_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12280);
  String::operator=(a1 + 24, &str_7_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12280);
  v3 = String::operator=(a1 + 48, &str_7_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12280);
  *(a1 + 40) = 0;
  String::~String(v3);
  String::~String(a1 + 24);
  String::~String(a1 + 8);
}

//----- (00000000005DA6E8) ----------------------------------------------------
__int64 __fastcall EncryptionKeyManager::getId(__int64 a1)
{
  return *(a1 + 44);
}

//----- (0000000000710188) ----------------------------------------------------
void __fastcall EncryptionKeyManager::request(__int64 *a1)
{
  __int64 v2; // x19
  const char *v3; // [xsp+0h] [xbp-40h] BYREF
  int v4; // [xsp+8h] [xbp-38h]
  __int64 v5; // [xsp+10h] [xbp-30h] BYREF
  int v6; // [xsp+18h] [xbp-28h]
  _QWORD v7[2]; // [xsp+20h] [xbp-20h] BYREF

  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  String::format(v7, "%s?version=%d.%d.%d", v3, v4, v5, v6);
  v2 = *a1;
  Path::savePath(&v3);
  operator+(&v3, "/key.json", &v5);
  HTTPQueue::downloadFile(v2, v7, &v5);
  String::~String(&v5);
  String::~String(&v3);
  String::~String(v7);
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (000000000074E088) ----------------------------------------------------
__int64 __fastcall EncryptionKeyManager::setServiceURL(__int64 a1, __int64 a2)
{
  return String::operator=(a1 + 48, a2);
}

//----- (000000000097A8BC) ----------------------------------------------------
void __fastcall EncryptionKeyManager::load(__int64 a1)
{
  int v2; // w25
  const char *v3; // x26
  const char *v4; // x0
  FILE *v5; // x20
  int v6; // w23
  int v7; // w0
  int v8; // w20
  char *v9; // x1
  __int64 v10; // x20
  __int64 v11; // x21
  __int64 JSONString; // x21
  __int64 StringReference; // x0
  __int64 v14; // x21
  __int64 v15; // x0
  __int64 JSONNumber; // x21
  __int64 v17; // x21
  _BYTE v18[16]; // [xsp+8h] [xbp-238h] BYREF
  _BYTE v19[16]; // [xsp+18h] [xbp-228h] BYREF
  _BYTE v20[16]; // [xsp+28h] [xbp-218h] BYREF
  _BYTE v21[16]; // [xsp+38h] [xbp-208h] BYREF
  _BYTE v22[16]; // [xsp+48h] [xbp-1F8h] BYREF
  _DWORD v23[4]; // [xsp+58h] [xbp-1E8h] BYREF
  _QWORD v24[2]; // [xsp+68h] [xbp-1D8h] BYREF
  void *v25; // [xsp+78h] [xbp-1C8h]
  __int128 v26; // [xsp+80h] [xbp-1C0h] BYREF
  _QWORD v27[15]; // [xsp+90h] [xbp-1B0h] BYREF
  FILE *v28; // [xsp+108h] [xbp-138h]
  int v29; // [xsp+128h] [xbp-118h]
  _QWORD v30[18]; // [xsp+138h] [xbp-108h] BYREF
  int v31; // [xsp+1C8h] [xbp-78h]
  _BYTE v32[16]; // [xsp+1D0h] [xbp-70h] BYREF
  __int64 v33; // [xsp+1E0h] [xbp-60h] BYREF
  const char *v34; // [xsp+1E8h] [xbp-58h] BYREF

  Path::savePath(v32);
  operator+(v32, "/key.json", &v33);
  String::~String(v32);
  v2 = HIDWORD(v33);
  v3 = v34;
  v30[0] = off_D76AD8;
  v26 = off_D76AB0;
  ___ZNSt6__ndk18ios_base4initEPv(v30, v27);
  v31 = -1;
  *&v26 = off_D7EF90;
  v30[17] = 0;
  v30[0] = off_D7EFB8;
  std::filebuf::basic_filebuf(v27);
  if ( v28 || (v2 >= 8 ? (v4 = v3) : (v4 = &v34), (v28 = __fopen(v4, "r")) == 0) )
    ___ZNSt6__ndk18ios_base5clearEj(
      (&v27[-2] + *(v26 + 0xFFFFFFFFFFFFFFE8LL)),
      *(&v27[2] + *(v26 + 0xFFFFFFFFFFFFFFE8LL)) | 4);
  else
    v29 = 8;
  v24[1] = 0;
  v25 = 0;
  v24[0] = 0;
  std::operator>><char>(&v26, v24);
  v5 = v28;
  if ( !v28
    || (v6 = (*(v27[0] + 48LL))(v27), v7 = __fclose(v5), v28 = 0, v8 = v7 | v6, (*(v27[0] + 24LL))(v27, 0, 0), v8) )
  {
    ___ZNSt6__ndk18ios_base5clearEj((&v27[-2] + *(v26 - 24)), *(&v27[2] + *(v26 - 24)) | 4);
  }
  if ( (v24[0] & 1) != 0 )
    v9 = v25;
  else
    v9 = v24 + 1;
  String::String(v23, v9);
  v10 = LogicJSONParser::parseJSONObject(v23);
  String::~String(v23);
  if ( (v24[0] & 1) != 0 )
    ___ZdlPv(v25);
  v30[0] = off_D7EFB8;
  *&v26 = off_D7EF90;
  std::filebuf::~filebuf(v27);
  ___ZNSt6__ndk18ios_baseD2Ev(v30);
  String::~String(&v33);
  String::String(v22, "error");
  v11 = LogicJSONObject::get(v10, v22);
  String::~String(v22);
  if ( v11 )
  {
    if ( !v10 )
      return;
  }
  else
  {
    String::String(v21, "token");
    JSONString = LogicJSONObject::getJSONString(v10, v21);
    String::~String(v21);
    StringReference = LogicJSONString::getStringReference(JSONString);
    String::operator=(a1 + 24, StringReference);
    String::String(v20, "key");
    v14 = LogicJSONObject::getJSONString(v10, v20);
    String::~String(v20);
    v15 = LogicJSONString::getStringReference(v14);
    String::operator=(a1 + 8, v15);
    String::String(v19, "expires");
    JSONNumber = LogicJSONObject::getJSONNumber(v10, v19);
    String::~String(v19);
    *(a1 + 40) = LogicJSONNumber::getIntValue(JSONNumber);
    String::String(v18, "id");
    v17 = LogicJSONObject::getJSONNumber(v10, v18);
    String::~String(v18);
    *(a1 + 44) = LogicJSONNumber::getIntValue(v17);
    if ( !v10 )
      return;
  }
  (*(*v10 + 16LL))(v10);
  (*(*v10 + 8LL))(v10);
}
// D76AB0: using guessed type __int64 (__fastcall *[2])();
// D76AD8: using guessed type __int64 (__fastcall *[2])();
// D7EF90: using guessed type __int64 (__fastcall *[2])();
// D7EFB8: using guessed type __int64 (__fastcall *[2])();
