//
// Group: Offline
// Total functions: 17
//

//----- (00000000001ACBF4) ----------------------------------------------------
void Offline::destructInstance()
{
  if ( Offline::sm_pInstance )
    ___ZdlPv(Offline::sm_pInstance);
  Offline::sm_pInstance = 0;
}
// 11EFDA0: using guessed type __int64 Offline::sm_pInstance;

//----- (00000000001CDF44) ----------------------------------------------------
__int64 Offline::getSelectedSkinForHero()
{
  return 0;
}

//----- (000000000023BA68) ----------------------------------------------------
__int64 Offline::getOfflineHeroUnlockMode()
{
  return 1;
}

//----- (0000000000259F9C) ----------------------------------------------------
__int64 __fastcall Offline::handleDebugCommand(__int64 a1, __int64 a2)
{
  return LogicDebugCommand::getDebugAction(a2);
}

//----- (00000000002AC364) ----------------------------------------------------
void Offline::clearOfflineSettings()
{
  ServerConnection::removeKeyValue(BRAWLER);
}
// 11FBD88: using guessed type _DWORD BRAWLER[4];

//----- (0000000000361E68) ----------------------------------------------------
__int64 Offline::getCurrentPreviewAnim()
{
  unsigned int v0; // w19
  _QWORD v2[3]; // [xsp+8h] [xbp-28h] BYREF

  v2[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( ServerConnection::existsKeyValue(PREVIEW_CURR_ANIM) )
  {
    ServerConnection::getKeyValue(PREVIEW_CURR_ANIM, v2);
    v0 = LogicStringUtil::convertToInt(v2);
    String::~String(v2);
  }
  else
  {
    return -1;
  }
  return v0;
}
// 11F72E0: using guessed type _DWORD PREVIEW_CURR_ANIM[4];

//----- (000000000041C22C) ----------------------------------------------------
void Offline::setOfflineModeIndex()
{
  int v0; // [xsp+0h] [xbp-30h]
  _QWORD v1[3]; // [xsp+8h] [xbp-28h] BYREF

  v1[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::format(v1, "%i", v0);
  ServerConnection::storeKeyValue(OFFLINE_GAME_MODE_INDEX, v1);
  String::~String(v1);
}
// 41C254: variable 'v0' is possibly undefined
// 11F31F8: using guessed type _DWORD OFFLINE_GAME_MODE_INDEX[4];

//----- (000000000044FDF0) ----------------------------------------------------
void Offline::setOfflineLocationIndex()
{
  int v0; // [xsp+0h] [xbp-30h]
  _QWORD v1[3]; // [xsp+8h] [xbp-28h] BYREF

  v1[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::format(v1, "%i", v0);
  ServerConnection::storeKeyValue(OFFLINE_LOCATION_INDEX, v1);
  String::~String(v1);
}
// 44FE18: variable 'v0' is possibly undefined
// 11F6AC0: using guessed type _DWORD OFFLINE_LOCATION_INDEX[4];

//----- (00000000005686E0) ----------------------------------------------------
void Offline::setPreviewAnims()
{
  int v0; // [xsp+0h] [xbp-50h]
  int v1; // [xsp+0h] [xbp-50h]
  _QWORD v2[2]; // [xsp+8h] [xbp-48h] BYREF
  _QWORD v3[3]; // [xsp+18h] [xbp-38h] BYREF

  v3[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::format(v3, "%i", v0);
  ServerConnection::storeKeyValue(PREVIEW_CURR_ANIM, v3);
  String::~String(v3);
  String::format(v2, "%i", v1);
  ServerConnection::storeKeyValue(PREVIEW_NEXT_ANIM, v2);
  String::~String(v2);
}
// 568714: variable 'v0' is possibly undefined
// 56873C: variable 'v1' is possibly undefined
// 11F72E0: using guessed type _DWORD PREVIEW_CURR_ANIM[4];
// 11FBBE8: using guessed type _DWORD PREVIEW_NEXT_ANIM[4];

//----- (0000000000634BD8) ----------------------------------------------------
void __usercall Offline::getPreviewSkinNames(__int64 *a1@<X8>)
{
  int v2; // w0
  int v3; // w20
  int v4; // w21
  unsigned __int64 v5; // x21
  unsigned __int64 v6; // x20
  _BYTE v7[16]; // [xsp+8h] [xbp-58h] BYREF
  _BYTE v8[16]; // [xsp+18h] [xbp-48h] BYREF
  _QWORD v9[3]; // [xsp+28h] [xbp-38h] BYREF

  v9[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  *a1 = 0;
  a1[1] = 0;
  a1[2] = 0;
  if ( ServerConnection::existsKeyValue(PREVIEW_SKINS) )
  {
    ServerConnection::getKeyValue(PREVIEW_SKINS, v9);
    if ( LODWORD(v9[0]) )
    {
      v2 = String::indexOf(v9, 59, 0);
      if ( v2 == -1 )
      {
        v4 = 0;
      }
      else
      {
        v3 = v2;
        v4 = 0;
        do
        {
          String::substring(v9, v4, v3, v8);
          v5 = a1[1];
          if ( v5 >= a1[2] )
          {
            std::vector<String>::__push_back_slow_path<String>(a1, v8);
          }
          else
          {
            String::String(a1[1], v8);
            a1[1] = v5 + 16;
          }
          String::~String(v8);
          v4 = v3 + 1;
          v3 = String::indexOf(v9, 59, v3 + 1);
        }
        while ( v3 != -1 );
      }
      String::substring(v9, v4, v7);
      v6 = a1[1];
      if ( v6 >= a1[2] )
      {
        std::vector<String>::__push_back_slow_path<String>(a1, v7);
      }
      else
      {
        String::String(a1[1], v7);
        a1[1] = v6 + 16;
      }
      String::~String(v7);
    }
    String::~String(v9);
  }
}
// 11FC138: using guessed type _DWORD PREVIEW_SKINS[4];

//----- (00000000006867F0) ----------------------------------------------------
void __fastcall Offline::setPreviewSkins(__int64 a1, __int64 a2)
{
  __int64 v3; // x22
  __int64 v4; // x23
  _DWORD v5[4]; // [xsp+8h] [xbp-58h] BYREF
  int v6[4]; // [xsp+18h] [xbp-48h] BYREF
  __int64 v7; // [xsp+28h] [xbp-38h]

  v7 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v6, &str_21_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6530);
  if ( *(a2 + 12) >= 1 )
  {
    v3 = 0;
    v4 = 0;
    while ( 1 )
    {
      String::operator+=(v6, (*a2 + v3));
      ++v4;
      v3 += 24;
      if ( v4 >= *(a2 + 12) )
        break;
      if ( v4 )
      {
        String::String(v5, ";");
        String::operator+=(v6, v5);
        String::~String(v5);
      }
    }
  }
  if ( v6[0] )
    ServerConnection::storeKeyValue(PREVIEW_SKINS, v6);
  else
    ServerConnection::removeKeyValue(PREVIEW_SKINS);
  String::~String(v6);
}
// 11FC138: using guessed type _DWORD PREVIEW_SKINS[4];

//----- (00000000006AEFA0) ----------------------------------------------------
__int64 Offline::getSelectedHero()
{
  return 0;
}

//----- (00000000006D4B24) ----------------------------------------------------
__int64 Offline::getOfflineLocationIndex()
{
  unsigned int v0; // w19
  _QWORD v2[3]; // [xsp+8h] [xbp-28h] BYREF

  v2[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( ServerConnection::existsKeyValue(OFFLINE_LOCATION_INDEX) )
  {
    ServerConnection::getKeyValue(OFFLINE_LOCATION_INDEX, v2);
    v0 = LogicStringUtil::convertToInt(v2);
    String::~String(v2);
  }
  else
  {
    return 0;
  }
  return v0;
}
// 11F6AC0: using guessed type _DWORD OFFLINE_LOCATION_INDEX[4];

//----- (0000000000766154) ----------------------------------------------------
__int64 Offline::getSelectedStarPowerForHero()
{
  return 0;
}

//----- (00000000007CCDAC) ----------------------------------------------------
__int64 Offline::getOfflineModeIndex()
{
  unsigned int v0; // w19
  _QWORD v2[3]; // [xsp+8h] [xbp-28h] BYREF

  v2[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( ServerConnection::existsKeyValue(OFFLINE_GAME_MODE_INDEX) )
  {
    ServerConnection::getKeyValue(OFFLINE_GAME_MODE_INDEX, v2);
    v0 = LogicStringUtil::convertToInt(v2);
    String::~String(v2);
  }
  else
  {
    return 0;
  }
  return v0;
}
// 11F31F8: using guessed type _DWORD OFFLINE_GAME_MODE_INDEX[4];

//----- (0000000000869B00) ----------------------------------------------------
__int64 Offline::constructInstance()
{
  __int64 result; // x0

  result = ___Znwm(1u);
  Offline::sm_pInstance = result;
  return result;
}
// 11EFDA0: using guessed type __int64 Offline::sm_pInstance;

//----- (0000000000979A44) ----------------------------------------------------
__int64 Offline::getNextPreviewAnim()
{
  unsigned int v0; // w19
  _QWORD v2[3]; // [xsp+8h] [xbp-28h] BYREF

  v2[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( ServerConnection::existsKeyValue(PREVIEW_NEXT_ANIM) )
  {
    ServerConnection::getKeyValue(PREVIEW_NEXT_ANIM, v2);
    v0 = LogicStringUtil::convertToInt(v2);
    String::~String(v2);
  }
  else
  {
    return -1;
  }
  return v0;
}
// 11FBBE8: using guessed type _DWORD PREVIEW_NEXT_ANIM[4];
