//
// Group: SCIDManager
// Total functions: 75
//

//----- (000000000018B530) ----------------------------------------------------
__int64 __fastcall SCIDManager::createAccountsJson(__int64 a1, char a2)
{
  __int64 v4; // x20
  __int64 *v5; // x8
  __int64 *v6; // x23
  char v7; // w21
  __int64 v8; // x0
  __int64 v9; // x22
  __int64 v10; // x0

  v4 = ___Znwm(0x28u);
  LogicJSONObject::LogicJSONObject(v4);
  v6 = *(a1 + 8);
  v5 = *(a1 + 16);
  if ( v6 != v5 )
  {
    v7 = a2 & 1;
    v8 = *v6;
    if ( *v6 )
      goto LABEL_5;
    while ( ++v6 != v5 )
    {
      v8 = *v6;
      if ( *v6 )
      {
LABEL_5:
        v9 = v8 + 32;
        if ( *(v8 + 32) )
        {
          v10 = SCIDAccount::save(v8, v7);
          LogicJSONObject::put(v4, v9, v10);
          v5 = *(a1 + 16);
        }
      }
    }
  }
  return v4;
}

//----- (00000000001927BC) ----------------------------------------------------
__int64 __fastcall SCIDManager::accountBound(_QWORD **a1, __int64 a2)
{
  if ( SCIDManager::getCurrentAccount(a1) )
    return (*(*a1[6] + 64LL))(a1[6], a2);
  else
    return ((*a1)[26])(a1);
}

//----- (0000000000194290) ----------------------------------------------------
__int64 *__fastcall SCIDManager::getItem(__int64 a1, _DWORD *a2)
{
  __int64 *KeyValue; // x19
  _QWORD v4[2]; // [xsp+0h] [xbp-20h] BYREF

  operator+(a1 + 128, a2, v4);
  KeyValue = KeyCache::getKeyValue(v4);
  String::~String(v4);
  return KeyValue;
}

//----- (0000000000199380) ----------------------------------------------------
void __fastcall SCIDManager::clearPendingData(__int64 a1)
{
  __int64 v1; // x19
  _QWORD v2[2]; // [xsp+0h] [xbp-30h] BYREF
  _QWORD v3[2]; // [xsp+10h] [xbp-20h] BYREF

  v1 = a1 + 128;
  operator+(a1 + 128, SCIDManager::PENDING_LOGIN_KEY, v2);
  KeyCache::removeKeyValue(v2);
  String::~String(v2);
  operator+(v1, SCIDManager::PENDING_REGISTRATION_KEY, v3);
  KeyCache::removeKeyValue(v3);
  String::~String(v3);
}
// 11F2F40: using guessed type _DWORD SCIDManager::PENDING_REGISTRATION_KEY[4];
// 120A778: using guessed type _DWORD SCIDManager::PENDING_LOGIN_KEY[4];

//----- (00000000001B1658) ----------------------------------------------------
__int64 __fastcall SCIDManager::handleNotification(__int64 result, __int64 a2)
{
  __int64 v2; // x20

  if ( *(result + 64) )
  {
    v2 = result;
    result = (*(*result + 48LL))(result);
    if ( (result & 1) != 0 )
      return (*(**(v2 + 48) + 168LL))(*(v2 + 48), a2);
  }
  return result;
}

//----- (00000000001C3AC8) ----------------------------------------------------
void __fastcall SCIDManager::innerBindAccount(__int64 a1, _DWORD *a2, signed int *a3, int *a4, _DWORD *a5, char a6)
{
  int v12; // w8
  __int64 *v13; // x26
  int v14; // w8
  __int64 v15; // x25
  _BOOL4 v16; // w24
  __int64 *v17; // x8
  __int64 *v18; // x9
  _BYTE *v19; // x26
  signed __int64 v20; // x27
  __int64 v21; // x24
  __int64 v22; // x8
  unsigned __int64 v23; // x8
  unsigned __int64 v24; // x23
  char *v25; // x28
  __int64 *v26; // x24
  char *v27; // x23
  _QWORD *v28; // x24
  char v29; // [xsp+4h] [xbp-9Ch]
  _DWORD *v30; // [xsp+8h] [xbp-98h]
  _BYTE v31[16]; // [xsp+10h] [xbp-90h] BYREF
  _DWORD v32[4]; // [xsp+20h] [xbp-80h] BYREF
  _DWORD v33[4]; // [xsp+30h] [xbp-70h] BYREF
  _BYTE v34[16]; // [xsp+40h] [xbp-60h] BYREF

  String::String(v33, &str_12_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13610);
  String::operator=(a1 + 88, v33);
  *(a1 + 104) = v33[0] != 0;
  String::~String(v33);
  if ( *a2 )
  {
    v12 = 0;
    if ( *a3 )
      goto LABEL_3;
  }
  else
  {
    Debugger::warning();
    v12 = 1;
    if ( *a3 )
    {
LABEL_3:
      if ( !*a4 )
        goto LABEL_4;
      goto LABEL_8;
    }
  }
  Debugger::warning();
  v12 = 1;
  if ( !*a4 )
  {
LABEL_4:
    if ( !*a5 )
    {
      Debugger::warning();
LABEL_9:
      (*(*a1 + 208LL))(a1);
      return;
    }
  }
LABEL_8:
  if ( v12 )
    goto LABEL_9;
  String::String(v34, "scid");
  `anonymous namespace'::parseStringFieldFromJwtToken(v32, a3, v34);
  String::~String(v34);
  v13 = *(a1 + 8);
  if ( v13 == *(a1 + 16) )
    goto LABEL_27;
  v14 = *a4;
  if ( v32[0] )
  {
    if ( v14 )
    {
      while ( 1 )
      {
        v15 = *v13;
        if ( String::equals(*v13 + 16, v32) || String::equals(v15 + 32, a4) )
          break;
        if ( ++v13 == *(a1 + 16) )
          goto LABEL_27;
      }
    }
    else
    {
      while ( 1 )
      {
        v15 = *v13;
        if ( String::equals(*v13 + 16, v32) )
          break;
        if ( ++v13 == *(a1 + 16) )
          goto LABEL_27;
      }
    }
  }
  else
  {
    if ( !v14 )
      goto LABEL_27;
    while ( 1 )
    {
      v15 = *v13;
      if ( String::equals(*v13 + 32, a4) )
        break;
      if ( ++v13 == *(a1 + 16) )
        goto LABEL_27;
    }
  }
  if ( !v15 )
  {
LABEL_27:
    v15 = ___Znwm(0x68u);
    SCIDAccount::SCIDAccount(v15);
    v18 = *(a1 + 16);
    v17 = *(a1 + 24);
    if ( v18 != v17 )
    {
      *v18 = v15;
      *(a1 + 16) = v18 + 1;
      if ( (a6 & 1) != 0 )
        goto LABEL_26;
LABEL_29:
      v16 = 0;
      goto LABEL_30;
    }
    v19 = *(a1 + 8);
    v20 = v18 - v19;
    v21 = (v18 - v19) >> 3;
    if ( (v21 + 1) >> 61 )
LABEL_39:
      __abort();
    v22 = v17 - v19;
    v29 = a6;
    v30 = a5;
    if ( (v22 >> 3) > 0xFFFFFFFFFFFFFFELL )
    {
      v24 = 0x1FFFFFFFFFFFFFFFLL;
    }
    else
    {
      v23 = v22 >> 2;
      if ( v23 >= v21 + 1 )
        v24 = v23;
      else
        v24 = v21 + 1;
      if ( !v24 )
      {
        v25 = 0;
LABEL_42:
        v26 = &v25[8 * v21];
        v27 = &v25[8 * v24];
        *v26 = v15;
        v28 = v26 + 1;
        if ( v20 >= 1 )
          __memcpy(v25, v19, v20);
        *(a1 + 8) = v25;
        *(a1 + 16) = v28;
        *(a1 + 24) = v27;
        if ( v19 )
          ___ZdlPv(v19);
        a5 = v30;
        if ( (v29 & 1) != 0 )
          goto LABEL_26;
        goto LABEL_29;
      }
      if ( v24 >> 61 )
        goto LABEL_39;
    }
    v25 = ___Znwm(8 * v24);
    goto LABEL_42;
  }
  if ( (a6 & 1) == 0 )
    goto LABEL_29;
LABEL_26:
  v16 = ((*(a1 + 16) - *(a1 + 8)) >> 3) < 51;
LABEL_30:
  String::String(v31, &str_12_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13610);
  String::operator=(v15, v31);
  String::~String(v31);
  String::operator=(v15 + 16, v32);
  String::operator=(v15 + 32, a4);
  String::operator=(v15 + 48, a5);
  String::operator=(v15 + 80, a3);
  *(v15 + 96) = v16;
  SCIDManager::setCurrentAccount(a1, v15);
  SCIDManager::saveAccounts(a1);
  (*(*a1 + 120LL))(a1, a2, a3, a4, v16);
  String::~String(v32);
}

//----- (0000000000217A30) ----------------------------------------------------
void *SCIDManager::getPlayerRegion()
{
  return &s_emptyString;
}

//----- (0000000000262F70) ----------------------------------------------------
__int64 __fastcall SCIDManager::getNumAccounts(__int64 a1)
{
  return (*(a1 + 16) - *(a1 + 8)) >> 3;
}

//----- (00000000002714D4) ----------------------------------------------------
void __fastcall SCIDManager::loginFailed(_QWORD *a1, __int64 a2)
{
  __int64 CurrentAccount; // x0
  __int64 v5; // x20
  __int64 v6; // x19
  _BYTE v7[16]; // [xsp+0h] [xbp-80h] BYREF
  _BYTE v8[16]; // [xsp+10h] [xbp-70h] BYREF
  _BYTE v9[16]; // [xsp+20h] [xbp-60h] BYREF
  _QWORD v10[2]; // [xsp+30h] [xbp-50h] BYREF
  _QWORD v11[2]; // [xsp+40h] [xbp-40h] BYREF
  _QWORD v12[2]; // [xsp+50h] [xbp-30h] BYREF

  CurrentAccount = SCIDManager::getCurrentAccount(a1);
  if ( CurrentAccount )
  {
    v5 = CurrentAccount;
    if ( String::equals(a2, &SCIDManager::LOGIN_ERROR_INVALID_TOKEN) )
    {
      String::String(v9, &str_12_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13610);
      String::operator=(v5 + 80, v9);
      String::~String(v9);
      String::String(v8, a2);
      String::operator=(v5, v8);
      String::~String(v8);
      SCIDManager::saveAccounts(a1);
    }
    else if ( String::equals(a2, &str_120AC60) )
    {
      SCIDManager::innerForgetAccount(a1, (v5 + 16), (v5 + 32));
    }
  }
  String::String(v7, "true");
  v6 = (a1 + 16);
  operator+(v6, HAS_USED_SUPERCELL_ACCOUNT, v12);
  KeyCache::storeKeyValue(v12, v7);
  String::~String(v12);
  String::~String(v7);
  operator+(v6, SUPERCELL_ID_CURRENT_ACCOUNT_SUPERCELL_ID, v10);
  KeyCache::removeKeyValue(v10);
  String::~String(v10);
  operator+(v6, SUPERCELL_ID_CURRENT_ACCOUNT_EMAIL, v11);
  KeyCache::removeKeyValue(v11);
  String::~String(v11);
}
// 11F74C8: using guessed type _DWORD HAS_USED_SUPERCELL_ACCOUNT[4];
// 11F81B8: using guessed type _DWORD SUPERCELL_ID_CURRENT_ACCOUNT_SUPERCELL_ID[4];
// 11FBFA0: using guessed type _DWORD SUPERCELL_ID_CURRENT_ACCOUNT_EMAIL[4];

//----- (000000000027A554) ----------------------------------------------------
void __fastcall SCIDManager::setCurrentAccount(__int64 a1, __int64 a2)
{
  __int64 v2; // x19
  __int64 v3; // x20
  _BYTE *v4; // x19
  __int64 v5; // x20
  _BYTE v6[16]; // [xsp+0h] [xbp-70h] BYREF
  _QWORD v7[2]; // [xsp+10h] [xbp-60h] BYREF
  _QWORD v8[2]; // [xsp+20h] [xbp-50h] BYREF
  _QWORD v9[2]; // [xsp+30h] [xbp-40h] BYREF
  _QWORD v10[2]; // [xsp+40h] [xbp-30h] BYREF
  _QWORD v11[2]; // [xsp+50h] [xbp-20h] BYREF

  if ( a2 )
  {
    v2 = a2 + 16;
    v3 = a1 + 128;
    operator+(a1 + 128, SUPERCELL_ID_CURRENT_ACCOUNT_SUPERCELL_ID, v9);
    KeyCache::storeKeyValue(v9, v2);
    String::~String(v9);
    operator+(v3, SUPERCELL_ID_CURRENT_ACCOUNT_EMAIL, v10);
    KeyCache::removeKeyValue(v10);
    String::~String(v10);
    v4 = v6;
    String::String(v6, "true");
    operator+(v3, HAS_USED_SUPERCELL_ACCOUNT, v11);
    KeyCache::storeKeyValue(v11, v6);
    String::~String(v11);
  }
  else
  {
    v5 = a1 + 128;
    operator+(a1 + 128, SUPERCELL_ID_CURRENT_ACCOUNT_SUPERCELL_ID, v7);
    KeyCache::removeKeyValue(v7);
    String::~String(v7);
    v4 = v8;
    operator+(v5, SUPERCELL_ID_CURRENT_ACCOUNT_EMAIL, v8);
    KeyCache::removeKeyValue(v8);
  }
  String::~String(v4);
}
// 11F74C8: using guessed type _DWORD HAS_USED_SUPERCELL_ACCOUNT[4];
// 11F81B8: using guessed type _DWORD SUPERCELL_ID_CURRENT_ACCOUNT_SUPERCELL_ID[4];
// 11FBFA0: using guessed type _DWORD SUPERCELL_ID_CURRENT_ACCOUNT_EMAIL[4];

//----- (000000000027F9A8) ----------------------------------------------------
__int64 __fastcall SCIDManager::requestFriends(__int64 a1)
{
  __int64 v2; // x0
  __int64 (__fastcall *v3)(__int64); // x1

  if ( *(a1 + 64) && ((*(*a1 + 48LL))(a1) & 1) != 0 )
  {
    v2 = *(a1 + 48);
    v3 = *(*v2 + 112LL);
  }
  else
  {
    v2 = a1;
    v3 = *(*a1 + 272LL);
  }
  return v3(v2);
}

//----- (00000000002AFEF4) ----------------------------------------------------
_QWORD *__fastcall SCIDManager::createAccountsJsonArray(__int64 a1)
{
  _QWORD *v2; // x20
  __int64 *i; // x8
  __int64 *v4; // x21
  __int64 v5; // x0
  __int64 v6; // x0

  v2 = ___Znwm(0x18u);
  LogicJSONArray::LogicJSONArray(v2);
  v4 = *(a1 + 8);
  for ( i = *(a1 + 16); v4 != i; ++v4 )
  {
    v6 = *v4;
    if ( *v4 && (*(v6 + 32) || *(v6 + 48)) )
    {
      v5 = SCIDAccount::save(v6, 1);
      LogicJSONArray::add(v2, v5);
      i = *(a1 + 16);
    }
  }
  return v2;
}

//----- (00000000002BD9AC) ----------------------------------------------------
__int64 __fastcall SCIDManager::getCurrentAccount(__int64 a1)
{
  __int64 v1; // x20
  __int64 *KeyValue; // x21
  __int64 *v4; // x20
  __int64 *v5; // x21
  __int64 v6; // x20
  _DWORD v8[4]; // [xsp+0h] [xbp-60h] BYREF
  _DWORD v9[4]; // [xsp+10h] [xbp-50h] BYREF
  _QWORD v10[2]; // [xsp+20h] [xbp-40h] BYREF
  _QWORD v11[2]; // [xsp+30h] [xbp-30h] BYREF

  v1 = a1 + 128;
  operator+(a1 + 128, SUPERCELL_ID_CURRENT_ACCOUNT_SUPERCELL_ID, v10);
  KeyValue = KeyCache::getKeyValue(v10);
  String::~String(v10);
  String::String(v9, KeyValue);
  operator+(v1, SUPERCELL_ID_CURRENT_ACCOUNT_EMAIL, v11);
  v4 = KeyCache::getKeyValue(v11);
  String::~String(v11);
  String::String(v8, v4);
  v5 = *(a1 + 8);
  if ( v5 == *(a1 + 16) )
    goto LABEL_14;
  if ( v9[0] )
  {
    if ( v8[0] )
    {
      while ( 1 )
      {
        v6 = *v5;
        if ( String::equals(*v5 + 16, v9) || String::equals(v6 + 32, v8) )
          break;
        if ( ++v5 == *(a1 + 16) )
          goto LABEL_14;
      }
    }
    else
    {
      while ( 1 )
      {
        v6 = *v5;
        if ( String::equals(*v5 + 16, v9) )
          break;
        if ( ++v5 == *(a1 + 16) )
          goto LABEL_14;
      }
    }
    goto LABEL_15;
  }
  if ( !v8[0] )
  {
LABEL_14:
    v6 = 0;
    goto LABEL_15;
  }
  while ( 1 )
  {
    v6 = *v5;
    if ( String::equals(*v5 + 32, v8) )
      break;
    if ( ++v5 == *(a1 + 16) )
      goto LABEL_14;
  }
LABEL_15:
  String::~String(v8);
  String::~String(v9);
  return v6;
}
// 11F81B8: using guessed type _DWORD SUPERCELL_ID_CURRENT_ACCOUNT_SUPERCELL_ID[4];
// 11FBFA0: using guessed type _DWORD SUPERCELL_ID_CURRENT_ACCOUNT_EMAIL[4];

//----- (00000000002BDB00) ----------------------------------------------------
bool __fastcall SCIDManager::hasUsedSupercellAccount(__int64 a1)
{
  bool exists; // w19
  _QWORD v3[2]; // [xsp+0h] [xbp-20h] BYREF

  operator+(a1 + 128, HAS_USED_SUPERCELL_ACCOUNT, v3);
  exists = KeyCache::existsKeyValue(v3);
  String::~String(v3);
  return exists;
}
// 11F74C8: using guessed type _DWORD HAS_USED_SUPERCELL_ACCOUNT[4];

//----- (0000000000391C58) ----------------------------------------------------
void *SCIDManager::getGameSeason()
{
  return &s_emptyGameSeason;
}

//----- (000000000039C32C) ----------------------------------------------------
void __fastcall SCIDManager::respondToDonation(__int64 a1, __int64 a2, char a3)
{
  _BYTE v6[16]; // [xsp+0h] [xbp-40h] BYREF
  _BYTE v7[16]; // [xsp+10h] [xbp-30h] BYREF

  if ( *(a1 + 64) && ((*(*a1 + 48LL))(a1) & 1) != 0 )
  {
    (*(**(a1 + 48) + 144LL))(*(a1 + 48), a2, a3 & 1);
  }
  else
  {
    String::String(v7, a2);
    String::String(v6, "scid_disabled");
    (*(*a1 + 320LL))(a1, v7, v6);
    String::~String(v6);
    String::~String(v7);
  }
}

//----- (000000000039E428) ----------------------------------------------------
__int64 __fastcall SCIDManager::setDeeplinkPayload(__int64 a1, _DWORD *a2)
{
  __int64 result; // x0

  result = String::operator=(a1 + 88, a2);
  *(a1 + 104) = *a2 != 0;
  return result;
}

//----- (00000000003A3578) ----------------------------------------------------
void __fastcall SCIDManager::setEnvironment(__int64 a1, _DWORD *a2)
{
  bool v4; // w0
  __int64 *v5; // x20
  char Bool; // w21
  __int64 *v7; // x20
  __int64 *v8; // x20
  __int64 *v9; // x20
  __int64 *v10; // x20
  __int64 *v11; // x20
  __int64 *v12; // x20
  __int64 *v13; // x20
  __int64 *v14; // x20
  _BYTE *v15; // x0
  __int64 *v16; // x20
  __int64 *v17; // x20
  __int64 *v18; // x20
  __int64 *v19; // x20
  __int64 *v20; // x20
  __int64 *v21; // x20
  __int64 *v22; // x20
  __int64 *v23; // x20
  const char *v24[2]; // [xsp+0h] [xbp-270h] BYREF
  _BYTE v25[16]; // [xsp+10h] [xbp-260h] BYREF
  _BYTE v26[16]; // [xsp+20h] [xbp-250h] BYREF
  _BYTE v27[16]; // [xsp+30h] [xbp-240h] BYREF
  _BYTE v28[16]; // [xsp+40h] [xbp-230h] BYREF
  _BYTE v29[16]; // [xsp+50h] [xbp-220h] BYREF
  _BYTE v30[16]; // [xsp+60h] [xbp-210h] BYREF
  _BYTE v31[16]; // [xsp+70h] [xbp-200h] BYREF
  _BYTE v32[16]; // [xsp+80h] [xbp-1F0h] BYREF
  _BYTE v33[16]; // [xsp+90h] [xbp-1E0h] BYREF
  _BYTE v34[16]; // [xsp+A0h] [xbp-1D0h] BYREF
  _BYTE v35[16]; // [xsp+B0h] [xbp-1C0h] BYREF
  _BYTE v36[16]; // [xsp+C0h] [xbp-1B0h] BYREF
  _BYTE v37[16]; // [xsp+D0h] [xbp-1A0h] BYREF
  _BYTE v38[16]; // [xsp+E0h] [xbp-190h] BYREF
  _BYTE v39[16]; // [xsp+F0h] [xbp-180h] BYREF
  _BYTE v40[16]; // [xsp+100h] [xbp-170h] BYREF
  _BYTE v41[16]; // [xsp+110h] [xbp-160h] BYREF
  _BYTE v42[16]; // [xsp+120h] [xbp-150h] BYREF
  _BYTE v43[16]; // [xsp+130h] [xbp-140h] BYREF
  _BYTE v44[16]; // [xsp+140h] [xbp-130h] BYREF
  _BYTE v45[16]; // [xsp+150h] [xbp-120h] BYREF
  _BYTE v46[16]; // [xsp+160h] [xbp-110h] BYREF
  _BYTE v47[16]; // [xsp+170h] [xbp-100h] BYREF
  _BYTE v48[16]; // [xsp+180h] [xbp-F0h] BYREF
  _BYTE v49[16]; // [xsp+190h] [xbp-E0h] BYREF
  _BYTE v50[16]; // [xsp+1A0h] [xbp-D0h] BYREF
  _BYTE v51[16]; // [xsp+1B0h] [xbp-C0h] BYREF
  _BYTE v52[16]; // [xsp+1C0h] [xbp-B0h] BYREF
  _BYTE v53[16]; // [xsp+1D0h] [xbp-A0h] BYREF
  _BYTE v54[16]; // [xsp+1E0h] [xbp-90h] BYREF
  _BYTE v55[16]; // [xsp+1F0h] [xbp-80h] BYREF
  _BYTE v56[16]; // [xsp+200h] [xbp-70h] BYREF
  _BYTE v57[16]; // [xsp+210h] [xbp-60h] BYREF
  _BYTE v58[16]; // [xsp+220h] [xbp-50h] BYREF
  _BYTE v59[4]; // [xsp+230h] [xbp-40h] BYREF
  int v60[4]; // [xsp+240h] [xbp-30h] BYREF

  if ( !*a2 )
    Debugger::error("Environment not defined!");
  if ( !String::equals(a1 + 112, a2) )
  {
    String::operator=(a1 + 112, a2);
    String::toUpperCase(a2, v59);
    String::format(v60, "SCID_%s_", v24[0]);
    String::operator=((a1 + 128), v60);
    String::~String(v60);
    String::~String(v59);
    v4 = String::equals(a2, "prod");
    v5 = *(a1 + 56);
    if ( v4
      || (String::String(v58, "UseProd"),
          Bool = SCIDConfig::getBool(v5, v58, 0),
          String::~String(v58),
          v5 = *(a1 + 56),
          (Bool & 1) != 0) )
    {
      String::String(v57, "Url");
      String::String(v56, "https://ingame.id.supercell.com/");
      SCIDConfig::setString(v5, v57, v56);
      String::~String(v56);
      String::~String(v57);
      v7 = *(a1 + 56);
      String::String(v55, "UseNative");
      LOBYTE(v7) = SCIDConfig::getBool(v7, v55, 0);
      String::~String(v55);
      if ( (v7 & 1) != 0 )
      {
        v8 = *(a1 + 56);
        String::String(v54, "AccountApiUrl");
        String::String(v53, "https://ingame.id.supercell.com");
        SCIDConfig::setString(v8, v54, v53);
        String::~String(v53);
        String::~String(v54);
        v9 = *(a1 + 56);
        String::String(v52, "SettingsApiUrl");
        String::String(v51, "https://ingame.id.supercell.com");
        SCIDConfig::setString(v9, v52, v51);
        String::~String(v51);
        String::~String(v52);
        v10 = *(a1 + 56);
        String::String(v50, "EventApiUrl");
        String::String(v49, "https://id.supercell.com");
        SCIDConfig::setString(v10, v50, v49);
        String::~String(v49);
        String::~String(v50);
        v11 = *(a1 + 56);
        String::String(v48, "SocialApiUrl");
        String::String(v47, "https://id.supercell.com");
        SCIDConfig::setString(v11, v48, v47);
        String::~String(v47);
        String::~String(v48);
        v12 = *(a1 + 56);
        String::String(v46, "NativeAssetsUrl");
        String::String(v45, "https://ingame.id.supercell.com/assets");
        SCIDConfig::setString(v12, v46, v45);
        String::~String(v45);
        String::~String(v46);
        v13 = *(a1 + 56);
        String::String(v44, "NativeGATrackingId");
        String::String(v43, "UA-110242989-6");
        SCIDConfig::setString(v13, v44, v43);
        String::~String(v43);
        String::~String(v44);
        v14 = *(a1 + 56);
        String::String(v42, "VersionSuffix");
        String::String(v41, &str_12_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13610);
        SCIDConfig::setString(v14, v42, v41);
        String::~String(v41);
        v15 = v42;
LABEL_10:
        String::~String(v15);
      }
    }
    else
    {
      String::String(v40, "Url");
      String::String(v39, "https://ingame-staging.id.supercell.com/");
      SCIDConfig::setString(v5, v40, v39);
      String::~String(v39);
      String::~String(v40);
      v16 = *(a1 + 56);
      String::String(v38, "UseNative");
      LOBYTE(v16) = SCIDConfig::getBool(v16, v38, 0);
      String::~String(v38);
      if ( (v16 & 1) != 0 )
      {
        v17 = *(a1 + 56);
        String::String(v37, "AccountApiUrl");
        String::String(v36, "https://ingame-staging.id.supercell.com");
        SCIDConfig::setString(v17, v37, v36);
        String::~String(v36);
        String::~String(v37);
        v18 = *(a1 + 56);
        String::String(v35, "SettingsApiUrl");
        String::String(v34, "https://ingame-staging.id.supercell.com");
        SCIDConfig::setString(v18, v35, v34);
        String::~String(v34);
        String::~String(v35);
        v19 = *(a1 + 56);
        String::String(v33, "EventApiUrl");
        String::String(v32, "https://staging.id.supercell.com");
        SCIDConfig::setString(v19, v33, v32);
        String::~String(v32);
        String::~String(v33);
        v20 = *(a1 + 56);
        String::String(v31, "SocialApiUrl");
        String::String(v30, "https://staging.id.supercell.com");
        SCIDConfig::setString(v20, v31, v30);
        String::~String(v30);
        String::~String(v31);
        v21 = *(a1 + 56);
        String::String(v29, "NativeAssetsUrl");
        String::String(v28, "https://ingame-staging.id.supercell.com/assets");
        SCIDConfig::setString(v21, v29, v28);
        String::~String(v28);
        String::~String(v29);
        v22 = *(a1 + 56);
        String::String(v27, "NativeGATrackingId");
        String::String(v26, "UA-110242989-5");
        SCIDConfig::setString(v22, v27, v26);
        String::~String(v26);
        String::~String(v27);
        v23 = *(a1 + 56);
        String::String(v25, "VersionSuffix");
        String::String(v24, "staging");
        SCIDConfig::setString(v23, v25, v24);
        String::~String(v24);
        v15 = v25;
        goto LABEL_10;
      }
    }
    SCIDManager::loadAccounts(a1);
    SCIDManager::migrateFromEmailToSupercellId(a1);
  }
}

//----- (00000000003FCBDC) ----------------------------------------------------
void __fastcall SCIDManager::init(__int64 a1, __int64 *a2)
{
  __int64 v4; // x0
  char Bool; // w21
  _QWORD *v6; // x21
  __int64 *v7; // x22
  __int64 *v8; // x21
  void *String; // x0
  _BYTE v10[16]; // [xsp+0h] [xbp-B0h] BYREF
  _BYTE v11[16]; // [xsp+10h] [xbp-A0h] BYREF
  _DWORD v12[4]; // [xsp+20h] [xbp-90h] BYREF
  _BYTE v13[16]; // [xsp+30h] [xbp-80h] BYREF
  _BYTE v14[16]; // [xsp+40h] [xbp-70h] BYREF
  _BYTE v15[16]; // [xsp+50h] [xbp-60h] BYREF
  _BYTE v16[16]; // [xsp+60h] [xbp-50h] BYREF
  _BYTE v17[16]; // [xsp+70h] [xbp-40h] BYREF
  _DWORD v18[4]; // [xsp+80h] [xbp-30h] BYREF

  String::String(v17, "Game");
  String::String(v16, &str_12_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13610);
  SCIDConfig::getString(a2, v17, v16, v18);
  if ( !v18[0] )
    Debugger::error("SCIDManager::init Game not defined!");
  String::~String(v18);
  String::~String(v16);
  String::~String(v17);
  v4 = *(a1 + 48);
  if ( v4 )
    (*(*v4 + 8LL))(v4);
  *(a1 + 48) = 0;
  String::String(v15, "UseNative");
  Bool = SCIDConfig::getBool(a2, v15, 0);
  String::~String(v15);
  if ( (Bool & 1) != 0 )
  {
    v6 = ___Znwm(0x38u);
    NSCIDManager::NSCIDManager(v6, a1);
  }
  else
  {
    v6 = ___Znwm(0x20u);
    WVSCIDManager::WVSCIDManager(v6, a1);
  }
  v7 = *(a1 + 56);
  *(a1 + 48) = v6;
  if ( v7 )
  {
    SCIDConfig::~SCIDConfig(v7);
    ___ZdlPv(v7);
  }
  *(a1 + 56) = a2;
  String::String(v14, "Enabled");
  *(a1 + 64) = SCIDConfig::getBool(a2, v14) & 1;
  String::~String(v14);
  if ( (LogicDefines::isChineseBuild() & 1) != 0 )
  {
    *(a1 + 64) = 0;
  }
  else if ( *(a1 + 64) )
  {
    SCIDManager::initInstallId(a1);
    v8 = *(a1 + 56);
    String::String(v13, "InstallId");
    SCIDConfig::setString(v8, v13, a1 + 72);
    String::~String(v13);
    String::String(v11, "Environment");
    String = SCIDConfig::getString(a2, v11);
    String::String(v12, String);
    String::~String(v11);
    String::operator=(a1 + 112, &str_12_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13610);
    SCIDManager::setEnvironment(a1, v12);
    String::String(v10, "DisableIngameFriends");
    *(a1 + 144) = (SCIDConfig::getBool(a2, v10, 0) & 1) == 0;
    String::~String(v10);
    (*(**(a1 + 48) + 16LL))(*(a1 + 48));
    String::~String(v12);
  }
}

//----- (00000000003FE528) ----------------------------------------------------
void __fastcall SCIDManager::setLocale(__int64 a1, __int64 a2)
{
  char *v4; // x1
  __int64 *v5; // x19
  _BYTE v6[16]; // [xsp+0h] [xbp-30h] BYREF
  _QWORD v7[2]; // [xsp+10h] [xbp-20h] BYREF

  String::String(v7);
  if ( String::equalsIgnoreCase(a2, "ch") )
  {
    v4 = "cn";
  }
  else
  {
    if ( !String::equalsIgnoreCase(a2, "cht") )
    {
      String::operator=(v7, a2);
      goto LABEL_7;
    }
    v4 = "cnt";
  }
  String::operator=(v7, v4);
LABEL_7:
  v5 = *(a1 + 56);
  String::String(v6, "Locale");
  SCIDConfig::setString(v5, v6, v7);
  String::~String(v6);
  String::~String(v7);
}

//----- (0000000000414894) ----------------------------------------------------
void __fastcall SCIDManager::migrateFromEmailToSupercellId(__int64 a1)
{
  _QWORD *v1; // x8
  _QWORD *v2; // x23
  char v4; // w24
  __int64 v5; // x25
  _DWORD *v6; // x21
  _BYTE v7[16]; // [xsp+0h] [xbp-60h] BYREF
  _BYTE v8[16]; // [xsp+10h] [xbp-50h] BYREF

  v2 = *(a1 + 8);
  v1 = *(a1 + 16);
  if ( v2 != v1 )
  {
    v4 = 0;
    do
    {
      v5 = *v2;
      v6 = (*v2 + 16LL);
      if ( !*v6 )
      {
        String::String(v8, "scid");
        `anonymous namespace'::parseStringFieldFromJwtToken(v7, (v5 + 80), v8);
        String::~String(v8);
        String::operator=(v6, v7);
        String::~String(v7);
        v1 = *(a1 + 16);
        v4 |= *(v5 + 16) != 0;
      }
      ++v2;
    }
    while ( v2 != v1 );
    if ( (v4 & 1) != 0 )
      SCIDManager::saveAccounts(a1);
  }
}

//----- (0000000000463BF0) ----------------------------------------------------
__int64 __fastcall SCIDManager::initInstallId(__int64 a1)
{
  __int64 *KeyValue; // x0
  int *v3; // x19
  __int64 result; // x0
  int v5; // w0
  int v6; // w0
  int v7; // w0
  int v8; // w0
  int v9; // w0
  int v10; // w0
  int v11; // w0
  int v12; // w0
  _QWORD v13[2]; // [xsp+0h] [xbp-40h] BYREF
  int v14[4]; // [xsp+10h] [xbp-30h] BYREF

  KeyValue = KeyCache::getKeyValue(&INSTALL_ID);
  v3 = (a1 + 72);
  result = String::operator=(a1 + 72, KeyValue);
  if ( !*(a1 + 72) )
  {
    StringBuilder::StringBuilder(v14, 8);
    v5 = __rand();
    StringBuilder::append(v14, `anonymous namespace'::randomAlphaNumString(int)::ALPHA_NUM[v5 % 62]);
    v6 = __rand();
    StringBuilder::append(v14, `anonymous namespace'::randomAlphaNumString(int)::ALPHA_NUM[v6 % 62]);
    v7 = __rand();
    StringBuilder::append(v14, `anonymous namespace'::randomAlphaNumString(int)::ALPHA_NUM[v7 % 62]);
    v8 = __rand();
    StringBuilder::append(v14, `anonymous namespace'::randomAlphaNumString(int)::ALPHA_NUM[v8 % 62]);
    v9 = __rand();
    StringBuilder::append(v14, `anonymous namespace'::randomAlphaNumString(int)::ALPHA_NUM[v9 % 62]);
    v10 = __rand();
    StringBuilder::append(v14, `anonymous namespace'::randomAlphaNumString(int)::ALPHA_NUM[v10 % 62]);
    v11 = __rand();
    StringBuilder::append(v14, `anonymous namespace'::randomAlphaNumString(int)::ALPHA_NUM[v11 % 62]);
    v12 = __rand();
    StringBuilder::append(v14, `anonymous namespace'::randomAlphaNumString(int)::ALPHA_NUM[v12 % 62]);
    StringBuilder::toString(v14, v13);
    StringBuilder::~StringBuilder(v14);
    String::operator=(v3, v13);
    String::~String(v13);
    return KeyCache::storeKeyValue(&INSTALL_ID, v3);
  }
  return result;
}

//----- (000000000048B2D4) ----------------------------------------------------
void __fastcall SCIDManager::innerForgetAccount(_QWORD *a1, int *a2, int *a3)
{
  int v3; // w24
  int v4; // w25
  __int64 *KeyValue; // x20
  int v9; // w23
  bool v10; // w20
  __int64 *v11; // x20
  void **v12; // x8
  void **v13; // x23
  void *v14; // x24
  void **v15; // x26
  void *v16; // t1
  void **v17; // x22
  void *v18; // t1
  void **v19; // x8
  signed __int64 v20; // x2
  __int64 v21; // x21
  unsigned __int64 v22; // x9
  __int64 v23; // x11
  signed __int64 v24; // x8
  _BYTE v25[16]; // [xsp+0h] [xbp-B0h] BYREF
  _BYTE v26[16]; // [xsp+10h] [xbp-A0h] BYREF
  _BYTE v27[16]; // [xsp+20h] [xbp-90h] BYREF
  _QWORD v28[2]; // [xsp+30h] [xbp-80h] BYREF
  _QWORD v29[2]; // [xsp+40h] [xbp-70h] BYREF
  _QWORD v30[2]; // [xsp+50h] [xbp-60h] BYREF
  _QWORD v31[2]; // [xsp+60h] [xbp-50h] BYREF

  v3 = *a2;
  v4 = *a3;
  if ( *a2 )
  {
    operator+((a1 + 16), SUPERCELL_ID_CURRENT_ACCOUNT_SUPERCELL_ID, v30);
    KeyValue = KeyCache::getKeyValue(v30);
    String::~String(v30);
    String::String(v27, KeyValue);
    v9 = 1;
    v10 = 1;
    if ( String::equals(a2, v27) )
    {
LABEL_5:
      String::~String(v27);
      goto LABEL_6;
    }
    if ( v4 )
      goto LABEL_4;
  }
  else
  {
    v9 = 0;
    if ( v4 )
    {
LABEL_4:
      operator+((a1 + 16), SUPERCELL_ID_CURRENT_ACCOUNT_EMAIL, v31);
      v11 = KeyCache::getKeyValue(v31);
      String::~String(v31);
      String::String(v26, v11);
      v10 = String::equals(a3, v26);
      String::~String(v26);
      if ( !v9 )
        goto LABEL_6;
      goto LABEL_5;
    }
  }
  v10 = 0;
  if ( (v9 & 1) != 0 )
    goto LABEL_5;
LABEL_6:
  String::String(v25, a3);
  v13 = a1[1];
  v12 = a1[2];
  if ( v12 == v13 )
    goto LABEL_30;
  if ( v3 )
  {
    v14 = *v13;
    if ( !String::equals(*v13 + 16, a2) )
    {
      v15 = v13 + 1;
      while ( !v4 || !String::equals(v14 + 32, a3) )
      {
        if ( v15 == a1[2] )
          goto LABEL_30;
        v13 = v15;
        v16 = *v15++;
        v14 = v16;
        if ( String::equals(v16 + 16, a2) )
        {
          v13 = v15 - 1;
          if ( v14 )
            goto LABEL_26;
          goto LABEL_27;
        }
      }
    }
LABEL_25:
    if ( v14 )
    {
LABEL_26:
      SCIDAccount::~SCIDAccount(v14);
      ___ZdlPv(v14);
    }
LABEL_27:
    v19 = a1[2];
    v20 = v19 - (v13 + 1);
    v21 = v20 >> 3;
    if ( v19 != v13 + 1 )
      __memmove(v13, v13 + 1, v20);
    a1[2] = &v13[v21];
    SCIDManager::saveAccounts(a1);
    goto LABEL_30;
  }
  if ( !v4 )
  {
    v22 = ((v12 - v13 - 8) >> 3) + 1;
    if ( v22 < 2 )
      goto LABEL_37;
    v13 += v22 & 0x3FFFFFFFFFFFFFFELL;
    v23 = v22 & 0x3FFFFFFFFFFFFFFELL;
    do
      v23 -= 2;
    while ( v23 );
    if ( v22 != (v22 & 0x3FFFFFFFFFFFFFFELL) )
    {
LABEL_37:
      v24 = v12 - v13;
      do
        v24 -= 8LL;
      while ( v24 );
    }
    goto LABEL_30;
  }
  v14 = *v13;
  if ( String::equals(*v13 + 32, a3) )
    goto LABEL_25;
  v17 = v13 + 1;
  while ( v17 != a1[2] )
  {
    v18 = *v17++;
    v14 = v18;
    if ( String::equals(v18 + 32, a3) )
    {
      v13 = v17 - 1;
      goto LABEL_25;
    }
  }
LABEL_30:
  if ( v10 )
  {
    operator+((a1 + 16), SUPERCELL_ID_CURRENT_ACCOUNT_SUPERCELL_ID, v28);
    KeyCache::removeKeyValue(v28);
    String::~String(v28);
    operator+((a1 + 16), SUPERCELL_ID_CURRENT_ACCOUNT_EMAIL, v29);
    KeyCache::removeKeyValue(v29);
    String::~String(v29);
  }
  (*(*a1 + 136LL))(a1, v25);
  String::~String(v25);
}
// 11F81B8: using guessed type _DWORD SUPERCELL_ID_CURRENT_ACCOUNT_SUPERCELL_ID[4];
// 11FBFA0: using guessed type _DWORD SUPERCELL_ID_CURRENT_ACCOUNT_EMAIL[4];

//----- (00000000004944A0) ----------------------------------------------------
void __fastcall SCIDManager::clearDeeplinkPayload(__int64 a1)
{
  _DWORD v2[4]; // [xsp+0h] [xbp-20h] BYREF

  String::String(v2, &str_12_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13610);
  String::operator=(a1 + 88, v2);
  *(a1 + 104) = v2[0] != 0;
  String::~String(v2);
}

//----- (000000000053888C) ----------------------------------------------------
void __fastcall SCIDManager::debugClearAllData(__int64 a1, __int64 a2)
{
  const char *v3[2]; // [xsp+0h] [xbp-A0h] BYREF
  _QWORD v4[2]; // [xsp+10h] [xbp-90h] BYREF
  _QWORD v5[2]; // [xsp+20h] [xbp-80h] BYREF
  _QWORD v6[2]; // [xsp+30h] [xbp-70h] BYREF
  _QWORD v7[2]; // [xsp+40h] [xbp-60h] BYREF
  _QWORD v8[2]; // [xsp+50h] [xbp-50h] BYREF
  _QWORD v9[2]; // [xsp+60h] [xbp-40h] BYREF
  _BYTE v10[4]; // [xsp+70h] [xbp-30h] BYREF
  _QWORD v11[2]; // [xsp+80h] [xbp-20h] BYREF

  String::toUpperCase(a2, v10);
  String::format(v11, "SCID_%s_", v3[0]);
  String::~String(v10);
  operator+(v11, HAS_USED_SUPERCELL_ACCOUNT, v9);
  KeyCache::removeKeyValue(v9);
  String::~String(v9);
  operator+(v11, SUPERCELL_ID_ACCOUNTS, v8);
  KeyCache::removeKeyValue(v8);
  String::~String(v8);
  operator+(v11, SUPERCELL_ID_CURRENT_ACCOUNT_SUPERCELL_ID, v7);
  KeyCache::removeKeyValue(v7);
  String::~String(v7);
  operator+(v11, SUPERCELL_ID_CURRENT_ACCOUNT_EMAIL, v6);
  KeyCache::removeKeyValue(v6);
  String::~String(v6);
  operator+(v11, SCIDManager::PENDING_LOGIN_KEY, v5);
  KeyCache::removeKeyValue(v5);
  String::~String(v5);
  operator+(v11, SCIDManager::PENDING_REGISTRATION_KEY, v4);
  KeyCache::removeKeyValue(v4);
  String::~String(v4);
  operator+(v11, SCIDManager::TUTORIAL_COMPLETE_KEY, v3);
  KeyCache::removeKeyValue(v3);
  String::~String(v3);
  KeyCache::removeKeyValue(&INSTALL_ID);
  String::operator=(a1 + 88, &str_12_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13610);
  *(a1 + 104) = 0;
  String::~String(v11);
}
// 11F2F40: using guessed type _DWORD SCIDManager::PENDING_REGISTRATION_KEY[4];
// 11F74A0: using guessed type _DWORD SUPERCELL_ID_ACCOUNTS[4];
// 11F74C8: using guessed type _DWORD HAS_USED_SUPERCELL_ACCOUNT[4];
// 11F81B8: using guessed type _DWORD SUPERCELL_ID_CURRENT_ACCOUNT_SUPERCELL_ID[4];
// 11FBFA0: using guessed type _DWORD SUPERCELL_ID_CURRENT_ACCOUNT_EMAIL[4];
// 11FC010: using guessed type _DWORD SCIDManager::TUTORIAL_COMPLETE_KEY[4];
// 120A778: using guessed type _DWORD SCIDManager::PENDING_LOGIN_KEY[4];

//----- (0000000000541B94) ----------------------------------------------------
__int64 __fastcall SCIDManager::logOutFromAllDevicesSuccess(__int64 a1)
{
  __int64 CurrentAccount; // x0

  CurrentAccount = SCIDManager::getCurrentAccount(a1);
  if ( CurrentAccount )
    *(CurrentAccount + 96) = 0;
  return (*(*a1 + 144LL))(a1);
}

//----- (00000000005616F4) ----------------------------------------------------
void __fastcall SCIDManager::clearCurrentAccount(__int64 a1)
{
  __int64 v1; // x19
  _QWORD v2[2]; // [xsp+0h] [xbp-30h] BYREF
  _QWORD v3[2]; // [xsp+10h] [xbp-20h] BYREF

  v1 = a1 + 128;
  operator+(a1 + 128, SUPERCELL_ID_CURRENT_ACCOUNT_SUPERCELL_ID, v2);
  KeyCache::removeKeyValue(v2);
  String::~String(v2);
  operator+(v1, SUPERCELL_ID_CURRENT_ACCOUNT_EMAIL, v3);
  KeyCache::removeKeyValue(v3);
  String::~String(v3);
}
// 11F81B8: using guessed type _DWORD SUPERCELL_ID_CURRENT_ACCOUNT_SUPERCELL_ID[4];
// 11FBFA0: using guessed type _DWORD SUPERCELL_ID_CURRENT_ACCOUNT_EMAIL[4];

//----- (00000000005704DC) ----------------------------------------------------
void __fastcall SCIDManager::loadAccounts(_QWORD *a1)
{
  __int64 *v1; // x8
  __int64 *v2; // x21
  void *v4; // x20
  __int64 *KeyValue; // x20
  __int64 v6; // x0
  __int64 v7; // x20
  __int64 Keys; // x0
  __int64 v9; // x21
  __int64 v10; // x26
  __int64 v11; // x27
  __int64 JSONObject; // x0
  __int64 v13; // x23
  __int64 v14; // x22
  __int64 *v15; // x8
  __int64 *v16; // x9
  _BYTE *v17; // x23
  signed __int64 v18; // x24
  __int64 v19; // x28
  __int64 v20; // x8
  unsigned __int64 v21; // x8
  unsigned __int64 v22; // x20
  char *v23; // x25
  __int64 *v24; // x28
  char *v25; // x20
  _QWORD *v26; // x28
  void *v27; // x0
  __int64 v28; // [xsp+8h] [xbp-78h]
  _DWORD v29[4]; // [xsp+10h] [xbp-70h] BYREF
  _QWORD v30[2]; // [xsp+20h] [xbp-60h] BYREF

  v2 = a1[1];
  v1 = a1[2];
  if ( v2 != v1 )
  {
    do
    {
      v4 = *v2;
      if ( *v2 )
      {
        SCIDAccount::~SCIDAccount(*v2);
        ___ZdlPv(v4);
        v1 = a1[2];
      }
      ++v2;
    }
    while ( v2 != v1 );
    v2 = a1[1];
  }
  a1[2] = v2;
  operator+((a1 + 16), SUPERCELL_ID_ACCOUNTS, v30);
  KeyValue = KeyCache::getKeyValue(v30);
  String::~String(v30);
  String::String(v29, KeyValue);
  v6 = LogicJSONParser::parseJSONObject(v29);
  if ( v6 )
  {
    v7 = v6;
    Keys = LogicJSONObject::getKeys(v6);
    if ( *(Keys + 12) >= 1 )
    {
      v9 = Keys;
      v10 = 0;
      v11 = 0;
      v28 = v7;
      do
      {
        JSONObject = LogicJSONObject::getJSONObject(v7, *v9 + v10);
        if ( JSONObject )
        {
          v13 = JSONObject;
          v14 = ___Znwm(0x68u);
          SCIDAccount::SCIDAccount(v14);
          SCIDAccount::load(v14, v13);
          if ( !*(v14 + 32) && !*(v14 + 48) )
          {
            SCIDAccount::~SCIDAccount(v14);
            v27 = v14;
LABEL_31:
            ___ZdlPv(v27);
            goto LABEL_11;
          }
          v16 = a1[2];
          v15 = a1[3];
          if ( v16 == v15 )
          {
            v17 = a1[1];
            v18 = v16 - v17;
            v19 = (v16 - v17) >> 3;
            if ( (v19 + 1) >> 61 )
              goto LABEL_35;
            v20 = v15 - v17;
            if ( (v20 >> 3) <= 0xFFFFFFFFFFFFFFELL )
            {
              v21 = v20 >> 2;
              if ( v21 >= v19 + 1 )
                v22 = v21;
              else
                v22 = v19 + 1;
              if ( v22 )
              {
                if ( v22 >> 61 )
LABEL_35:
                  __abort();
LABEL_25:
                v23 = ___Znwm(8 * v22);
              }
              else
              {
                v23 = 0;
              }
              v24 = &v23[8 * v19];
              v25 = &v23[8 * v22];
              *v24 = v14;
              v26 = v24 + 1;
              if ( v18 >= 1 )
                __memcpy(v23, v17, v18);
              a1[1] = v23;
              a1[2] = v26;
              a1[3] = v25;
              v7 = v28;
              if ( !v17 )
                goto LABEL_11;
              v27 = v17;
              goto LABEL_31;
            }
            v22 = 0x1FFFFFFFFFFFFFFFLL;
            goto LABEL_25;
          }
          *v16 = v14;
          a1[2] = v16 + 1;
        }
LABEL_11:
        ++v11;
        v10 += 16;
      }
      while ( v11 < *(v9 + 12) );
    }
    (*(*v7 + 16LL))(v7);
    (*(*v7 + 8LL))(v7);
  }
  String::~String(v29);
}
// 11F74A0: using guessed type _DWORD SUPERCELL_ID_ACCOUNTS[4];

//----- (00000000005D8630) ----------------------------------------------------
__int64 __fastcall SCIDManager::requestConnectedGames(__int64 a1)
{
  __int64 v2; // x0
  __int64 (__fastcall *v3)(__int64); // x1

  if ( *(a1 + 64) && ((*(*a1 + 48LL))(a1) & 1) != 0 )
  {
    v2 = *(a1 + 48);
    v3 = *(*v2 + 120LL);
  }
  else
  {
    v2 = a1;
    v3 = *(*a1 + 296LL);
  }
  return v3(v2);
}

//----- (00000000005DBCD0) ----------------------------------------------------
void __fastcall SCIDManager::completeClaimShopItem(__int64 a1, __int64 a2)
{
  _BYTE v4[16]; // [xsp+0h] [xbp-30h] BYREF
  _BYTE v5[16]; // [xsp+10h] [xbp-20h] BYREF

  if ( *(a1 + 64) && ((*(*a1 + 48LL))(a1) & 1) != 0 )
  {
    (*(**(a1 + 48) + 136LL))(*(a1 + 48), a2);
  }
  else
  {
    String::String(v5, a2);
    String::String(v4, "scid_disabled");
    (*(*a1 + 312LL))(a1, v5, v4);
    String::~String(v4);
    String::~String(v5);
  }
}

//----- (00000000005EA504) ----------------------------------------------------
void __fastcall SCIDManager::setItem(__int64 a1, _DWORD *a2, __int64 a3)
{
  _QWORD v4[2]; // [xsp+0h] [xbp-20h] BYREF

  operator+(a1 + 128, a2, v4);
  KeyCache::storeKeyValue(v4, a3);
  String::~String(v4);
}

//----- (0000000000621124) ----------------------------------------------------
bool __fastcall SCIDManager::isConnected(__int64 a1)
{
  return SCIDManager::getCurrentAccount(a1) != 0;
}

//----- (00000000006252CC) ----------------------------------------------------
__int64 __fastcall SCIDManager::setNotificationsAllowed(__int64 a1, char a2)
{
  return (*(**(a1 + 48) + 176LL))(*(a1 + 48), a2 & 1);
}

//----- (0000000000629F30) ----------------------------------------------------
void __fastcall SCIDManager::setShopItems(__int64 a1, int a2, __int64 a3, int a4, __int64 a5, int a6, __int64 a7)
{
  __int64 *v7; // x27
  __int64 v8; // x28
  __int64 i; // x23
  __int64 v14; // x21
  __int64 v15; // x25
  __int64 v16; // x25
  __int64 v17; // x28
  __int64 v18; // x21
  __int64 v19; // x28
  __int64 v20; // x21
  __int64 v21; // x25
  __int64 v22; // x22
  __int64 v23; // x21

  v7 = (a1 + 192);
  v8 = *(a1 + 192);
  for ( i = *(a1 + 200); v8 != i; String::~String(i) )
    i -= 24;
  v14 = *(a1 + 216);
  v15 = *(a1 + 224);
  for ( *(a1 + 200) = v8; v14 != v15; v15 -= 80 )
  {
    String::~String(v15 - 16);
    String::~String(v15 - 32);
    String::~String(v15 - 48);
    String::~String(v15 - 64);
    String::~String(v15 - 80);
  }
  v16 = *(a1 + 240);
  v17 = *(a1 + 248);
  for ( *(a1 + 224) = v14; v16 != v17; v17 -= 48 )
  {
    String::~String(v17 - 16);
    String::~String(v17 - 32);
    String::~String(v17 - 48);
  }
  *(a1 + 248) = v16;
  std::vector<SCIDShopProduct>::reserve(v7, a2);
  if ( a2 >= 1 )
  {
    v18 = a2;
    do
    {
      v19 = *(a1 + 200);
      if ( v19 == *(a1 + 208) )
      {
        std::vector<SCIDShopProduct>::__push_back_slow_path<SCIDShopProduct const&>(v7, a3);
      }
      else
      {
        String::String(*(a1 + 200), a3);
        *(v19 + 16) = *(a3 + 16);
        *(a1 + 200) = v19 + 24;
      }
      --v18;
      a3 += 24;
    }
    while ( v18 );
  }
  std::vector<SCIDShopDonation>::reserve((a1 + 216), a4);
  if ( a4 >= 1 )
  {
    v20 = a4;
    do
    {
      v21 = *(a1 + 224);
      if ( v21 == *(a1 + 232) )
      {
        std::vector<SCIDShopDonation>::__push_back_slow_path<SCIDShopDonation const&>((a1 + 216), a5);
      }
      else
      {
        String::String(*(a1 + 224), a5);
        String::String(v21 + 16, a5 + 16);
        String::String(v21 + 32, a5 + 32);
        String::String(v21 + 48, a5 + 48);
        String::String(v21 + 64, a5 + 64);
        *(a1 + 224) = v21 + 80;
      }
      --v20;
      a5 += 80;
    }
    while ( v20 );
  }
  std::vector<SCIDShopClaimInProgress>::reserve((a1 + 240), a6);
  if ( a6 >= 1 )
  {
    v22 = a6;
    do
    {
      v23 = *(a1 + 248);
      if ( v23 == *(a1 + 256) )
      {
        std::vector<SCIDShopClaimInProgress>::__push_back_slow_path<SCIDShopClaimInProgress const&>((a1 + 240), a7);
      }
      else
      {
        String::String(*(a1 + 248), a7);
        String::String(v23 + 16, a7 + 16);
        String::String(v23 + 32, a7 + 32);
        *(a1 + 248) = v23 + 48;
      }
      --v22;
      a7 += 48;
    }
    while ( v22 );
  }
}

//----- (000000000062C5E4) ----------------------------------------------------
void __fastcall SCIDManager::openWindow(__int64 a1, __int64 a2)
{
  int v4; // w8
  _DWORD v5[4]; // [xsp+0h] [xbp-20h] BYREF

  if ( !*(a1 + 104) )
  {
    String::String(v5, &str_12_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13610);
    String::operator=(a1 + 88, v5);
    *(a1 + 104) = v5[0] != 0;
    String::~String(v5);
  }
  v4 = *(a1 + 64);
  *(a1 + 104) = 0;
  if ( v4 && (String::equals(a2, "login") || ((*(*a1 + 48LL))(a1) & 1) != 0) )
    (*(**(a1 + 48) + 32LL))(*(a1 + 48), a2);
}

//----- (00000000006339A4) ----------------------------------------------------
void __fastcall SCIDManager::innerLoadAccount(__int64 a1, int *a2, _DWORD *a3, signed int *a4, char a5)
{
  char v10; // w8
  __int64 *v11; // x25
  int v12; // w8
  __int64 v13; // x24
  __int64 *v14; // x8
  __int64 *v15; // x9
  _BOOL4 v16; // w23
  _BYTE *v17; // x25
  signed __int64 v18; // x2
  __int64 v19; // x11
  __int64 v20; // x8
  unsigned __int64 v21; // x8
  unsigned __int64 v22; // x28
  signed __int64 v23; // x26
  char *v24; // x0
  char *v25; // x27
  __int64 *v26; // x26
  char *v27; // x28
  _QWORD *v28; // x26
  __int64 v29; // [xsp+8h] [xbp-A8h]
  _BYTE v30[16]; // [xsp+10h] [xbp-A0h] BYREF
  _DWORD v31[4]; // [xsp+20h] [xbp-90h] BYREF
  _QWORD v32[2]; // [xsp+30h] [xbp-80h] BYREF
  _QWORD v33[2]; // [xsp+40h] [xbp-70h] BYREF
  _BYTE v34[16]; // [xsp+50h] [xbp-60h] BYREF

  if ( *a2 || *a3 )
  {
    v10 = 0;
    if ( *a4 )
      goto LABEL_4;
LABEL_16:
    Debugger::warning();
    return;
  }
  Debugger::warning();
  v10 = 1;
  if ( !*a4 )
    goto LABEL_16;
LABEL_4:
  if ( (v10 & 1) != 0 )
    return;
  String::String(v34, "scid");
  `anonymous namespace'::parseStringFieldFromJwtToken(v31, a4, v34);
  String::~String(v34);
  v11 = *(a1 + 8);
  if ( v11 != *(a1 + 16) )
  {
    v12 = *a2;
    if ( v31[0] )
    {
      if ( v12 )
      {
        while ( 1 )
        {
          v13 = *v11;
          if ( String::equals(*v11 + 16, v31) || String::equals(v13 + 32, a2) )
            break;
          if ( ++v11 == *(a1 + 16) )
            goto LABEL_22;
        }
      }
      else
      {
        while ( 1 )
        {
          v13 = *v11;
          if ( String::equals(*v11 + 16, v31) )
            break;
          if ( ++v11 == *(a1 + 16) )
            goto LABEL_22;
        }
      }
    }
    else
    {
      if ( !v12 )
        goto LABEL_22;
      while ( 1 )
      {
        v13 = *v11;
        if ( String::equals(*v11 + 32, a2) )
          break;
        if ( ++v11 == *(a1 + 16) )
          goto LABEL_22;
      }
    }
    if ( v13 )
      goto LABEL_39;
  }
LABEL_22:
  v13 = ___Znwm(0x68u);
  SCIDAccount::SCIDAccount(v13);
  v15 = *(a1 + 16);
  v14 = *(a1 + 24);
  if ( v15 == v14 )
  {
    v17 = *(a1 + 8);
    v18 = v15 - v17;
    v19 = (v15 - v17) >> 3;
    if ( (v19 + 1) >> 61 )
      goto LABEL_32;
    v20 = v14 - v17;
    if ( (v20 >> 3) > 0xFFFFFFFFFFFFFFELL )
    {
      v29 = (v15 - v17) >> 3;
      v23 = v15 - v17;
      v22 = 0x1FFFFFFFFFFFFFFFLL;
    }
    else
    {
      v21 = v20 >> 2;
      if ( v21 >= v19 + 1 )
        v22 = v21;
      else
        v22 = v19 + 1;
      if ( !v22 )
      {
        v25 = 0;
        goto LABEL_35;
      }
      v23 = v15 - v17;
      v29 = (v15 - v17) >> 3;
      if ( v22 >> 61 )
LABEL_32:
        __abort();
    }
    v24 = ___Znwm(8 * v22);
    v19 = v29;
    v25 = v24;
    v18 = v23;
LABEL_35:
    v26 = &v25[8 * v19];
    v27 = &v25[8 * v22];
    *v26 = v13;
    v28 = v26 + 1;
    if ( v18 >= 1 )
      __memcpy(v25, v17, v18);
    *(a1 + 8) = v25;
    *(a1 + 16) = v28;
    *(a1 + 24) = v27;
    if ( v17 )
      ___ZdlPv(v17);
LABEL_39:
    if ( (a5 & 1) == 0 )
      goto LABEL_24;
LABEL_40:
    v16 = ((*(a1 + 16) - *(a1 + 8)) >> 3) < 51;
    goto LABEL_41;
  }
  *v15 = v13;
  *(a1 + 16) = v15 + 1;
  if ( (a5 & 1) != 0 )
    goto LABEL_40;
LABEL_24:
  v16 = 0;
LABEL_41:
  String::String(v30, &str_12_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13610);
  String::operator=(v13, v30);
  String::~String(v30);
  String::operator=(v13 + 16, v31);
  String::operator=(v13 + 32, a2);
  String::operator=(v13 + 48, a3);
  String::operator=(v13 + 80, a4);
  *(v13 + 96) = v16;
  SCIDManager::setCurrentAccount(a1, v13);
  SCIDManager::saveAccounts(a1);
  operator+(a1 + 128, SCIDManager::PENDING_LOGIN_KEY, v32);
  KeyCache::removeKeyValue(v32);
  String::~String(v32);
  operator+(a1 + 128, SCIDManager::PENDING_REGISTRATION_KEY, v33);
  KeyCache::removeKeyValue(v33);
  String::~String(v33);
  (*(**(a1 + 48) + 48LL))(*(a1 + 48), 0);
  (*(*a1 + 128LL))(a1, a2, a4, v16);
  String::~String(v31);
}
// 11F2F40: using guessed type _DWORD SCIDManager::PENDING_REGISTRATION_KEY[4];
// 120A778: using guessed type _DWORD SCIDManager::PENDING_LOGIN_KEY[4];

//----- (0000000000636178) ----------------------------------------------------
__int64 __fastcall SCIDManager::getAccount(__int64 a1, _DWORD *a2, int *a3)
{
  char *v3; // x8
  char *v4; // x23
  int v5; // w24
  __int64 v9; // x21
  unsigned __int64 v10; // x9
  __int64 v11; // x11
  signed __int64 v12; // x8

  v4 = *(a1 + 8);
  v3 = *(a1 + 16);
  if ( v4 == v3 )
    return 0;
  v5 = *a3;
  if ( !*a2 )
  {
    if ( v5 )
    {
      while ( 1 )
      {
        v9 = *v4;
        if ( String::equals(*v4 + 32LL, a3) )
          break;
        v4 += 8;
        if ( v4 == *(a1 + 16) )
          return 0;
      }
      return v9;
    }
    v10 = ((v3 - v4 - 8) >> 3) + 1;
    if ( v10 < 2 )
      goto LABEL_16;
    v4 += 8 * (v10 & 0x3FFFFFFFFFFFFFFELL);
    v11 = v10 & 0x3FFFFFFFFFFFFFFELL;
    do
      v11 -= 2;
    while ( v11 );
    if ( v10 != (v10 & 0x3FFFFFFFFFFFFFFELL) )
    {
LABEL_16:
      v12 = v3 - v4;
      do
        v12 -= 8LL;
      while ( v12 );
    }
    return 0;
  }
  while ( 1 )
  {
    v9 = *v4;
    if ( String::equals(*v4 + 16LL, a2) || v5 && String::equals(v9 + 32, a3) )
      break;
    v4 += 8;
    if ( v4 == *(a1 + 16) )
      return 0;
  }
  return v9;
}

//----- (0000000000639070) ----------------------------------------------------
__int64 __fastcall SCIDManager::showErrorPopup(__int64 result)
{
  if ( *(result + 64) )
    return (*(**(result + 48) + 152LL))(*(result + 48));
  return result;
}

//----- (0000000000662CAC) ----------------------------------------------------
bool __fastcall SCIDManager::existsItem(__int64 a1, _DWORD *a2)
{
  bool exists; // w19
  _QWORD v4[2]; // [xsp+0h] [xbp-20h] BYREF

  operator+(a1 + 128, a2, v4);
  exists = KeyCache::existsKeyValue(v4);
  String::~String(v4);
  return exists;
}

//----- (00000000006B6DC8) ----------------------------------------------------
__int64 __fastcall SCIDManager::closeWindow(__int64 a1, char a2)
{
  _QWORD v5[2]; // [xsp+0h] [xbp-40h] BYREF
  _QWORD v6[2]; // [xsp+10h] [xbp-30h] BYREF

  if ( (a2 & 1) == 0 )
  {
    operator+(a1 + 128, SCIDManager::PENDING_LOGIN_KEY, v5);
    KeyCache::removeKeyValue(v5);
    String::~String(v5);
    operator+(a1 + 128, SCIDManager::PENDING_REGISTRATION_KEY, v6);
    KeyCache::removeKeyValue(v6);
    String::~String(v6);
  }
  return (*(**(a1 + 48) + 48LL))(*(a1 + 48), a2 & 1);
}
// 11F2F40: using guessed type _DWORD SCIDManager::PENDING_REGISTRATION_KEY[4];
// 120A778: using guessed type _DWORD SCIDManager::PENDING_LOGIN_KEY[4];

//----- (00000000006FD234) ----------------------------------------------------
char *__usercall SCIDManager::getCurrentAccountEmail@<X0>(__int64 a1@<X0>, __int64 a2@<X8>)
{
  __int64 *KeyValue; // x20
  _QWORD v5[2]; // [xsp+0h] [xbp-20h] BYREF

  operator+(a1 + 128, SUPERCELL_ID_CURRENT_ACCOUNT_EMAIL, v5);
  KeyValue = KeyCache::getKeyValue(v5);
  String::~String(v5);
  return String::String(a2, KeyValue);
}
// 11FBFA0: using guessed type _DWORD SUPERCELL_ID_CURRENT_ACCOUNT_EMAIL[4];

//----- (0000000000703558) ----------------------------------------------------
__int64 __fastcall SCIDManager::requestImageDataForAvatarString(__int64 a1)
{
  return (*(**(a1 + 48) + 160LL))(*(a1 + 48));
}

//----- (000000000070CC48) ----------------------------------------------------
__int64 __fastcall SCIDManager::logOut(__int64 a1)
{
  __int64 CurrentAccount; // x0
  __int64 v3; // x20
  __int64 v4; // x0
  _QWORD v6[2]; // [xsp+0h] [xbp-50h] BYREF
  _QWORD v7[2]; // [xsp+10h] [xbp-40h] BYREF
  _QWORD v8[2]; // [xsp+20h] [xbp-30h] BYREF
  _QWORD v9[2]; // [xsp+30h] [xbp-20h] BYREF

  CurrentAccount = SCIDManager::getCurrentAccount(a1);
  if ( CurrentAccount )
  {
    v3 = CurrentAccount;
    if ( *(CurrentAccount + 96) )
    {
      v4 = (*(*a1 + 96LL))(a1);
      String::operator=(v3 + 64, v4);
      SCIDManager::saveAccounts(a1);
    }
    else
    {
      SCIDManager::innerForgetAccount(a1, (CurrentAccount + 16), (CurrentAccount + 32));
    }
  }
  operator+(a1 + 128, SUPERCELL_ID_CURRENT_ACCOUNT_SUPERCELL_ID, v8);
  KeyCache::removeKeyValue(v8);
  String::~String(v8);
  operator+(a1 + 128, SUPERCELL_ID_CURRENT_ACCOUNT_EMAIL, v9);
  KeyCache::removeKeyValue(v9);
  String::~String(v9);
  *(a1 + 145) = 0;
  *(a1 + 148) = 0;
  operator+(a1 + 128, SCIDManager::PENDING_LOGIN_KEY, v6);
  KeyCache::removeKeyValue(v6);
  String::~String(v6);
  operator+(a1 + 128, SCIDManager::PENDING_REGISTRATION_KEY, v7);
  KeyCache::removeKeyValue(v7);
  String::~String(v7);
  return (*(**(a1 + 48) + 48LL))(*(a1 + 48), 0);
}
// 11F2F40: using guessed type _DWORD SCIDManager::PENDING_REGISTRATION_KEY[4];
// 11F81B8: using guessed type _DWORD SUPERCELL_ID_CURRENT_ACCOUNT_SUPERCELL_ID[4];
// 11FBFA0: using guessed type _DWORD SUPERCELL_ID_CURRENT_ACCOUNT_EMAIL[4];
// 120A778: using guessed type _DWORD SCIDManager::PENDING_LOGIN_KEY[4];

//----- (000000000072FA1C) ----------------------------------------------------
char *__usercall SCIDManager::getSupercellID@<X0>(__int64 a1@<X0>, __int64 a2@<X8>)
{
  __int64 CurrentAccount; // x0
  void *v4; // x1

  CurrentAccount = SCIDManager::getCurrentAccount(a1);
  if ( CurrentAccount )
    v4 = (CurrentAccount + 16);
  else
    v4 = &EMPTY_STRING;
  return String::String(a2, v4);
}

//----- (000000000073E614) ----------------------------------------------------
__int64 __fastcall SCIDManager::SCIDManager(__int64 a1)
{
  __int64 result; // x0

  *(a1 + 16) = 0;
  *(a1 + 24) = 0;
  *a1 = off_D3EA78;
  *(a1 + 8) = 0;
  String::String((a1 + 32));
  String::String((a1 + 72));
  String::String((a1 + 88));
  String::String((a1 + 112));
  String::String((a1 + 128));
  String::String((a1 + 152));
  String::String((a1 + 168));
  *(a1 + 256) = 0;
  *(a1 + 224) = 0u;
  *(a1 + 240) = 0u;
  *(a1 + 192) = 0u;
  *(a1 + 208) = 0u;
  *(a1 + 144) = 1;
  String::operator=(a1 + 112, &str_12_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13610);
  String::operator=(a1 + 128, &str_12_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13610);
  String::operator=(a1 + 72, &str_12_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13610);
  *(a1 + 104) = 0;
  *(a1 + 48) = 0;
  *(a1 + 56) = 0;
  *(a1 + 64) = 0;
  String::operator=(a1 + 88, &str_12_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13610);
  *(a1 + 145) = 0;
  *(a1 + 148) = 0;
  String::operator=(a1 + 152, &str_12_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13610);
  result = String::operator=(a1 + 168, &str_12_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13610);
  *(a1 + 184) = 1;
  return result;
}
// D3EA78: using guessed type void (__fastcall *off_D3EA78[2])(SCIDManager *__hidden this);

//----- (000000000076702C) ----------------------------------------------------
void __fastcall SCIDManager::preload(__int64 a1)
{
  __int64 *v2; // x20
  _BYTE v3[16]; // [xsp+0h] [xbp-20h] BYREF

  if ( *(a1 + 64) && !*(a1 + 65) && ((*(*a1 + 48LL))(a1) & 1) != 0 )
  {
    v2 = *(a1 + 56);
    *(a1 + 65) = 1;
    String::String(v3, "PreloadingEnabled");
    LOBYTE(v2) = SCIDConfig::getBool(v2, v3);
    String::~String(v3);
    if ( (v2 & 1) != 0 )
      (*(**(a1 + 48) + 104LL))(*(a1 + 48));
  }
}

//----- (00000000007FA0A0) ----------------------------------------------------
char *__usercall SCIDManager::getCurrentAccountSupercellId@<X0>(__int64 a1@<X0>, __int64 a2@<X8>)
{
  __int64 *KeyValue; // x20
  _QWORD v5[2]; // [xsp+0h] [xbp-20h] BYREF

  operator+(a1 + 128, SUPERCELL_ID_CURRENT_ACCOUNT_SUPERCELL_ID, v5);
  KeyValue = KeyCache::getKeyValue(v5);
  String::~String(v5);
  return String::String(a2, KeyValue);
}
// 11F81B8: using guessed type _DWORD SUPERCELL_ID_CURRENT_ACCOUNT_SUPERCELL_ID[4];

//----- (0000000000866860) ----------------------------------------------------
void __fastcall SCIDManager::saveAccounts(__int64 a1)
{
  __int64 v2; // x19
  __int64 *i; // x8
  __int64 *v4; // x24
  __int64 v5; // x23
  __int64 v6; // x22
  double v7; // d0
  _QWORD v8[2]; // [xsp+0h] [xbp-70h] BYREF
  int v9[4]; // [xsp+10h] [xbp-60h] BYREF
  _DWORD v10[4]; // [xsp+20h] [xbp-50h] BYREF
  _QWORD v11[2]; // [xsp+30h] [xbp-40h] BYREF

  v2 = ___Znwm(0x28u);
  LogicJSONObject::LogicJSONObject(v2);
  v4 = *(a1 + 8);
  for ( i = *(a1 + 16); v4 != i; ++v4 )
  {
    v5 = *v4;
    if ( *v4 && (*(v5 + 32) || *(v5 + 48)) )
    {
      v6 = SCIDAccount::save(*v4, 0);
      String::String(v10, v5 + 16);
      if ( !v10[0] )
        String::operator=(v10, v5 + 32);
      LogicJSONObject::put(v2, v10, v6);
      String::~String(v10);
      i = *(a1 + 16);
    }
  }
  v7 = StringBuilder::StringBuilder(v9);
  (*(*v2 + 32LL))(v2, v9, v7);
  StringBuilder::toString(v9, v8);
  operator+(a1 + 128, SUPERCELL_ID_ACCOUNTS, v11);
  KeyCache::storeKeyValue(v11, v8);
  String::~String(v11);
  String::~String(v8);
  (*(*v2 + 16LL))(v2);
  (*(*v2 + 8LL))(v2);
  StringBuilder::~StringBuilder(v9);
}
// 11F74A0: using guessed type _DWORD SUPERCELL_ID_ACCOUNTS[4];

//----- (0000000000890BA4) ----------------------------------------------------
void __usercall SCIDManager::getAccounts(__int64 a1@<X0>, _QWORD *a2@<X8>)
{
  __int64 *v3; // x24
  __int64 v5; // x21
  __int64 v6; // x22

  *a2 = 0;
  a2[1] = 0;
  a2[2] = 0;
  v3 = *(a1 + 8);
  if ( v3 != *(a1 + 16) )
  {
    v5 = *v3;
    if ( *v3 )
      goto LABEL_7;
    while ( ++v3 != *(a1 + 16) )
    {
      v5 = *v3;
      if ( *v3 )
      {
LABEL_7:
        if ( *(v5 + 32) || *(v5 + 48) )
        {
          v6 = a2[1];
          if ( v6 == a2[2] )
          {
            std::vector<SCIDAccount>::__push_back_slow_path<SCIDAccount const&>(a2, v5);
          }
          else
          {
            String::String(a2[1], v5);
            String::String(v6 + 16, v5 + 16);
            String::String(v6 + 32, v5 + 32);
            String::String(v6 + 48, v5 + 48);
            String::String(v6 + 64, v5 + 64);
            String::String(v6 + 80, v5 + 80);
            *(v6 + 96) = *(v5 + 96);
            a2[1] = v6 + 104;
          }
        }
      }
    }
  }
}

//----- (0000000000890FCC) ----------------------------------------------------
// Alternative name is '_ZN11SCIDManagerD1Ev'
void __fastcall SCIDManager::~SCIDManager(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x24
  __int64 *v4; // x8
  __int64 *v5; // x21
  void *v6; // x20
  __int64 *v7; // x20
  char *v8; // x27
  char *v9; // x28
  char *v10; // x0
  __int64 v11; // x27
  __int64 v12; // x28
  void *v13; // x0
  __int64 v14; // x27
  __int64 v15; // x26
  void *v16; // x0
  void *v17; // x0

  *a1 = off_D3EA78;
  v3 = a1 + 48;
  v2 = *(a1 + 48);
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v5 = *(a1 + 8);
  v4 = *(a1 + 16);
  *(a1 + 48) = 0;
  if ( v5 != v4 )
  {
    do
    {
      v6 = *v5;
      if ( *v5 )
      {
        SCIDAccount::~SCIDAccount(*v5);
        ___ZdlPv(v6);
        v4 = *(a1 + 16);
      }
      ++v5;
    }
    while ( v5 != v4 );
    v5 = *(a1 + 8);
  }
  v7 = *(a1 + 56);
  *(a1 + 16) = v5;
  if ( v7 )
  {
    SCIDConfig::~SCIDConfig(v7);
    ___ZdlPv(v7);
  }
  *(a1 + 56) = 0;
  *(a1 + 144) = 1;
  String::operator=(a1 + 112, &str_12_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13610);
  String::operator=(a1 + 128, &str_12_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13610);
  String::operator=(a1 + 72, &str_12_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13610);
  *(a1 + 104) = 0;
  *v3 = 0;
  *(v3 + 8) = 0;
  *(v3 + 16) = 0;
  String::operator=(a1 + 88, &str_12_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13610);
  *(a1 + 145) = 0;
  *(a1 + 148) = 0;
  String::operator=(a1 + 152, &str_12_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13610);
  String::operator=(a1 + 168, &str_12_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13610);
  v8 = *(a1 + 240);
  *(a1 + 184) = 1;
  if ( v8 )
  {
    v9 = *(a1 + 248);
    if ( v9 == v8 )
    {
      v10 = v8;
    }
    else
    {
      do
      {
        String::~String((v9 - 16));
        String::~String((v9 - 32));
        String::~String((v9 - 48));
        v9 -= 48;
      }
      while ( v8 != v9 );
      v10 = *(a1 + 240);
    }
    *(a1 + 248) = v8;
    ___ZdlPv(v10);
  }
  v11 = *(a1 + 216);
  if ( v11 )
  {
    v12 = *(a1 + 224);
    if ( v12 == v11 )
    {
      v13 = *(a1 + 216);
    }
    else
    {
      do
      {
        String::~String(v12 - 16);
        String::~String(v12 - 32);
        String::~String(v12 - 48);
        String::~String(v12 - 64);
        String::~String(v12 - 80);
        v12 -= 80;
      }
      while ( v11 != v12 );
      v13 = *(a1 + 216);
    }
    *(a1 + 224) = v11;
    ___ZdlPv(v13);
  }
  v14 = *(a1 + 192);
  if ( v14 )
  {
    v15 = *(a1 + 200);
    if ( v15 == v14 )
    {
      v16 = *(a1 + 192);
    }
    else
    {
      do
      {
        v15 -= 24;
        String::~String(v15);
      }
      while ( v14 != v15 );
      v16 = *(a1 + 192);
    }
    *(a1 + 200) = v14;
    ___ZdlPv(v16);
  }
  String::~String(a1 + 168);
  String::~String(a1 + 152);
  String::~String(a1 + 128);
  String::~String(a1 + 112);
  String::~String(a1 + 88);
  String::~String(a1 + 72);
  String::~String(a1 + 32);
  v17 = *(a1 + 8);
  if ( v17 )
  {
    *(a1 + 16) = v17;
    ___ZdlPv(v17);
  }
}
// D3EA78: using guessed type void (__fastcall *off_D3EA78[2])(SCIDManager *__hidden this);

//----- (0000000000896BD0) ----------------------------------------------------
__int64 __fastcall SCIDManager::update(_QWORD **a1)
{
  int v2; // w8
  _BYTE v4[16]; // [xsp+0h] [xbp-30h] BYREF
  _DWORD v5[4]; // [xsp+10h] [xbp-20h] BYREF

  if ( *(a1 + 104) && (((*a1)[2])(a1) & 1) != 0 )
  {
    String::String(v4, &str_12_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13610);
    if ( !*(a1 + 104) )
    {
      String::String(v5, &str_12_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13610);
      String::operator=((a1 + 11), v5);
      *(a1 + 104) = v5[0] != 0;
      String::~String(v5);
    }
    v2 = *(a1 + 64);
    *(a1 + 104) = 0;
    if ( v2 && (String::equals(v4, "login") || (((*a1)[6])(a1) & 1) != 0) )
      (*(*a1[6] + 32LL))(a1[6], v4);
    String::~String(v4);
  }
  return (*(*a1[6] + 96LL))(a1[6]);
}

//----- (00000000008A1840) ----------------------------------------------------
__int64 __fastcall SCIDManager::accountBindingFailed(__int64 a1)
{
  __int64 v1; // x20
  __int64 *KeyValue; // x21
  __int64 *v4; // x20
  int v6[4]; // [xsp+0h] [xbp-60h] BYREF
  int v7[4]; // [xsp+10h] [xbp-50h] BYREF
  _QWORD v8[2]; // [xsp+20h] [xbp-40h] BYREF
  _QWORD v9[2]; // [xsp+30h] [xbp-30h] BYREF

  v1 = a1 + 128;
  operator+(a1 + 128, SUPERCELL_ID_CURRENT_ACCOUNT_SUPERCELL_ID, v8);
  KeyValue = KeyCache::getKeyValue(v8);
  String::~String(v8);
  String::String(v7, KeyValue);
  operator+(v1, SUPERCELL_ID_CURRENT_ACCOUNT_EMAIL, v9);
  v4 = KeyCache::getKeyValue(v9);
  String::~String(v9);
  String::String(v6, v4);
  SCIDManager::innerForgetAccount(a1, v7, v6);
  String::~String(v6);
  String::~String(v7);
  return (*(**(a1 + 48) + 72LL))(*(a1 + 48));
}
// 11F81B8: using guessed type _DWORD SUPERCELL_ID_CURRENT_ACCOUNT_SUPERCELL_ID[4];
// 11FBFA0: using guessed type _DWORD SUPERCELL_ID_CURRENT_ACCOUNT_EMAIL[4];

//----- (00000000008C0A24) ----------------------------------------------------
__int64 __fastcall SCIDManager::logOutFromAllDevicesFailed(__int64 a1)
{
  return (*(**(a1 + 48) + 88LL))(*(a1 + 48));
}

//----- (00000000008D8C30) ----------------------------------------------------
__int64 __fastcall SCIDManager::getVersionString(__int64 a1)
{
  return (*(**(a1 + 48) + 192LL))(*(a1 + 48));
}

//----- (00000000008F0E7C) ----------------------------------------------------
void *__fastcall SCIDManager::getSupercellIDToken(__int64 a1)
{
  __int64 CurrentAccount; // x0

  CurrentAccount = SCIDManager::getCurrentAccount(a1);
  if ( CurrentAccount )
    return (CurrentAccount + 80);
  else
    return &EMPTY_STRING;
}

//----- (0000000000909AE4) ----------------------------------------------------
void *SCIDManager::getPlayerId()
{
  return &s_emptyString;
}

//----- (0000000000911A78) ----------------------------------------------------
__int64 __fastcall SCIDManager::isWindowOpen(__int64 a1)
{
  return (*(**(a1 + 48) + 56LL))(*(a1 + 48));
}

//----- (0000000000916390) ----------------------------------------------------
void __fastcall SCIDManager::openPublicProfile(__int64 a1, __int64 a2)
{
  int v4; // w8
  _DWORD v5[4]; // [xsp+0h] [xbp-20h] BYREF

  String::String(v5, &str_12_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13610);
  String::operator=(a1 + 88, v5);
  *(a1 + 104) = v5[0] != 0;
  String::~String(v5);
  v4 = *(a1 + 64);
  *(a1 + 104) = 0;
  if ( v4 )
  {
    if ( ((*(*a1 + 48LL))(a1) & 1) != 0 )
      (*(**(a1 + 48) + 40LL))(*(a1 + 48), a2);
  }
}

//----- (00000000009299C8) ----------------------------------------------------
void *SCIDManager::getGameAccountNickname()
{
  return &s_emptyString;
}

//----- (000000000093D210) ----------------------------------------------------
void __fastcall SCIDManager::removeItem(__int64 a1, _DWORD *a2)
{
  _QWORD v2[2]; // [xsp+0h] [xbp-10h] BYREF

  operator+(a1 + 128, a2, v2);
  KeyCache::removeKeyValue(v2);
  String::~String(v2);
}

//----- (000000000096EE08) ----------------------------------------------------
void __usercall SCIDManager::getGameAccountPID(__int64 a1@<X0>, __int64 a2@<X8>)
{
  signed int *v3; // x20
  _BYTE v4[16]; // [xsp+0h] [xbp-20h] BYREF

  v3 = (*(*a1 + 24LL))(a1);
  String::String(v4, "pid");
  `anonymous namespace'::parseStringFieldFromJwtToken(a2, v3, v4);
  String::~String(v4);
}

//----- (000000000097AF58) ----------------------------------------------------
void __fastcall SCIDManager::claimShopItem(__int64 a1, __int64 a2)
{
  _BYTE v4[16]; // [xsp+0h] [xbp-40h] BYREF
  _BYTE v5[16]; // [xsp+10h] [xbp-30h] BYREF
  _BYTE v6[16]; // [xsp+20h] [xbp-20h] BYREF

  if ( *(a1 + 64) && ((*(*a1 + 48LL))(a1) & 1) != 0 )
  {
    (*(**(a1 + 48) + 128LL))(*(a1 + 48), a2);
  }
  else
  {
    String::String(v6, a2);
    String::String(v5, &str_12_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13610);
    String::String(v4, "scid_disabled");
    (*(*a1 + 304LL))(a1, v6, v5, v4);
    String::~String(v4);
    String::~String(v5);
    String::~String(v6);
  }
}

//----- (000000000097C418) ----------------------------------------------------
__int64 __fastcall SCIDManager::accountAlreadyBound(__int64 a1)
{
  return (*(**(a1 + 48) + 80LL))(*(a1 + 48));
}

//----- (00000000009A91EC) ----------------------------------------------------
__int64 SCIDManager::gameShowsDonationReceivedNotification()
{
  return 0;
}

//----- (00000000009B8210) ----------------------------------------------------
__int64 SCIDManager::isSelfHelpPortalAvailable()
{
  return 0;
}

//----- (00000000009CAA70) ----------------------------------------------------
__int64 SCIDManager::isSfxEnabled()
{
  return 0;
}

//----- (00000000009D24B0) ----------------------------------------------------
__int64 SCIDManager::isSCIDEnabledForGameAccount()
{
  return 1;
}

//----- (00000000009F8D88) ----------------------------------------------------
void __usercall SCIDManager::getIngameFriends(_QWORD *a1@<X8>)
{
  *a1 = 0;
  a1[1] = 0;
  a1[2] = 0;
}

//----- (0000000000A053C0) ----------------------------------------------------
__int64 SCIDManager::allowOpenWindow()
{
  return 1;
}

//----- (0000000000A55950) ----------------------------------------------------
__int64 __fastcall SCIDManager::setNotificationBadge(__int64 result, char a2, int a3)
{
  *(result + 145) = a2 & 1;
  *(result + 148) = a3;
  return result;
}

//----- (0000000000A578FC) ----------------------------------------------------
__int64 __fastcall SCIDManager::friendsChanged(__int64 a1)
{
  return (*(*a1 + 256LL))(a1);
}

//----- (0000000000A59674) ----------------------------------------------------
__int64 SCIDManager::isYoungPlayer()
{
  return 0;
}

//----- (0000000000A5CB6C) ----------------------------------------------------
__int64 SCIDManager::isSocialFeatureEnabled()
{
  return 0;
}

//----- (0000000000A5F1C8) ----------------------------------------------------
__int64 SCIDManager::isPersonalisedOffersEnabled()
{
  return 0;
}

//----- (0000000000A651EC) ----------------------------------------------------
__int64 SCIDManager::useCAPTCHA()
{
  return 0;
}
