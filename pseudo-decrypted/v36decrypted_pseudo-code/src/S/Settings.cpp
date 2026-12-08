//
// Group: Settings
// Total functions: 62
//

//----- (0000000000195590) ----------------------------------------------------
long double Settings::getUltiScale()
{
  long double v0; // q8
  _QWORD v2[3]; // [xsp+8h] [xbp-28h] BYREF

  v2[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( ServerConnection::existsKeyValue(SETTING_SUPER_SCALE) )
  {
    ServerConnection::getKeyValue(SETTING_SUPER_SCALE, v2);
    *&v0 = LogicStringUtil::convertToInt(v2) * 0.01;
    String::~String(v2);
  }
  else
  {
    LODWORD(v0) = -1.0;
  }
  return v0;
}
// 19560C: variable 'v0' is possibly undefined
// 11F36A0: using guessed type _DWORD SETTING_SUPER_SCALE[4];

//----- (000000000019E498) ----------------------------------------------------
void Settings::setPvpSeen()
{
  _BYTE v0[16]; // [xsp+8h] [xbp-38h] BYREF
  _QWORD v1[3]; // [xsp+18h] [xbp-28h] BYREF

  v1[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( ServerConnection::sm_pInstance )
  {
    operator+(&SETTING_PVP_SEEN, &ServerConnection::ACCOUNT_POSTFIX[4 * *(ServerConnection::sm_pInstance + 24)], v1);
    String::String(v0, "TRUE");
    ServerConnection::storeKeyValue(v1, v0);
    String::~String(v0);
    String::~String(v1);
  }
}
// 11EEED8: using guessed type __int64 ServerConnection::sm_pInstance;
// 11FBEC8: using guessed type _DWORD ServerConnection::ACCOUNT_POSTFIX[4];

//----- (00000000001CCFE8) ----------------------------------------------------
float32x2_t *__fastcall Settings::getScreenDimensions(__int64 a1)
{
  return Settings::getCoordinates(a1, SETTING_CONTROLS_DIMENSIONS);
}
// 11F8278: using guessed type _DWORD SETTING_CONTROLS_DIMENSIONS[4];

//----- (00000000001CD784) ----------------------------------------------------
void __fastcall Settings::setButtonAlign(__int64 a1, int a2)
{
  _QWORD v2[3]; // [xsp+8h] [xbp-28h] BYREF

  v2[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  LogicStringUtil::intToString(a2, 0, v2);
  ServerConnection::storeKeyValue(SETTING_BUTTON_ALIGN, v2);
  String::~String(v2);
}
// 11F3688: using guessed type _DWORD SETTING_BUTTON_ALIGN[4];

//----- (0000000000218628) ----------------------------------------------------
void Settings::setMovementScale()
{
  int v0; // [xsp+0h] [xbp-30h]
  _QWORD v1[3]; // [xsp+8h] [xbp-28h] BYREF

  v1[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::format(v1, "%i", v0);
  ServerConnection::storeKeyValue(SETTING_CONTROL_SCALE, v1);
  String::~String(v1);
}
// 218660: variable 'v0' is possibly undefined
// 11F63F0: using guessed type _DWORD SETTING_CONTROL_SCALE[4];

//----- (000000000021AE5C) ----------------------------------------------------
void Settings::setMovementOpacity()
{
  int v0; // [xsp+0h] [xbp-30h]
  _QWORD v1[3]; // [xsp+8h] [xbp-28h] BYREF

  v1[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::format(v1, "%i", v0);
  ServerConnection::storeKeyValue(SETTING_CONTROL_OPACITY, v1);
  String::~String(v1);
}
// 21AE94: variable 'v0' is possibly undefined
// 11FBCB0: using guessed type _DWORD SETTING_CONTROL_OPACITY[4];

//----- (0000000000224128) ----------------------------------------------------
float32x2_t *__fastcall Settings::getMovementPosition(__int64 a1)
{
  return Settings::getCoordinates(a1, SETTING_CONTROL_POSITION);
}
// 1202620: using guessed type _DWORD SETTING_CONTROL_POSITION[4];

//----- (000000000025F908) ----------------------------------------------------
long double Settings::getShootOpacity()
{
  long double v0; // q8
  _QWORD v2[3]; // [xsp+8h] [xbp-28h] BYREF

  v2[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( ServerConnection::existsKeyValue(SETTING_SHOOT_OPACITY) )
  {
    ServerConnection::getKeyValue(SETTING_SHOOT_OPACITY, v2);
    *&v0 = LogicStringUtil::convertToInt(v2) * 0.01;
    String::~String(v2);
  }
  else
  {
    LODWORD(v0) = -1.0;
  }
  return v0;
}
// 25F984: variable 'v0' is possibly undefined
// 11EFF98: using guessed type _DWORD SETTING_SHOOT_OPACITY[4];

//----- (000000000027FA08) ----------------------------------------------------
long double Settings::getAccessoryOpacity()
{
  long double v0; // q8
  _QWORD v2[3]; // [xsp+8h] [xbp-28h] BYREF

  v2[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( ServerConnection::existsKeyValue(SETTING_ACCESSORY_OPACITY) )
  {
    ServerConnection::getKeyValue(SETTING_ACCESSORY_OPACITY, v2);
    *&v0 = LogicStringUtil::convertToInt(v2) * 0.01;
    String::~String(v2);
  }
  else
  {
    LODWORD(v0) = -1.0;
  }
  return v0;
}
// 27FA84: variable 'v0' is possibly undefined
// 11F8258: using guessed type _DWORD SETTING_ACCESSORY_OPACITY[4];

//----- (0000000000286D74) ----------------------------------------------------
void __usercall Settings::getSelectedLanguage(_QWORD *a1@<X8>)
{
  if ( ServerConnection::existsKeyValue(SETTING_LANGUAGE) )
    ServerConnection::getKeyValue(SETTING_LANGUAGE, a1);
  else
    String::String(a1, &str_54_44838203_a45f_46c9_9ec2_b0f70bb8a77f_238);
}
// 11F7698: using guessed type _DWORD SETTING_LANGUAGE[4];

//----- (00000000002DAAAC) ----------------------------------------------------
void __fastcall Settings::setLastPlayedEventSlot(__int64 a1, int a2)
{
  _QWORD v3[2]; // [xsp+8h] [xbp-38h] BYREF
  _QWORD v4[3]; // [xsp+18h] [xbp-28h] BYREF

  v4[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( ServerConnection::sm_pInstance )
  {
    operator+(&SETTING_LAST_SLOT, &ServerConnection::ACCOUNT_POSTFIX[4 * *(ServerConnection::sm_pInstance + 24)], v4);
    LogicStringUtil::intToString(a2, 0, v3);
    ServerConnection::storeKeyValue(v4, v3);
    String::~String(v3);
    String::~String(v4);
  }
}
// 11EEED8: using guessed type __int64 ServerConnection::sm_pInstance;
// 11FBEC8: using guessed type _DWORD ServerConnection::ACCOUNT_POSTFIX[4];

//----- (00000000002E62A8) ----------------------------------------------------
__int64 Settings::getRankedSorting()
{
  _DWORD *v0; // x19
  bool exists; // w20
  unsigned int v2; // w19
  _QWORD v4[2]; // [xsp+8h] [xbp-58h] BYREF
  _QWORD v5[2]; // [xsp+18h] [xbp-48h] BYREF
  _QWORD v6[3]; // [xsp+28h] [xbp-38h] BYREF

  v6[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( ServerConnection::sm_pInstance
    && (v0 = &ServerConnection::ACCOUNT_POSTFIX[4 * *(ServerConnection::sm_pInstance + 24)],
        operator+(&SETTING_RANKED_SORT, v0, v6),
        exists = ServerConnection::existsKeyValue(v6),
        String::~String(v6),
        exists) )
  {
    operator+(&SETTING_RANKED_SORT, v0, v4);
    ServerConnection::getKeyValue(v4, v5);
    v2 = LogicStringUtil::convertToInt(v5);
    String::~String(v5);
    String::~String(v4);
  }
  else
  {
    return 0;
  }
  return v2;
}
// 11EEED8: using guessed type __int64 ServerConnection::sm_pInstance;
// 11FBEC8: using guessed type _DWORD ServerConnection::ACCOUNT_POSTFIX[4];

//----- (00000000003911CC) ----------------------------------------------------
float32x2_t *__fastcall Settings::getShootPosition(__int64 a1)
{
  return Settings::getCoordinates(a1, SETTING_SHOOT_POSITION);
}
// 11F9970: using guessed type _DWORD SETTING_SHOOT_POSITION[4];

//----- (00000000003A6974) ----------------------------------------------------
__int64 Settings::constructInstance()
{
  __int64 result; // x0

  result = ___Znwm(1u);
  Settings::sm_pInstance = result;
  return result;
}
// 11F4C30: using guessed type __int64 Settings::sm_pInstance;

//----- (00000000003ED084) ----------------------------------------------------
__int64 Settings::getLastPage()
{
  _DWORD *v0; // x19
  bool exists; // w20
  unsigned int v2; // w19
  _QWORD v4[2]; // [xsp+8h] [xbp-58h] BYREF
  _QWORD v5[2]; // [xsp+18h] [xbp-48h] BYREF
  _QWORD v6[3]; // [xsp+28h] [xbp-38h] BYREF

  v6[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( ServerConnection::sm_pInstance
    && (v0 = &ServerConnection::ACCOUNT_POSTFIX[4 * *(ServerConnection::sm_pInstance + 24)],
        operator+(&SETTING_LAST_PAGE, v0, v6),
        exists = ServerConnection::existsKeyValue(v6),
        String::~String(v6),
        exists) )
  {
    operator+(&SETTING_LAST_PAGE, v0, v4);
    ServerConnection::getKeyValue(v4, v5);
    v2 = LogicStringUtil::convertToInt(v5);
    String::~String(v5);
    String::~String(v4);
  }
  else
  {
    return 0;
  }
  return v2;
}
// 11EEED8: using guessed type __int64 ServerConnection::sm_pInstance;
// 11FBEC8: using guessed type _DWORD ServerConnection::ACCOUNT_POSTFIX[4];

//----- (00000000003F6C8C) ----------------------------------------------------
void Settings::setAccessoryScale()
{
  int v0; // [xsp+0h] [xbp-30h]
  _QWORD v1[3]; // [xsp+8h] [xbp-28h] BYREF

  v1[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::format(v1, "%i", v0);
  ServerConnection::storeKeyValue(SETTING_ACCESSORY_SCALE, v1);
  String::~String(v1);
}
// 3F6CC4: variable 'v0' is possibly undefined
// 11EE6A8: using guessed type _DWORD SETTING_ACCESSORY_SCALE[4];

//----- (00000000003FEF24) ----------------------------------------------------
long double Settings::getMovementOpacity()
{
  long double v0; // q8
  _QWORD v2[3]; // [xsp+8h] [xbp-28h] BYREF

  v2[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( ServerConnection::existsKeyValue(SETTING_CONTROL_OPACITY) )
  {
    ServerConnection::getKeyValue(SETTING_CONTROL_OPACITY, v2);
    *&v0 = LogicStringUtil::convertToInt(v2) * 0.01;
    String::~String(v2);
  }
  else
  {
    LODWORD(v0) = -1.0;
  }
  return v0;
}
// 3FEFA0: variable 'v0' is possibly undefined
// 11FBCB0: using guessed type _DWORD SETTING_CONTROL_OPACITY[4];

//----- (00000000004133D4) ----------------------------------------------------
float32x2_t *__fastcall Settings::getCoordinates(__int64 a1, _DWORD *a2)
{
  int v3; // w0
  int v4; // w19
  unsigned int v5; // w20
  unsigned int v6; // w21
  float32x2_t *v7; // x19
  char v9[16]; // [xsp+8h] [xbp-58h] BYREF
  char v10[16]; // [xsp+18h] [xbp-48h] BYREF
  _QWORD v11[3]; // [xsp+28h] [xbp-38h] BYREF

  v11[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !ServerConnection::existsKeyValue(a2) )
    return 0;
  ServerConnection::getKeyValue(a2, v11);
  v3 = String::indexOf(v11, 58);
  if ( v3 == -1 )
  {
    v7 = 0;
  }
  else
  {
    v4 = v3;
    String::substring(v11, 0, v3, v10);
    v5 = LogicStringUtil::convertToInt(v10);
    String::~String(v10);
    String::substring(v11, v4 + 1, v9);
    v6 = LogicStringUtil::convertToInt(v9);
    String::~String(v9);
    v7 = ___Znwm(8u);
    v7->n64_u64[0] = vmul_f32(vcvt_f32_s32(__PAIR64__(v6, v5)), vdup_n_s32(0x3C23D70Au)).n64_u64[0];
  }
  String::~String(v11);
  return v7;
}

//----- (000000000042C9D4) ----------------------------------------------------
void __fastcall Settings::clearSettingsByType(int a1)
{
  _DWORD *v1; // x19
  _QWORD v2[2]; // [xsp+8h] [xbp-98h] BYREF
  _QWORD v3[2]; // [xsp+18h] [xbp-88h] BYREF
  _QWORD v4[2]; // [xsp+28h] [xbp-78h] BYREF
  _QWORD v5[2]; // [xsp+38h] [xbp-68h] BYREF
  _QWORD v6[2]; // [xsp+48h] [xbp-58h] BYREF
  _QWORD v7[2]; // [xsp+58h] [xbp-48h] BYREF
  _QWORD v8[2]; // [xsp+68h] [xbp-38h] BYREF
  _QWORD v9[3]; // [xsp+78h] [xbp-28h] BYREF

  v1 = &ServerConnection::ACCOUNT_POSTFIX[4 * a1];
  v9[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  operator+(&SETTING_LAST_SLOT, v1, v9);
  ServerConnection::removeKeyValue(v9);
  String::~String(v9);
  operator+(SETTING_BUTTON_ALIGN, v1, v8);
  ServerConnection::removeKeyValue(v8);
  String::~String(v8);
  operator+(&SETTING_PVP_SEEN, v1, v7);
  ServerConnection::removeKeyValue(v7);
  String::~String(v7);
  operator+(&SETTING_CLUB_TAB, v1, v6);
  ServerConnection::removeKeyValue(v6);
  String::~String(v6);
  operator+(&SETTING_LAST_EMOJIS, v1, v5);
  ServerConnection::removeKeyValue(v5);
  String::~String(v5);
  operator+(&SETTING_HERO_SORT, v1, v4);
  ServerConnection::removeKeyValue(v4);
  String::~String(v4);
  operator+(&SETTING_HERO_SORT_QUESTS, v1, v3);
  ServerConnection::removeKeyValue(v3);
  String::~String(v3);
  operator+(&SETTING_LAST_PAGE, v1, v2);
  ServerConnection::removeKeyValue(v2);
  String::~String(v2);
}
// 11F3688: using guessed type _DWORD SETTING_BUTTON_ALIGN[4];
// 11FBEC8: using guessed type _DWORD ServerConnection::ACCOUNT_POSTFIX[4];

//----- (0000000000442430) ----------------------------------------------------
void __fastcall Settings::storeFloat(__int64 a1, _DWORD *a2)
{
  int v3; // [xsp+0h] [xbp-30h]
  _QWORD v4[3]; // [xsp+8h] [xbp-28h] BYREF

  v4[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::format(v4, "%i", v3);
  ServerConnection::storeKeyValue(a2, v4);
  String::~String(v4);
}
// 44246C: variable 'v3' is possibly undefined

//----- (0000000000452258) ----------------------------------------------------
void Settings::setUltiScale()
{
  int v0; // [xsp+0h] [xbp-30h]
  _QWORD v1[3]; // [xsp+8h] [xbp-28h] BYREF

  v1[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::format(v1, "%i", v0);
  ServerConnection::storeKeyValue(SETTING_SUPER_SCALE, v1);
  String::~String(v1);
}
// 452290: variable 'v0' is possibly undefined
// 11F36A0: using guessed type _DWORD SETTING_SUPER_SCALE[4];

//----- (0000000000475EB8) ----------------------------------------------------
void __fastcall Settings::setOwnClubTab(__int64 a1, int a2)
{
  _QWORD v3[2]; // [xsp+8h] [xbp-38h] BYREF
  _QWORD v4[3]; // [xsp+18h] [xbp-28h] BYREF

  v4[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( ServerConnection::sm_pInstance )
  {
    operator+(&SETTING_CLUB_TAB, &ServerConnection::ACCOUNT_POSTFIX[4 * *(ServerConnection::sm_pInstance + 24)], v4);
    LogicStringUtil::intToString(a2, 0, v3);
    ServerConnection::storeKeyValue(v4, v3);
    String::~String(v3);
    String::~String(v4);
  }
}
// 11EEED8: using guessed type __int64 ServerConnection::sm_pInstance;
// 11FBEC8: using guessed type _DWORD ServerConnection::ACCOUNT_POSTFIX[4];

//----- (00000000004855B0) ----------------------------------------------------
void __fastcall Settings::setSelectedLanguage(__int64 a1, __int64 a2)
{
  ServerConnection::storeKeyValue(SETTING_LANGUAGE, a2);
}
// 11F7698: using guessed type _DWORD SETTING_LANGUAGE[4];

//----- (00000000005056AC) ----------------------------------------------------
bool Settings::areControlsMirrored()
{
  bool v0; // w19
  _QWORD v2[3]; // [xsp+8h] [xbp-28h] BYREF

  v2[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( ServerConnection::existsKeyValue(SETTING_CONTROLS_FLIPPED) )
  {
    ServerConnection::getKeyValue(SETTING_CONTROLS_FLIPPED, v2);
    v0 = String::equals(v2, "true");
    String::~String(v2);
  }
  else
  {
    return 0;
  }
  return v0;
}
// 11F4F20: using guessed type _DWORD SETTING_CONTROLS_FLIPPED[4];

//----- (000000000050C138) ----------------------------------------------------
bool Settings::controlsIsSameDevice()
{
  bool v0; // w19
  _QWORD v2[2]; // [xsp+8h] [xbp-38h] BYREF
  _QWORD v3[3]; // [xsp+18h] [xbp-28h] BYREF

  v3[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Application::getDeviceType(v3);
  ServerConnection::getKeyValue(SETTING_CONTROLS_DEVICE, v2);
  v0 = String::equals(v3, v2);
  String::~String(v2);
  String::~String(v3);
  return v0;
}
// 11F3750: using guessed type _DWORD SETTING_CONTROLS_DEVICE[4];

//----- (0000000000542150) ----------------------------------------------------
void __fastcall Settings::setControlsMirrored(__int64 a1, char a2)
{
  __int64 *v2; // x0

  v2 = LogicStringUtil::boolToString(a2 & 1);
  ServerConnection::storeKeyValue(SETTING_CONTROLS_FLIPPED, v2);
}
// 11F4F20: using guessed type _DWORD SETTING_CONTROLS_FLIPPED[4];

//----- (000000000055785C) ----------------------------------------------------
void __fastcall Settings::setLastPage(__int64 a1, int a2)
{
  _QWORD v3[2]; // [xsp+8h] [xbp-38h] BYREF
  _QWORD v4[3]; // [xsp+18h] [xbp-28h] BYREF

  v4[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( ServerConnection::sm_pInstance )
  {
    operator+(&SETTING_LAST_PAGE, &ServerConnection::ACCOUNT_POSTFIX[4 * *(ServerConnection::sm_pInstance + 24)], v4);
    LogicStringUtil::intToString(a2, 0, v3);
    ServerConnection::storeKeyValue(v4, v3);
    String::~String(v3);
    String::~String(v4);
  }
}
// 11EEED8: using guessed type __int64 ServerConnection::sm_pInstance;
// 11FBEC8: using guessed type _DWORD ServerConnection::ACCOUNT_POSTFIX[4];

//----- (0000000000558054) ----------------------------------------------------
void __fastcall Settings::storeCoordinates(__int64 a1, _DWORD *a2)
{
  int v3; // [xsp+0h] [xbp-30h]
  _QWORD v4[3]; // [xsp+8h] [xbp-28h] BYREF

  v4[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::format(v4, "%i:%i", v3);
  ServerConnection::storeKeyValue(a2, v4);
  String::~String(v4);
}
// 558098: variable 'v3' is possibly undefined

//----- (0000000000583260) ----------------------------------------------------
void Settings::setScreenDimensions()
{
  int v0; // [xsp+0h] [xbp-30h]
  _QWORD v1[3]; // [xsp+8h] [xbp-28h] BYREF

  v1[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::format(v1, "%i:%i", v0);
  ServerConnection::storeKeyValue(SETTING_CONTROLS_DIMENSIONS, v1);
  String::~String(v1);
}
// 5832A0: variable 'v0' is possibly undefined
// 11F8278: using guessed type _DWORD SETTING_CONTROLS_DIMENSIONS[4];

//----- (0000000000599730) ----------------------------------------------------
void Settings::setAccessoryPosition()
{
  int v0; // [xsp+0h] [xbp-30h]
  _QWORD v1[3]; // [xsp+8h] [xbp-28h] BYREF

  v1[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::format(v1, "%i:%i", v0);
  ServerConnection::storeKeyValue(SETTING_ACCESSORY_POSITION, v1);
  String::~String(v1);
}
// 599770: variable 'v0' is possibly undefined
// 11F7180: using guessed type _DWORD SETTING_ACCESSORY_POSITION[4];

//----- (00000000005C2364) ----------------------------------------------------
void Settings::setUltiPosition()
{
  int v0; // [xsp+0h] [xbp-30h]
  _QWORD v1[3]; // [xsp+8h] [xbp-28h] BYREF

  v1[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::format(v1, "%i:%i", v0);
  ServerConnection::storeKeyValue(SETTING_SUPER_POSITION, v1);
  String::~String(v1);
}
// 5C23A4: variable 'v0' is possibly undefined
// 11FF9D8: using guessed type _DWORD SETTING_SUPER_POSITION[4];

//----- (00000000005C55AC) ----------------------------------------------------
__int64 Settings::getButtonAlign()
{
  unsigned int v0; // w19
  _QWORD v2[3]; // [xsp+8h] [xbp-28h] BYREF

  v2[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( ServerConnection::existsKeyValue(SETTING_BUTTON_ALIGN) )
  {
    ServerConnection::getKeyValue(SETTING_BUTTON_ALIGN, v2);
    v0 = LogicStringUtil::convertToInt(v2);
    String::~String(v2);
  }
  else
  {
    return 0;
  }
  return v0;
}
// 11F3688: using guessed type _DWORD SETTING_BUTTON_ALIGN[4];

//----- (00000000005D0F8C) ----------------------------------------------------
void Settings::setChatPosition()
{
  int v0; // [xsp+0h] [xbp-30h]
  _QWORD v1[3]; // [xsp+8h] [xbp-28h] BYREF

  v1[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::format(v1, "%i:%i", v0);
  ServerConnection::storeKeyValue(SETTING_CHAT_POSITION, v1);
  String::~String(v1);
}
// 5D0FCC: variable 'v0' is possibly undefined
// 11F0998: using guessed type _DWORD SETTING_CHAT_POSITION[4];

//----- (00000000005DB644) ----------------------------------------------------
void __fastcall Settings::setHeroSorting(__int64 a1, int a2)
{
  _QWORD v3[2]; // [xsp+8h] [xbp-38h] BYREF
  _QWORD v4[3]; // [xsp+18h] [xbp-28h] BYREF

  v4[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( ServerConnection::sm_pInstance )
  {
    operator+(&SETTING_HERO_SORT, &ServerConnection::ACCOUNT_POSTFIX[4 * *(ServerConnection::sm_pInstance + 24)], v4);
    LogicStringUtil::intToString(a2, 0, v3);
    ServerConnection::storeKeyValue(v4, v3);
    String::~String(v3);
    String::~String(v4);
  }
}
// 11EEED8: using guessed type __int64 ServerConnection::sm_pInstance;
// 11FBEC8: using guessed type _DWORD ServerConnection::ACCOUNT_POSTFIX[4];

//----- (000000000060FB44) ----------------------------------------------------
float32x2_t *__fastcall Settings::getUltiPosition(__int64 a1)
{
  return Settings::getCoordinates(a1, SETTING_SUPER_POSITION);
}
// 11FF9D8: using guessed type _DWORD SETTING_SUPER_POSITION[4];

//----- (00000000006646E0) ----------------------------------------------------
void __fastcall Settings::getLastUsedEmojis(__int64 a1, __int64 a2)
{
  int v3; // w0
  int v4; // w20
  int v5; // w22
  int v6; // w0
  int v7; // w26
  int v8; // w22
  int v9; // w27
  __int64 v10; // x0
  unsigned __int64 v11; // x0
  int *v12; // x8
  __int64 v13; // x9
  unsigned __int64 v14; // x23
  __int64 v15; // x11
  int *v16; // x9
  _DWORD *v17; // x10
  __int64 v18; // x9
  bool v19; // cc
  __int64 v20; // x10
  _OWORD *v21; // x13
  __int128 *v22; // x14
  __int64 v23; // x15
  __int128 v24; // q0
  __int128 v25; // q1
  int v26; // t1
  int *v27; // x8
  int v28; // w0
  int v29; // w22
  int v30; // w20
  int v31; // w23
  __int64 v32; // x0
  unsigned __int64 v33; // x0
  int *v34; // x8
  __int64 v35; // x9
  unsigned __int64 v36; // x21
  __int64 v37; // x11
  int *v38; // x9
  _DWORD *v39; // x10
  __int64 v40; // x9
  __int64 v41; // x10
  _OWORD *v42; // x13
  __int128 *v43; // x14
  __int64 v44; // x15
  __int128 v45; // q0
  __int128 v46; // q1
  int v47; // t1
  int *v48; // x8
  char v49[16]; // [xsp+8h] [xbp-98h] BYREF
  char v50[16]; // [xsp+18h] [xbp-88h] BYREF
  _QWORD v51[2]; // [xsp+28h] [xbp-78h] BYREF
  _QWORD v52[3]; // [xsp+38h] [xbp-68h] BYREF

  v52[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( ServerConnection::sm_pInstance )
  {
    operator+(&SETTING_LAST_EMOJIS, &ServerConnection::ACCOUNT_POSTFIX[4 * *(ServerConnection::sm_pInstance + 24)], v52);
    if ( !ServerConnection::existsKeyValue(v52) )
    {
LABEL_52:
      String::~String(v52);
      return;
    }
    ServerConnection::getKeyValue(v52, v51);
    v3 = String::indexOf(v51, ";", 0);
    if ( v3 >= 1 )
    {
      v4 = v3;
      v5 = 0;
      while ( 1 )
      {
        String::substring(v51, v5, v4, v50);
        v6 = LogicStringUtil::convertToInt(v50);
        v7 = *(a2 + 12);
        v8 = v6;
        if ( v7 == *(a2 + 8) )
        {
          v9 = 2 * v7 ? 2 * v7 : 5;
          if ( v7 < v9 )
            break;
        }
LABEL_25:
        v27 = *a2;
        *(a2 + 12) = v7 + 1;
        v27[v7] = v8;
        String::~String(v50);
        v5 = v4 + 1;
        if ( v4 + 1 < SLODWORD(v51[0]) )
        {
          v4 = String::indexOf(v51, ";", v5);
          if ( v4 > 0 )
            continue;
        }
        goto LABEL_29;
      }
      if ( v9 >> 62 )
        v10 = -1;
      else
        v10 = 4LL * v9;
      v11 = ___Znam(v10);
      v12 = *a2;
      v13 = (v7 - 1);
      v14 = v11;
      if ( v7 >= 1 )
      {
        v15 = v13 + 1;
        if ( (v13 + 1) >= 8 )
        {
          v18 = v13;
          if ( v11 >= &v12[v18 + 1] || (v19 = v11 + v18 * 4 + 4 > v12, v16 = *a2, v17 = v11, !v19) )
          {
            v20 = v15 & 0x1FFFFFFF8LL;
            v21 = (v11 + 16);
            v7 -= v15 & 0xFFFFFFF8;
            v16 = &v12[v20];
            v17 = (v11 + v20 * 4);
            v22 = (v12 + 4);
            v23 = v15 & 0x1FFFFFFF8LL;
            do
            {
              v24 = *(v22 - 1);
              v25 = *v22;
              v23 -= 8;
              v22 += 2;
              *(v21 - 1) = v24;
              *v21 = v25;
              v21 += 2;
            }
            while ( v23 );
            if ( v15 == (v15 & 0x1FFFFFFF8LL) )
              goto LABEL_22;
          }
        }
        else
        {
          v16 = *a2;
          v17 = v11;
        }
        do
        {
          v26 = *v16++;
          --v7;
          *v17++ = v26;
        }
        while ( v7 > 0 );
      }
LABEL_22:
      if ( v12 )
        ___ZdaPv(v12);
      v7 = *(a2 + 12);
      *a2 = v14;
      *(a2 + 8) = v9;
      goto LABEL_25;
    }
    v5 = 0;
LABEL_29:
    if ( v5 >= SLODWORD(v51[0]) )
    {
LABEL_51:
      String::~String(v51);
      goto LABEL_52;
    }
    String::substring(v51, v5, v49);
    v28 = LogicStringUtil::convertToInt(v49);
    v29 = *(a2 + 12);
    v30 = v28;
    if ( v29 != *(a2 + 8) || (2 * v29 ? (v31 = 2 * v29) : (v31 = 5), v29 >= v31) )
    {
LABEL_50:
      v48 = *a2;
      *(a2 + 12) = v29 + 1;
      v48[v29] = v30;
      String::~String(v49);
      goto LABEL_51;
    }
    if ( v31 >> 62 )
      v32 = -1;
    else
      v32 = 4LL * v31;
    v33 = ___Znam(v32);
    v34 = *a2;
    v35 = (v29 - 1);
    v36 = v33;
    if ( v29 >= 1 )
    {
      v37 = v35 + 1;
      if ( (v35 + 1) >= 8 )
      {
        v40 = 4 * v35 + 4;
        if ( v33 >= v34 + v40 || (v19 = v33 + v40 > v34, v38 = *a2, v39 = v33, !v19) )
        {
          v41 = v37 & 0x1FFFFFFF8LL;
          v42 = (v33 + 16);
          v29 -= v37 & 0xFFFFFFF8;
          v38 = &v34[v41];
          v39 = (v33 + v41 * 4);
          v43 = (v34 + 4);
          v44 = v37 & 0x1FFFFFFF8LL;
          do
          {
            v45 = *(v43 - 1);
            v46 = *v43;
            v44 -= 8;
            v43 += 2;
            *(v42 - 1) = v45;
            *v42 = v46;
            v42 += 2;
          }
          while ( v44 );
          if ( v37 == (v37 & 0x1FFFFFFF8LL) )
            goto LABEL_47;
        }
      }
      else
      {
        v38 = *a2;
        v39 = v33;
      }
      do
      {
        v47 = *v38++;
        --v29;
        *v39++ = v47;
      }
      while ( v29 > 0 );
    }
LABEL_47:
    if ( v34 )
      ___ZdaPv(v34);
    v29 = *(a2 + 12);
    *a2 = v36;
    *(a2 + 8) = v31;
    goto LABEL_50;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 11EEED8: using guessed type __int64 ServerConnection::sm_pInstance;
// 11FBEC8: using guessed type _DWORD ServerConnection::ACCOUNT_POSTFIX[4];

//----- (0000000000693860) ----------------------------------------------------
__int64 Settings::getLastPlayedEventSlot()
{
  _DWORD *v0; // x19
  bool exists; // w20
  unsigned int v2; // w19
  _QWORD v4[2]; // [xsp+8h] [xbp-58h] BYREF
  _QWORD v5[2]; // [xsp+18h] [xbp-48h] BYREF
  _QWORD v6[3]; // [xsp+28h] [xbp-38h] BYREF

  v6[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( ServerConnection::sm_pInstance
    && (v0 = &ServerConnection::ACCOUNT_POSTFIX[4 * *(ServerConnection::sm_pInstance + 24)],
        operator+(&SETTING_LAST_SLOT, v0, v6),
        exists = ServerConnection::existsKeyValue(v6),
        String::~String(v6),
        exists) )
  {
    operator+(&SETTING_LAST_SLOT, v0, v4);
    ServerConnection::getKeyValue(v4, v5);
    v2 = LogicStringUtil::convertToInt(v5);
    String::~String(v5);
    String::~String(v4);
  }
  else
  {
    return 1;
  }
  return v2;
}
// 11EEED8: using guessed type __int64 ServerConnection::sm_pInstance;
// 11FBEC8: using guessed type _DWORD ServerConnection::ACCOUNT_POSTFIX[4];

//----- (000000000069DC1C) ----------------------------------------------------
void __fastcall Settings::setRankedSorting(__int64 a1, int a2)
{
  _QWORD v3[2]; // [xsp+8h] [xbp-38h] BYREF
  _QWORD v4[3]; // [xsp+18h] [xbp-28h] BYREF

  v4[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( ServerConnection::sm_pInstance )
  {
    operator+(&SETTING_RANKED_SORT, &ServerConnection::ACCOUNT_POSTFIX[4 * *(ServerConnection::sm_pInstance + 24)], v4);
    LogicStringUtil::intToString(a2, 0, v3);
    ServerConnection::storeKeyValue(v4, v3);
    String::~String(v3);
    String::~String(v4);
  }
}
// 11EEED8: using guessed type __int64 ServerConnection::sm_pInstance;
// 11FBEC8: using guessed type _DWORD ServerConnection::ACCOUNT_POSTFIX[4];

//----- (00000000006EF404) ----------------------------------------------------
long double Settings::getMovementScale()
{
  long double v0; // q8
  _QWORD v2[3]; // [xsp+8h] [xbp-28h] BYREF

  v2[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( ServerConnection::existsKeyValue(SETTING_CONTROL_SCALE) )
  {
    ServerConnection::getKeyValue(SETTING_CONTROL_SCALE, v2);
    *&v0 = LogicStringUtil::convertToInt(v2) * 0.01;
    String::~String(v2);
  }
  else
  {
    LODWORD(v0) = -1.0;
  }
  return v0;
}
// 6EF480: variable 'v0' is possibly undefined
// 11F63F0: using guessed type _DWORD SETTING_CONTROL_SCALE[4];

//----- (00000000006F485C) ----------------------------------------------------
long double __fastcall Settings::getFloat(__int64 a1, _DWORD *a2)
{
  long double v2; // q8
  _QWORD v5[3]; // [xsp+8h] [xbp-38h] BYREF

  v5[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( ServerConnection::existsKeyValue(a2) )
  {
    ServerConnection::getKeyValue(a2, v5);
    *&v2 = LogicStringUtil::convertToInt(v5) * 0.01;
    String::~String(v5);
  }
  else
  {
    LODWORD(v2) = -1.0;
  }
  return v2;
}
// 6F48D4: variable 'v2' is possibly undefined

//----- (00000000007023C4) ----------------------------------------------------
bool Settings::isPvpSeen()
{
  bool exists; // w19
  _QWORD v2[3]; // [xsp+8h] [xbp-28h] BYREF

  v2[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( ServerConnection::sm_pInstance )
  {
    operator+(&SETTING_PVP_SEEN, &ServerConnection::ACCOUNT_POSTFIX[4 * *(ServerConnection::sm_pInstance + 24)], v2);
    exists = ServerConnection::existsKeyValue(v2);
    String::~String(v2);
  }
  else
  {
    return 0;
  }
  return exists;
}
// 11EEED8: using guessed type __int64 ServerConnection::sm_pInstance;
// 11FBEC8: using guessed type _DWORD ServerConnection::ACCOUNT_POSTFIX[4];

//----- (000000000070AD44) ----------------------------------------------------
void Settings::clearSettings()
{
  if ( ServerConnection::sm_pInstance )
    Settings::clearSettingsByType(*(ServerConnection::sm_pInstance + 24));
  ServerConnection::removeKeyValue(SETTING_LANGUAGE);
  ServerConnection::removeKeyValue(SETTING_SUPER_POSITION);
  ServerConnection::removeKeyValue(SETTING_ACCESSORY_POSITION);
  ServerConnection::removeKeyValue(SETTING_SHOOT_POSITION);
  ServerConnection::removeKeyValue(SETTING_CONTROL_POSITION);
  ServerConnection::removeKeyValue(SETTING_SUPER_SCALE);
  ServerConnection::removeKeyValue(SETTING_ACCESSORY_SCALE);
  ServerConnection::removeKeyValue(SETTING_SHOOT_SCALE);
  ServerConnection::removeKeyValue(SETTING_CONTROL_SCALE);
  ServerConnection::removeKeyValue(SETTING_SUPER_OPACITY);
  ServerConnection::removeKeyValue(SETTING_ACCESSORY_OPACITY);
  ServerConnection::removeKeyValue(SETTING_SHOOT_OPACITY);
  ServerConnection::removeKeyValue(SETTING_CONTROL_OPACITY);
  ServerConnection::removeKeyValue(SETTING_CONTROLS_FLIPPED);
  ServerConnection::removeKeyValue(SETTING_CONTROLS_DIMENSIONS);
}
// 11EE6A8: using guessed type _DWORD SETTING_ACCESSORY_SCALE[4];
// 11EEED8: using guessed type __int64 ServerConnection::sm_pInstance;
// 11EFF98: using guessed type _DWORD SETTING_SHOOT_OPACITY[4];
// 11F36A0: using guessed type _DWORD SETTING_SUPER_SCALE[4];
// 11F4F20: using guessed type _DWORD SETTING_CONTROLS_FLIPPED[4];
// 11F63F0: using guessed type _DWORD SETTING_CONTROL_SCALE[4];
// 11F7180: using guessed type _DWORD SETTING_ACCESSORY_POSITION[4];
// 11F7698: using guessed type _DWORD SETTING_LANGUAGE[4];
// 11F7D98: using guessed type _DWORD SETTING_SHOOT_SCALE[4];
// 11F8258: using guessed type _DWORD SETTING_ACCESSORY_OPACITY[4];
// 11F8278: using guessed type _DWORD SETTING_CONTROLS_DIMENSIONS[4];
// 11F9970: using guessed type _DWORD SETTING_SHOOT_POSITION[4];
// 11FBCB0: using guessed type _DWORD SETTING_CONTROL_OPACITY[4];
// 11FF9D8: using guessed type _DWORD SETTING_SUPER_POSITION[4];
// 1201AB8: using guessed type _DWORD SETTING_SUPER_OPACITY[4];
// 1202620: using guessed type _DWORD SETTING_CONTROL_POSITION[4];

//----- (00000000007138C8) ----------------------------------------------------
void __fastcall Settings::setHeroSortingQuests(__int64 a1, char a2)
{
  _QWORD v3[2]; // [xsp+8h] [xbp-38h] BYREF
  _QWORD v4[3]; // [xsp+18h] [xbp-28h] BYREF

  v4[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( ServerConnection::sm_pInstance )
  {
    operator+(
      &SETTING_HERO_SORT_QUESTS,
      &ServerConnection::ACCOUNT_POSTFIX[4 * *(ServerConnection::sm_pInstance + 24)],
      v4);
    LogicStringUtil::intToString(a2 & 1, 0, v3);
    ServerConnection::storeKeyValue(v4, v3);
    String::~String(v3);
    String::~String(v4);
  }
}
// 11EEED8: using guessed type __int64 ServerConnection::sm_pInstance;
// 11FBEC8: using guessed type _DWORD ServerConnection::ACCOUNT_POSTFIX[4];

//----- (0000000000751604) ----------------------------------------------------
float32x2_t *__fastcall Settings::getChatPosition(__int64 a1)
{
  return Settings::getCoordinates(a1, SETTING_CHAT_POSITION);
}
// 11F0998: using guessed type _DWORD SETTING_CHAT_POSITION[4];

//----- (00000000007B8B30) ----------------------------------------------------
long double Settings::getAccessoryScale()
{
  long double v0; // q8
  _QWORD v2[3]; // [xsp+8h] [xbp-28h] BYREF

  v2[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( ServerConnection::existsKeyValue(SETTING_ACCESSORY_SCALE) )
  {
    ServerConnection::getKeyValue(SETTING_ACCESSORY_SCALE, v2);
    *&v0 = LogicStringUtil::convertToInt(v2) * 0.01;
    String::~String(v2);
  }
  else
  {
    LODWORD(v0) = -1.0;
  }
  return v0;
}
// 7B8BAC: variable 'v0' is possibly undefined
// 11EE6A8: using guessed type _DWORD SETTING_ACCESSORY_SCALE[4];

//----- (00000000007BFF70) ----------------------------------------------------
void Settings::setControlsDevice()
{
  _QWORD v0[2]; // [xsp+8h] [xbp-38h] BYREF
  _QWORD v1[3]; // [xsp+18h] [xbp-28h] BYREF

  v1[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Application::getDeviceType(v1);
  ServerConnection::storeKeyValue(SETTING_CONTROLS_DEVICE, v1);
  String::~String(v1);
  Application::getDeviceType(v0);
  String::~String(v0);
}
// 11F3750: using guessed type _DWORD SETTING_CONTROLS_DEVICE[4];

//----- (00000000007C16F4) ----------------------------------------------------
long double Settings::getShootScale()
{
  long double v0; // q8
  _QWORD v2[3]; // [xsp+8h] [xbp-28h] BYREF

  v2[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( ServerConnection::existsKeyValue(SETTING_SHOOT_SCALE) )
  {
    ServerConnection::getKeyValue(SETTING_SHOOT_SCALE, v2);
    *&v0 = LogicStringUtil::convertToInt(v2) * 0.01;
    String::~String(v2);
  }
  else
  {
    LODWORD(v0) = -1.0;
  }
  return v0;
}
// 7C1770: variable 'v0' is possibly undefined
// 11F7D98: using guessed type _DWORD SETTING_SHOOT_SCALE[4];

//----- (00000000007C5898) ----------------------------------------------------
void Settings::setAccessoryOpacity()
{
  int v0; // [xsp+0h] [xbp-30h]
  _QWORD v1[3]; // [xsp+8h] [xbp-28h] BYREF

  v1[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::format(v1, "%i", v0);
  ServerConnection::storeKeyValue(SETTING_ACCESSORY_OPACITY, v1);
  String::~String(v1);
}
// 7C58D0: variable 'v0' is possibly undefined
// 11F8258: using guessed type _DWORD SETTING_ACCESSORY_OPACITY[4];

//----- (00000000007CFCA8) ----------------------------------------------------
void Settings::setChatScale()
{
  int v0; // [xsp+0h] [xbp-30h]
  _QWORD v1[3]; // [xsp+8h] [xbp-28h] BYREF

  v1[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::format(v1, "%i", v0);
  ServerConnection::storeKeyValue(SETTING_CHAT_SCALE, v1);
  String::~String(v1);
}
// 7CFCE0: variable 'v0' is possibly undefined
// 11F3520: using guessed type _DWORD SETTING_CHAT_SCALE[4];

//----- (00000000007FC370) ----------------------------------------------------
__int64 Settings::getOwnClubTab()
{
  _DWORD *v0; // x19
  bool exists; // w20
  unsigned int v2; // w19
  _QWORD v4[2]; // [xsp+8h] [xbp-58h] BYREF
  _QWORD v5[2]; // [xsp+18h] [xbp-48h] BYREF
  _QWORD v6[3]; // [xsp+28h] [xbp-38h] BYREF

  v6[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( ServerConnection::sm_pInstance
    && (v0 = (&ServerConnection::ACCOUNT_POSTFIX + 16 * *(ServerConnection::sm_pInstance + 24)),
        operator+(&SETTING_CLUB_TAB, v0, v6),
        exists = ServerConnection::existsKeyValue(v6),
        String::~String(v6),
        exists) )
  {
    operator+(&SETTING_CLUB_TAB, v0, v4);
    ServerConnection::getKeyValue(v4, v5);
    v2 = LogicStringUtil::convertToInt(v5);
    String::~String(v5);
    String::~String(v4);
  }
  else
  {
    return 0;
  }
  return v2;
}
// 11EEED8: using guessed type __int64 ServerConnection::sm_pInstance;

//----- (000000000085B2E8) ----------------------------------------------------
long double Settings::getChatScale()
{
  long double v0; // q8
  _QWORD v2[3]; // [xsp+8h] [xbp-28h] BYREF

  v2[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( ServerConnection::existsKeyValue(SETTING_CHAT_SCALE) )
  {
    ServerConnection::getKeyValue(SETTING_CHAT_SCALE, v2);
    *&v0 = LogicStringUtil::convertToInt(v2) * 0.01;
    String::~String(v2);
  }
  else
  {
    LODWORD(v0) = -1.0;
  }
  return v0;
}
// 85B364: variable 'v0' is possibly undefined
// 11F3520: using guessed type _DWORD SETTING_CHAT_SCALE[4];

//----- (00000000008622C0) ----------------------------------------------------
void Settings::setShootPosition()
{
  int v0; // [xsp+0h] [xbp-30h]
  _QWORD v1[3]; // [xsp+8h] [xbp-28h] BYREF

  v1[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::format(v1, "%i:%i", v0);
  ServerConnection::storeKeyValue(SETTING_SHOOT_POSITION, v1);
  String::~String(v1);
}
// 862300: variable 'v0' is possibly undefined
// 11F9970: using guessed type _DWORD SETTING_SHOOT_POSITION[4];

//----- (000000000088928C) ----------------------------------------------------
void Settings::setShootOpacity()
{
  int v0; // [xsp+0h] [xbp-30h]
  _QWORD v1[3]; // [xsp+8h] [xbp-28h] BYREF

  v1[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::format(v1, "%i", v0);
  ServerConnection::storeKeyValue(SETTING_SHOOT_OPACITY, v1);
  String::~String(v1);
}
// 8892C4: variable 'v0' is possibly undefined
// 11EFF98: using guessed type _DWORD SETTING_SHOOT_OPACITY[4];

//----- (000000000088CD3C) ----------------------------------------------------
__int64 Settings::getHeroSorting()
{
  _DWORD *v0; // x19
  bool exists; // w20
  unsigned int v2; // w19
  _QWORD v4[2]; // [xsp+8h] [xbp-58h] BYREF
  _QWORD v5[2]; // [xsp+18h] [xbp-48h] BYREF
  _QWORD v6[3]; // [xsp+28h] [xbp-38h] BYREF

  v6[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( ServerConnection::sm_pInstance
    && (v0 = (&ServerConnection::ACCOUNT_POSTFIX + 16 * *(ServerConnection::sm_pInstance + 24)),
        operator+(&SETTING_HERO_SORT, v0, v6),
        exists = ServerConnection::existsKeyValue(v6),
        String::~String(v6),
        exists) )
  {
    operator+(&SETTING_HERO_SORT, v0, v4);
    ServerConnection::getKeyValue(v4, v5);
    v2 = LogicStringUtil::convertToInt(v5);
    String::~String(v5);
    String::~String(v4);
  }
  else
  {
    return 0;
  }
  return v2;
}
// 11EEED8: using guessed type __int64 ServerConnection::sm_pInstance;

//----- (00000000008913E4) ----------------------------------------------------
void __fastcall Settings::setLastUsedEmojis(__int64 a1, __int64 a2)
{
  __int64 v2; // x22
  __int64 v4; // x23
  _QWORD v5[2]; // [xsp+8h] [xbp-78h] BYREF
  _QWORD v6[2]; // [xsp+18h] [xbp-68h] BYREF
  _QWORD v7[2]; // [xsp+28h] [xbp-58h] BYREF
  _QWORD v8[3]; // [xsp+38h] [xbp-48h] BYREF

  v8[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( ServerConnection::sm_pInstance )
  {
    v2 = *(ServerConnection::sm_pInstance + 24);
    StringBuilder::StringBuilder(v8, 4 * *(a2 + 12) + 8);
    if ( *(a2 + 12) >= 1 )
    {
      v4 = 0;
      while ( 1 )
      {
        String::valueOf(*(*a2 + 4 * v4), v7);
        StringBuilder::append(v8, v7);
        String::~String(v7);
        if ( ++v4 >= *(a2 + 12) )
          break;
        if ( v4 )
          StringBuilder::append(v8, ";");
      }
    }
    operator+(&SETTING_LAST_EMOJIS, &ServerConnection::ACCOUNT_POSTFIX[4 * v2], v6);
    StringBuilder::toString(v8, v5);
    ServerConnection::storeKeyValue(v6, v5);
    String::~String(v5);
    String::~String(v6);
    StringBuilder::~StringBuilder(v8);
  }
}
// 11EEED8: using guessed type __int64 ServerConnection::sm_pInstance;
// 11FBEC8: using guessed type _DWORD ServerConnection::ACCOUNT_POSTFIX[4];

//----- (00000000008C6800) ----------------------------------------------------
bool Settings::getHeroSortingQuests()
{
  _DWORD *v0; // x19
  bool exists; // w20
  _BOOL4 v2; // w19
  _QWORD v4[2]; // [xsp+8h] [xbp-58h] BYREF
  _QWORD v5[2]; // [xsp+18h] [xbp-48h] BYREF
  _QWORD v6[3]; // [xsp+28h] [xbp-38h] BYREF

  v6[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( ServerConnection::sm_pInstance
    && (v0 = (&ServerConnection::ACCOUNT_POSTFIX + 16 * *(ServerConnection::sm_pInstance + 24)),
        operator+(&SETTING_HERO_SORT_QUESTS, v0, v6),
        exists = ServerConnection::existsKeyValue(v6),
        String::~String(v6),
        exists) )
  {
    operator+(&SETTING_HERO_SORT_QUESTS, v0, v4);
    ServerConnection::getKeyValue(v4, v5);
    v2 = LogicStringUtil::convertToInt(v5) != 0;
    String::~String(v5);
    String::~String(v4);
  }
  else
  {
    return 0;
  }
  return v2;
}
// 11EEED8: using guessed type __int64 ServerConnection::sm_pInstance;

//----- (00000000008EC0F0) ----------------------------------------------------
long double Settings::getUltiOpacity()
{
  long double v0; // q8
  _QWORD v2[3]; // [xsp+8h] [xbp-28h] BYREF

  v2[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( ServerConnection::existsKeyValue(SETTING_SUPER_OPACITY) )
  {
    ServerConnection::getKeyValue(SETTING_SUPER_OPACITY, v2);
    *&v0 = LogicStringUtil::convertToInt(v2) * 0.01;
    String::~String(v2);
  }
  else
  {
    LODWORD(v0) = -1.0;
  }
  return v0;
}
// 8EC16C: variable 'v0' is possibly undefined
// 1201AB8: using guessed type _DWORD SETTING_SUPER_OPACITY[4];

//----- (00000000008FF718) ----------------------------------------------------
void Settings::setShootScale()
{
  int v0; // [xsp+0h] [xbp-30h]
  _QWORD v1[3]; // [xsp+8h] [xbp-28h] BYREF

  v1[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::format(v1, "%i", v0);
  ServerConnection::storeKeyValue(SETTING_SHOOT_SCALE, v1);
  String::~String(v1);
}
// 8FF750: variable 'v0' is possibly undefined
// 11F7D98: using guessed type _DWORD SETTING_SHOOT_SCALE[4];

//----- (000000000093ABA0) ----------------------------------------------------
float32x2_t *__fastcall Settings::getAccessoryPosition(__int64 a1)
{
  return Settings::getCoordinates(a1, SETTING_ACCESSORY_POSITION);
}
// 11F7180: using guessed type _DWORD SETTING_ACCESSORY_POSITION[4];

//----- (000000000093FCF8) ----------------------------------------------------
void Settings::setUltiOpacity()
{
  int v0; // [xsp+0h] [xbp-30h]
  _QWORD v1[3]; // [xsp+8h] [xbp-28h] BYREF

  v1[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::format(v1, "%i", v0);
  ServerConnection::storeKeyValue(SETTING_SUPER_OPACITY, v1);
  String::~String(v1);
}
// 93FD30: variable 'v0' is possibly undefined
// 1201AB8: using guessed type _DWORD SETTING_SUPER_OPACITY[4];

//----- (000000000094BDA8) ----------------------------------------------------
void Settings::setMovementPosition()
{
  int v0; // [xsp+0h] [xbp-30h]
  _QWORD v1[3]; // [xsp+8h] [xbp-28h] BYREF

  v1[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::format(v1, "%i:%i", v0);
  ServerConnection::storeKeyValue(SETTING_CONTROL_POSITION, v1);
  String::~String(v1);
}
// 94BDE8: variable 'v0' is possibly undefined
// 1202620: using guessed type _DWORD SETTING_CONTROL_POSITION[4];

//----- (000000000096FF3C) ----------------------------------------------------
void Settings::destructInstance()
{
  if ( Settings::sm_pInstance )
    ___ZdlPv(Settings::sm_pInstance);
  Settings::sm_pInstance = 0;
}
// 11F4C30: using guessed type __int64 Settings::sm_pInstance;
