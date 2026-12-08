//
// Group: LoginMessage
// Total functions: 65
//

//----- (000000000019E568) ----------------------------------------------------
__int64 __fastcall LoginMessage::setUpdateMaintenanceMode(__int64 result, char a2)
{
  *(result + 376) = a2 & 1;
  return result;
}

//----- (00000000001AD60C) ----------------------------------------------------
__int64 __fastcall LoginMessage::getClientMajorVersion(__int64 a1)
{
  return *(a1 + 152);
}

//----- (00000000001B4590) ----------------------------------------------------
__int64 __fastcall LoginMessage::getIMEI(__int64 a1)
{
  return a1 + 224;
}

//----- (00000000001B53AC) ----------------------------------------------------
__int64 __fastcall LoginMessage::setTencentOpenId(__int64 a1, __int64 a2)
{
  return String::operator=(a1 + 280, a2);
}

//----- (00000000001C2EA8) ----------------------------------------------------
__int64 __fastcall LoginMessage::removeResourceSha(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 176);
  *(a1 + 176) = 0;
  return v1;
}

//----- (00000000001CCD2C) ----------------------------------------------------
__int64 __fastcall LoginMessage::setTencentPlatform(__int64 result, int a2)
{
  *(result + 312) = a2;
  return result;
}

//----- (000000000022771C) ----------------------------------------------------
__int64 __fastcall LoginMessage::isAndroid(__int64 a1)
{
  return *(a1 + 272);
}

//----- (00000000002280D0) ----------------------------------------------------
__int64 __fastcall LoginMessage::getPreferredLanguage(__int64 a1)
{
  return *(a1 + 208);
}

//----- (0000000000242458) ----------------------------------------------------
__int64 __fastcall LoginMessage::setAppStore(__int64 result, int a2)
{
  *(result + 264) = a2;
  return result;
}

//----- (00000000002432F4) ----------------------------------------------------
__int64 __fastcall LoginMessage::getPreferredDeviceLanguage(__int64 a1)
{
  return a1 + 192;
}

//----- (00000000002A3FAC) ----------------------------------------------------
__int64 __fastcall LoginMessage::getClientBuild(__int64 a1)
{
  return *(a1 + 156);
}

//----- (00000000002B3D94) ----------------------------------------------------
__int64 __fastcall LoginMessage::removeAccountId(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 136);
  *(a1 + 136) = 0;
  return v1;
}

//----- (00000000002CB69C) ----------------------------------------------------
__int64 __fastcall LoginMessage::getAppLicensingSignature(__int64 a1)
{
  return a1 + 344;
}

//----- (00000000002DD968) ----------------------------------------------------
__int64 __fastcall LoginMessage::getRndKey(__int64 a1)
{
  return *(a1 + 268);
}

//----- (00000000002DE254) ----------------------------------------------------
__int64 __fastcall LoginMessage::setAccountId(__int64 result, __int64 a2)
{
  *(result + 136) = a2;
  return result;
}

//----- (00000000003634FC) ----------------------------------------------------
__int64 __fastcall LoginMessage::setAdvertisingEnabled(__int64 result, char a2)
{
  *(result + 273) = a2 & 1;
  return result;
}

//----- (00000000003A3B28) ----------------------------------------------------
__int64 __fastcall LoginMessage::setAndroidID(__int64 a1, __int64 a2)
{
  return String::operator=(a1 + 240, a2);
}

//----- (00000000003F3894) ----------------------------------------------------
__int64 LoginMessage::isForceOpenIdBinding()
{
  return 0;
}

//----- (000000000043B9F4) ----------------------------------------------------
__int64 __fastcall LoginMessage::getTencentToken(__int64 a1)
{
  return a1 + 296;
}

//----- (0000000000443498) ----------------------------------------------------
__int64 __fastcall LoginMessage::getSupercellIdToken(__int64 a1)
{
  __int64 result; // x0

  result = *(a1 + 320);
  if ( result )
    return LogicCompressedString::getString(result);
  return result;
}

//----- (0000000000457B40) ----------------------------------------------------
__int64 __fastcall LoginMessage::setPreferredLanguage(__int64 result, __int64 a2)
{
  *(result + 208) = a2;
  return result;
}

//----- (0000000000457D84) ----------------------------------------------------
__int64 __fastcall LoginMessage::getClientVersion(__int64 a1)
{
  return a1 + 160;
}

//----- (0000000000464B34) ----------------------------------------------------
__int64 __fastcall LoginMessage::setOSVersion(__int64 result, __int64 a2)
{
  *(result + 216) = a2;
  return result;
}

//----- (0000000000467E14) ----------------------------------------------------
__int64 __fastcall LoginMessage::getTencentPlatform(__int64 a1)
{
  return *(a1 + 312);
}

//----- (0000000000467F78) ----------------------------------------------------
void LoginMessage::decode()
{
  __int64 v0; // x10
  __int64 v1; // x8
  __int64 v2; // x8
  __int64 v3; // x9
  int v4; // [xsp+3E4h] [xbp-3BCh]

  _ReadStatusReg(TPIDR_EL0);
  v1 = 3;
  if ( v4 )
    v1 = 1;
  v2 = ~v1;
  v3 = (_sub_467FDC & v2) - v0;
  if ( (_sub_467FDC & v2) == 0 )
    v3 -= v0;
  __asm { BR              X9 }
}
// 467FD8: unbalanced stack, ignored a potential tail call
// 467FAC: variable 'v4' is possibly undefined
// 467FC0: variable 'v0' is possibly undefined

//----- (0000000000483CD0) ----------------------------------------------------
void LoginMessage::encode()
{
  __int64 v0; // x10
  __int64 v1; // x8
  __int64 v2; // x8
  __int64 v3; // x9
  int v4; // [xsp+3D0h] [xbp-350h]

  _ReadStatusReg(TPIDR_EL0);
  v1 = 3;
  if ( v4 )
    v1 = 1;
  v2 = ~v1;
  v3 = (&loc_484910 & v2) - v0;
  if ( (&loc_484910 & v2) == 0 )
    v3 -= v0;
  __asm { BR              X9 }
}
// 483E74: control flows out of bounds to 483E78
// 484AC0: control flows out of bounds to 484AC4
// 48477C: conditional instruction was optimized away because %var_380.8==0
// 484AA8: conditional instruction was optimized away because %var_604.4==1
// 4848E0: variable 'v4' is possibly undefined
// 4848F4: variable 'v0' is possibly undefined
// DA7B30: using guessed type int secret_data44838203_a45f_46c9_9ec2_b0f70bb8a77f_17911;

//----- (000000000050456C) ----------------------------------------------------
__int64 __fastcall LoginMessage::setYoozooDeviceId(__int64 a1, __int64 a2)
{
  return String::operator=(a1 + 400, a2);
}

//----- (000000000051FC9C) ----------------------------------------------------
__int64 __fastcall LoginMessage::removeDevice(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 184);
  *(a1 + 184) = 0;
  return v1;
}

//----- (0000000000520B24) ----------------------------------------------------
__int64 __fastcall LoginMessage::setClientMajorVersion(__int64 result, int a2)
{
  *(result + 152) = a2;
  return result;
}

//----- (000000000053BCC8) ----------------------------------------------------
__int64 __fastcall LoginMessage::setClientVersion(__int64 a1, __int64 a2)
{
  return String::operator=(a1 + 160, a2);
}

//----- (0000000000561934) ----------------------------------------------------
// Alternative name is '_ZN12LoginMessageC1Ei'
__int64 __fastcall LoginMessage::LoginMessage(_QWORD *a1)
{
  TitanLoginMessage::TitanLoginMessage(a1);
  *a1 = off_D74198;
  String::String(a1 + 20);
  String::String(a1 + 24);
  String::String(a1 + 28);
  String::String(a1 + 30);
  String::String(a1 + 35);
  String::String(a1 + 37);
  String::String(a1 + 41);
  String::String(a1 + 43);
  String::String(a1 + 45);
  String::String(a1 + 48);
  String::String(a1 + 50);
  return LoginMessage::initializeMembers(a1);
}
// D74198: using guessed type void (__fastcall *off_D74198[2])(LoginMessage *__hidden this);

//----- (0000000000567400) ----------------------------------------------------
__int64 __fastcall LoginMessage::setTencentToken(__int64 a1, __int64 a2)
{
  return String::operator=(a1 + 296, a2);
}

//----- (000000000059180C) ----------------------------------------------------
__int64 __fastcall LoginMessage::setIMEI(__int64 a1, __int64 a2)
{
  return String::operator=(a1 + 224, a2);
}

//----- (0000000000598B08) ----------------------------------------------------
__int64 __fastcall LoginMessage::setResourceSha(__int64 result, __int64 a2)
{
  *(result + 176) = a2;
  return result;
}

//----- (00000000005C1F18) ----------------------------------------------------
__int64 __fastcall LoginMessage::getDeviceVerifierResponse(__int64 a1)
{
  return a1 + 328;
}

//----- (00000000005DFFE8) ----------------------------------------------------
bool __fastcall LoginMessage::decodeMessageVersion0(__int64 a1)
{
  __int64 v1; // x20
  _BOOL8 result; // x0
  void *String; // x0
  __int64 v5; // x0
  int v6[4]; // [xsp+8h] [xbp-D8h] BYREF
  int v7[4]; // [xsp+18h] [xbp-C8h] BYREF
  int v8[4]; // [xsp+28h] [xbp-B8h] BYREF
  int v9[4]; // [xsp+38h] [xbp-A8h] BYREF
  int v10[4]; // [xsp+48h] [xbp-98h] BYREF
  int v11[4]; // [xsp+58h] [xbp-88h] BYREF
  _BYTE v12[16]; // [xsp+68h] [xbp-78h] BYREF
  _BYTE v13[16]; // [xsp+78h] [xbp-68h] BYREF
  _BYTE v14[16]; // [xsp+88h] [xbp-58h] BYREF
  int v15[4]; // [xsp+98h] [xbp-48h] BYREF
  int v16[4]; // [xsp+A8h] [xbp-38h] BYREF
  __int64 v17; // [xsp+B8h] [xbp-28h]

  v1 = a1 + 16;
  v17 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  ByteStream::readString(a1 + 16, 900000);
  ByteStream::readString(v1, 900000);
  ByteStream::readString(v1, 900000);
  *(a1 + 184) = ByteStream::readString(v1, 900000);
  result = ByteStream::isAtEnd(v1);
  if ( !result )
  {
    ++*(a1 + 132);
    *(a1 + 208) = ByteStreamHelper::readDataReference(v1, 1);
    String = ByteStream::readString(v1, 900000);
    v5 = LogicStringUtil::safeString(a1 + 192, String, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11990);
    String::operator=(v5, a1 + 192);
    result = ByteStream::isAtEnd(v1);
    if ( !result )
    {
      ++*(a1 + 132);
      ByteStream::readString(v1, 900000);
      result = ByteStream::isAtEnd(v1);
      if ( !result )
      {
        ++*(a1 + 132);
        *(a1 + 216) = ByteStream::readString(v1, 900000);
        result = ByteStream::isAtEnd(v1);
        if ( !result )
        {
          *(a1 + 272) = ByteStream::readBoolean(v1);
          result = ByteStream::isAtEnd(v1);
          if ( !result )
          {
            ++*(a1 + 132);
            ByteStream::readStringReference(v1, 900000, v16);
            String::operator=((a1 + 224), v16);
            String::~String(v16);
            ByteStream::readStringReference(v1, 900000, v15);
            String::operator=((a1 + 240), v15);
            String::~String(v15);
            result = ByteStream::isAtEnd(v1);
            if ( !result )
            {
              ++*(a1 + 132);
              ByteStream::readStringReference(v1, 900000, v14);
              String::~String(v14);
              result = ByteStream::isAtEnd(v1);
              if ( !result )
              {
                ++*(a1 + 132);
                *(a1 + 273) = ByteStream::readBoolean(v1);
                *(a1 + 256) = ByteStream::readString(v1, 900000);
                result = ByteStream::isAtEnd(v1);
                if ( !result )
                {
                  ++*(a1 + 132);
                  *(a1 + 268) = ByteStream::readInt(v1);
                  result = ByteStream::isAtEnd(v1);
                  if ( !result )
                  {
                    ++*(a1 + 132);
                    *(a1 + 264) = ByteStream::readVInt(v1);
                    ByteStream::readStringReference(v1, 900000, v13);
                    String::~String(v13);
                    ByteStream::readStringReference(v1, 900000, v12);
                    String::~String(v12);
                    result = ByteStream::isAtEnd(v1);
                    if ( !result )
                    {
                      ++*(a1 + 132);
                      ByteStream::readStringReference(v1, 900000, v11);
                      String::operator=((a1 + 160), v11);
                      String::~String(v11);
                      result = ByteStream::isAtEnd(v1);
                      if ( !result )
                      {
                        ++*(a1 + 132);
                        ByteStream::readStringReference(v1, 900000, v10);
                        String::operator=((a1 + 280), v10);
                        String::~String(v10);
                        ByteStream::readStringReference(v1, 900000, v9);
                        String::operator=((a1 + 296), v9);
                        String::~String(v9);
                        *(a1 + 312) = ByteStream::readVInt(v1);
                        result = ByteStream::isAtEnd(v1);
                        if ( !result )
                        {
                          ++*(a1 + 132);
                          ByteStream::readStringReference(v1, 900000, v8);
                          String::operator=((a1 + 328), v8);
                          String::~String(v8);
                          ByteStream::readStringReference(v1, 900000, v7);
                          String::operator=((a1 + 344), v7);
                          String::~String(v7);
                          ByteStream::readStringReference(v1, 900000, v6);
                          String::operator=((a1 + 360), v6);
                          String::~String(v6);
                          result = ByteStream::isAtEnd(v1);
                          if ( !result )
                          {
                            ++*(a1 + 132);
                            *(a1 + 320) = LogicCompressedString::decode(v1);
                            result = ByteStream::isAtEnd(v1);
                            if ( !result )
                            {
                              ++*(a1 + 132);
                              result = ByteStream::readBoolean(v1);
                              *(a1 + 376) = result;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return result;
}

//----- (00000000005E96C4) ----------------------------------------------------
__int64 __fastcall LoginMessage::destruct(TitanLoginMessage *a1)
{
  void *v2; // x0
  void *v3; // x20
  void *v4; // x20
  void *v5; // x20
  void *v6; // x20
  void *v7; // x20
  __int64 v8; // x0
  void *v9; // x0

  TitanLoginMessage::destruct(a1);
  v2 = *(a1 + 17);
  if ( v2 )
    ___ZdlPv(v2);
  v3 = *(a1 + 18);
  *(a1 + 17) = 0;
  if ( v3 )
  {
    String::~String(v3);
    ___ZdlPv(v3);
  }
  v4 = *(a1 + 22);
  *(a1 + 18) = 0;
  if ( v4 )
  {
    String::~String(v4);
    ___ZdlPv(v4);
  }
  v5 = *(a1 + 23);
  *(a1 + 22) = 0;
  if ( v5 )
  {
    String::~String(v5);
    ___ZdlPv(v5);
  }
  v6 = *(a1 + 27);
  *(a1 + 23) = 0;
  if ( v6 )
  {
    String::~String(v6);
    ___ZdlPv(v6);
  }
  v7 = *(a1 + 32);
  *(a1 + 27) = 0;
  if ( v7 )
  {
    String::~String(v7);
    ___ZdlPv(v7);
  }
  v8 = *(a1 + 40);
  *(a1 + 32) = 0;
  if ( v8 )
  {
    LogicCompressedString::destruct(v8);
    v9 = *(a1 + 40);
    if ( v9 )
      ___ZdlPv(v9);
    *(a1 + 40) = 0;
  }
  return LoginMessage::initializeMembers(a1);
}
// 640138: using guessed type _QWORD TitanLoginMessage::destruct(TitanLoginMessage *__hidden this);

//----- (00000000005FEFB8) ----------------------------------------------------
__int64 __fastcall LoginMessage::isAdvertisingEnabled(__int64 a1)
{
  return *(a1 + 273);
}

//----- (000000000060C830) ----------------------------------------------------
__int64 __fastcall LoginMessage::getAndroidID(__int64 a1)
{
  return a1 + 240;
}

//----- (000000000063FF54) ----------------------------------------------------
__int64 __fastcall LoginMessage::removeAppleIFV(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 256);
  *(a1 + 256) = 0;
  return v1;
}

//----- (00000000006450BC) ----------------------------------------------------
__int64 __fastcall LoginMessage::setYoozooOsdkTicket(__int64 a1, __int64 a2)
{
  return String::operator=(a1 + 384, a2);
}

//----- (000000000066C9D8) ----------------------------------------------------
__int64 __fastcall LoginMessage::removePassToken(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 144);
  *(a1 + 144) = 0;
  return v1;
}

//----- (000000000066E37C) ----------------------------------------------------
__int64 __fastcall LoginMessage::setAppleIFV(__int64 result, __int64 a2)
{
  *(result + 256) = a2;
  return result;
}

//----- (000000000067F7D4) ----------------------------------------------------
__int64 __fastcall LoginMessage::setDeviceVerifierResponse(__int64 a1, __int64 a2)
{
  return String::operator=(a1 + 328, a2);
}

//----- (00000000006955F8) ----------------------------------------------------
__int64 __fastcall LoginMessage::setForceOpenIdBinding(__int64 result, char a2)
{
  *(result + 274) = a2 & 1;
  return result;
}

//----- (00000000006BE488) ----------------------------------------------------
__int64 __fastcall LoginMessage::getAppStore(__int64 a1)
{
  return *(a1 + 264);
}

//----- (00000000006C8608) ----------------------------------------------------
__int64 __fastcall LoginMessage::getDecodedVersion(__int64 a1)
{
  return *(a1 + 132);
}

//----- (00000000006DF064) ----------------------------------------------------
__int64 __fastcall LoginMessage::setAndroid(__int64 result, char a2)
{
  *(result + 272) = a2 & 1;
  return result;
}

//----- (00000000006DF5B8) ----------------------------------------------------
__int64 __fastcall LoginMessage::getCompressedSupercellIdToken(__int64 a1)
{
  return *(a1 + 320);
}

//----- (00000000006FD088) ----------------------------------------------------
// Alternative name is '_ZN12LoginMessageC1Ev'
__int64 __fastcall LoginMessage::LoginMessage(_QWORD *a1)
{
  TitanLoginMessage::TitanLoginMessage(a1);
  *a1 = off_D74198;
  String::String(a1 + 20);
  String::String(a1 + 24);
  String::String(a1 + 28);
  String::String(a1 + 30);
  String::String(a1 + 35);
  String::String(a1 + 37);
  String::String(a1 + 41);
  String::String(a1 + 43);
  String::String(a1 + 45);
  String::String(a1 + 48);
  String::String(a1 + 50);
  return LoginMessage::initializeMembers(a1);
}
// D74198: using guessed type void (__fastcall *off_D74198[2])(LoginMessage *__hidden this);

//----- (000000000070ABE8) ----------------------------------------------------
__int64 __fastcall LoginMessage::setSupercellIdToken(__int64 a1, __int64 a2)
{
  __int64 v3; // x0
  void *v5; // x0
  __int64 v6; // x21
  __int64 result; // x0

  v3 = *(a1 + 320);
  if ( v3 )
  {
    LogicCompressedString::destruct(v3);
    v5 = *(a1 + 320);
    if ( v5 )
      ___ZdlPv(v5);
    *(a1 + 320) = 0;
  }
  v6 = ___Znwm(0x10u);
  result = LogicCompressedString::LogicCompressedString(v6, a2);
  *(a1 + 320) = v6;
  return result;
}

//----- (00000000007120B8) ----------------------------------------------------
__int64 __fastcall LoginMessage::setAppLicensingSignedData(__int64 a1, __int64 a2)
{
  return String::operator=(a1 + 360, a2);
}

//----- (0000000000720354) ----------------------------------------------------
__int64 __fastcall LoginMessage::setDevice(__int64 result, __int64 a2)
{
  *(result + 184) = a2;
  return result;
}

//----- (000000000073ACD8) ----------------------------------------------------
__int64 __fastcall LoginMessage::removeOSVersion(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 216);
  *(a1 + 216) = 0;
  return v1;
}

//----- (00000000007CE0D8) ----------------------------------------------------
__int64 __fastcall LoginMessage::setPreferredDeviceLanguage(__int64 a1, __int64 a2)
{
  return String::operator=(a1 + 192, a2);
}

//----- (0000000000869AF8) ----------------------------------------------------
__int64 __fastcall LoginMessage::setPassToken(__int64 result, __int64 a2)
{
  *(result + 144) = a2;
  return result;
}

//----- (00000000008712B4) ----------------------------------------------------
__int64 __fastcall LoginMessage::getTencentOpenId(__int64 a1)
{
  return a1 + 280;
}

//----- (00000000008B9060) ----------------------------------------------------
__int64 __fastcall LoginMessage::setAppLicensingSignature(__int64 a1, __int64 a2)
{
  return String::operator=(a1 + 344, a2);
}

//----- (00000000008D133C) ----------------------------------------------------
__int64 LoginMessage::getServiceNodeType()
{
  return 1;
}

//----- (00000000008D82C0) ----------------------------------------------------
__int64 __fastcall LoginMessage::setRndKey(__int64 result, int a2)
{
  *(result + 268) = a2;
  return result;
}

//----- (00000000008E86F0) ----------------------------------------------------
__int64 __fastcall LoginMessage::getAppLicensingSignedData(__int64 a1)
{
  return a1 + 360;
}

//----- (000000000090AB34) ----------------------------------------------------
__int64 __fastcall LoginMessage::setClientBuild(__int64 result, int a2)
{
  *(result + 156) = a2;
  return result;
}

//----- (0000000000981A50) ----------------------------------------------------
__int64 __fastcall LoginMessage::initializeMembers(__int64 a1)
{
  *(a1 + 272) = 0;
  *(a1 + 132) = -1;
  String::operator=(a1 + 240, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11990);
  String::operator=(a1 + 224, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11990);
  *(a1 + 136) = 0;
  *(a1 + 144) = 0;
  *(a1 + 152) = -1;
  String::operator=(a1 + 160, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11990);
  *(a1 + 176) = 0;
  *(a1 + 184) = 0;
  String::operator=(a1 + 192, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11990);
  *(a1 + 208) = 0;
  *(a1 + 216) = 0;
  *(a1 + 273) = 1;
  *(a1 + 256) = 0;
  *(a1 + 264) = 0xFFFFFFFF00000000LL;
  String::operator=(a1 + 280, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11990);
  String::operator=(a1 + 296, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11990);
  *(a1 + 312) = 0;
  *(a1 + 320) = 0;
  String::operator=(a1 + 328, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11990);
  String::operator=(a1 + 344, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11990);
  String::operator=(a1 + 360, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11990);
  *(a1 + 376) = 0;
  String::operator=(a1 + 384, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11990);
  return String::operator=(a1 + 400, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11990);
}

//----- (00000000009C2B24) ----------------------------------------------------
void __fastcall LoginMessage::~LoginMessage(_QWORD *a1)
{
  LoginMessage::~LoginMessage(a1);
  ___ZdlPv(a1);
}

//----- (0000000000A66F34) ----------------------------------------------------
void __fastcall LoginMessage::~LoginMessage(_QWORD *a1)
{
  std::__shared_weak_count *v2; // x20
  unsigned __int64 *v3; // x8
  unsigned __int64 v4; // x9
  std::__shared_weak_count *v5; // x19
  unsigned __int64 *v6; // x8
  unsigned __int64 v7; // x9

  *a1 = off_D74198;
  String::~String((a1 + 50));
  String::~String((a1 + 48));
  String::~String((a1 + 45));
  String::~String((a1 + 43));
  String::~String((a1 + 41));
  String::~String((a1 + 37));
  String::~String((a1 + 35));
  String::~String((a1 + 30));
  String::~String((a1 + 28));
  String::~String((a1 + 24));
  String::~String((a1 + 20));
  v2 = a1[13];
  *a1 = off_D22E28;
  a1[2] = off_D5C468;
  a1[9] = off_D78020;
  if ( !v2 )
    goto LABEL_5;
  v3 = (v2 + 8);
  do
    v4 = __ldaxr(v3);
  while ( __stlxr(v4 - 1, v3) );
  if ( !v4 )
  {
    (*(*v2 + 16LL))(v2);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v2);
    v5 = a1[11];
    if ( !v5 )
      return;
  }
  else
  {
LABEL_5:
    v5 = a1[11];
    if ( !v5 )
      return;
  }
  v6 = (v5 + 8);
  do
    v7 = __ldaxr(v6);
  while ( __stlxr(v7 - 1, v6) );
  if ( !v7 )
  {
    (*(*v5 + 16LL))(v5);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v5);
  }
}
// D22E28: using guessed type void (__fastcall *off_D22E28[2])(PiranhaMessage *__hidden this);
// D5C468: using guessed type void (__fastcall *off_D5C468[2])(ByteStream *__hidden this);
// D74198: using guessed type void (__fastcall *off_D74198[2])(LoginMessage *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);
