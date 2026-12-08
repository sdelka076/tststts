//
// Group: LoginOkMessage
// Total functions: 76
//

//----- (00000000001B6EA8) ----------------------------------------------------
__int64 __fastcall LoginOkMessage::removeHomeId(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 144);
  *(a1 + 144) = 0;
  return v1;
}

//----- (00000000001D15B8) ----------------------------------------------------
__int64 __fastcall LoginOkMessage::getTier(__int64 a1)
{
  return *(a1 + 312);
}

//----- (0000000000220B20) ----------------------------------------------------
__int64 __fastcall LoginOkMessage::setPlayTimeSeconds(__int64 result, int a2)
{
  *(result + 220) = a2;
  return result;
}

//----- (0000000000228538) ----------------------------------------------------
__int64 __fastcall LoginOkMessage::getServerBuild(__int64 a1)
{
  return *(a1 + 196);
}

//----- (00000000002287E8) ----------------------------------------------------
__int64 __fastcall LoginOkMessage::removeKakaoId(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 288);
  *(a1 + 288) = 0;
  return v1;
}

//----- (0000000000232340) ----------------------------------------------------
__int64 __fastcall LoginOkMessage::removeGamecenterId(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 168);
  *(a1 + 168) = 0;
  return v1;
}

//----- (000000000025466C) ----------------------------------------------------
__int64 __fastcall LoginOkMessage::getUnbotifyEnabled(__int64 a1)
{
  return *(a1 + 360);
}

//----- (0000000000287450) ----------------------------------------------------
__int64 __fastcall LoginOkMessage::setKunlunId(__int64 result, __int64 a2)
{
  *(result + 264) = a2;
  return result;
}

//----- (0000000000298254) ----------------------------------------------------
__int64 __fastcall LoginOkMessage::getSecondsUntilAccountDeletion(__int64 a1)
{
  return *(a1 + 332);
}

//----- (000000000029FF2C) ----------------------------------------------------
__int64 __fastcall LoginOkMessage::removeServerEnvironment(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 208);
  *(a1 + 208) = 0;
  return v1;
}

//----- (00000000002A8264) ----------------------------------------------------
__int64 __fastcall LoginOkMessage::setSessionId(__int64 result, __int64 a2)
{
  *(result + 336) = a2;
  return result;
}

//----- (00000000002B875C) ----------------------------------------------------
__int64 __fastcall LoginOkMessage::setLoginCountry(__int64 result, __int64 a2)
{
  *(result + 256) = a2;
  return result;
}

//----- (00000000002CED4C) ----------------------------------------------------
__int64 __fastcall LoginOkMessage::getSessionCount(__int64 a1)
{
  return *(a1 + 216);
}

//----- (00000000002D1A70) ----------------------------------------------------
__int64 __fastcall LoginOkMessage::removeLoginCountry(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 256);
  *(a1 + 256) = 0;
  return v1;
}

//----- (000000000035CB88) ----------------------------------------------------
__int64 __fastcall LoginOkMessage::setLineId(__int64 result, __int64 a2)
{
  *(result + 280) = a2;
  return result;
}

//----- (00000000003ADD20) ----------------------------------------------------
__int64 __fastcall LoginOkMessage::isSupercellIdLogoutAllDevicesAllowed(__int64 a1)
{
  return *(a1 + 328);
}

//----- (00000000003F38A0) ----------------------------------------------------
__int64 __fastcall LoginOkMessage::setGoogleServiceId(__int64 result, __int64 a2)
{
  *(result + 176) = a2;
  return result;
}

//----- (000000000040C6BC) ----------------------------------------------------
__int64 __fastcall LoginOkMessage::removeUpdateURL(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 344);
  *(a1 + 344) = 0;
  return v1;
}

//----- (000000000041C7BC) ----------------------------------------------------
__int64 __fastcall LoginOkMessage::removeFacebookAppId(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 184);
  *(a1 + 184) = 0;
  return v1;
}

//----- (0000000000427F58) ----------------------------------------------------
__int64 __fastcall LoginOkMessage::setFacebookId(__int64 result, __int64 a2)
{
  *(result + 160) = a2;
  return result;
}

//----- (000000000043CCFC) ----------------------------------------------------
__int64 __fastcall LoginOkMessage::setServerBuild(__int64 result, int a2)
{
  *(result + 196) = a2;
  return result;
}

//----- (000000000045DA7C) ----------------------------------------------------
__int64 __fastcall LoginOkMessage::setStartupCooldownSeconds(__int64 result, int a2)
{
  *(result + 248) = a2;
  return result;
}

//----- (0000000000481884) ----------------------------------------------------
__int64 __fastcall LoginOkMessage::setChronosContentURLList(__int64 result, __int64 a2)
{
  *(result + 304) = a2;
  return result;
}

//----- (0000000000488888) ----------------------------------------------------
__int64 __fastcall LoginOkMessage::setContentURLList(__int64 result, __int64 a2)
{
  *(result + 296) = a2;
  return result;
}

//----- (000000000048CE50) ----------------------------------------------------
__int64 __fastcall LoginOkMessage::removeChronosContentURLList(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 304);
  *(a1 + 304) = 0;
  return v1;
}

//----- (00000000004947B4) ----------------------------------------------------
__int64 __fastcall LoginOkMessage::setUnbotifyEnabled(__int64 result, char a2)
{
  *(result + 360) = a2 & 1;
  return result;
}

//----- (000000000051CDFC) ----------------------------------------------------
__int64 __fastcall LoginOkMessage::removeGoogleServiceId(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 176);
  *(a1 + 176) = 0;
  return v1;
}

//----- (00000000005437EC) ----------------------------------------------------
__int64 __fastcall LoginOkMessage::setServerMajorVersion(__int64 result, int a2)
{
  *(result + 192) = a2;
  return result;
}

//----- (0000000000556DE8) ----------------------------------------------------
__int64 LoginOkMessage::getServiceNodeType()
{
  return 1;
}

//----- (0000000000560240) ----------------------------------------------------
__int64 __fastcall LoginOkMessage::setServerTime(__int64 result, __int64 a2)
{
  *(result + 232) = a2;
  return result;
}

//----- (00000000005613FC) ----------------------------------------------------
__int64 __fastcall LoginOkMessage::setDaysSinceStartedPlaying(__int64 result, int a2)
{
  *(result + 224) = a2;
  return result;
}

//----- (00000000005687C0) ----------------------------------------------------
__int64 __fastcall LoginOkMessage::getServerMajorVersion(__int64 a1)
{
  return *(a1 + 192);
}

//----- (0000000000569C5C) ----------------------------------------------------
__int64 __fastcall LoginOkMessage::setSecondsUntilAccountDeletion(__int64 result, int a2)
{
  *(result + 332) = a2;
  return result;
}

//----- (0000000000582840) ----------------------------------------------------
// Alternative name is '_ZN14LoginOkMessageC1Ev'
long double __fastcall LoginOkMessage::LoginOkMessage(__int64 a1)
{
  long double result; // q0

  PiranhaMessage::PiranhaMessage();
  *(a1 + 336) = 0;
  *(a1 + 344) = 0;
  *(a1 + 320) = 0;
  *(a1 + 328) = 0;
  *(a1 + 200) = 0;
  *(a1 + 208) = 0;
  *(a1 + 216) = 0;
  *(a1 + 224) = 0;
  *(a1 + 232) = 0;
  *(a1 + 240) = 0;
  *(a1 + 248) = 0;
  *(a1 + 304) = 0;
  *(a1 + 329) = 1;
  *(a1 + 312) = 0;
  *(a1 + 332) = 0;
  *(a1 + 352) = 0;
  *a1 = off_D3CB38;
  *(a1 + 136) = 0u;
  *(a1 + 152) = 0u;
  *(a1 + 168) = 0u;
  *(a1 + 184) = 0u;
  *(a1 + 256) = 0u;
  *(a1 + 272) = 0u;
  *(a1 + 288) = 0u;
  *(a1 + 360) = 0;
  *&result = 0u;
  return result;
}
// D3CB38: using guessed type void (__fastcall *off_D3CB38[2])(PiranhaMessage *__hidden this);

//----- (00000000005941D0) ----------------------------------------------------
__int64 __fastcall LoginOkMessage::setFacebookAppId(__int64 result, __int64 a2)
{
  *(result + 184) = a2;
  return result;
}

//----- (00000000005957C0) ----------------------------------------------------
__int64 __fastcall LoginOkMessage::getContentVersion(__int64 a1)
{
  return *(a1 + 200);
}

//----- (00000000005973C8) ----------------------------------------------------
__int64 __fastcall LoginOkMessage::getAccountToken(__int64 a1)
{
  __int64 result; // x0

  result = *(a1 + 320);
  if ( result )
    return LogicCompressedString::getString(result);
  return result;
}

//----- (0000000000598168) ----------------------------------------------------
__int64 __fastcall LoginOkMessage::setSupercellIdLogoutAllDevicesAllowed(__int64 result, char a2)
{
  *(result + 328) = a2 & 1;
  return result;
}

//----- (00000000005FAFB4) ----------------------------------------------------
__int64 __fastcall LoginOkMessage::removeLineId(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 280);
  *(a1 + 280) = 0;
  return v1;
}

//----- (0000000000613E5C) ----------------------------------------------------
__int64 __fastcall LoginOkMessage::setAccountToken(__int64 a1, __int64 a2)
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

//----- (000000000061F3A0) ----------------------------------------------------
__int64 __fastcall LoginOkMessage::setGamecenterId(__int64 result, __int64 a2)
{
  *(result + 168) = a2;
  return result;
}

//----- (000000000064A5D4) ----------------------------------------------------
__int64 __fastcall LoginOkMessage::getDaysSinceStartedPlaying(__int64 a1)
{
  return *(a1 + 224);
}

//----- (0000000000671CC4) ----------------------------------------------------
__int64 __fastcall LoginOkMessage::removePassToken(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 152);
  *(a1 + 152) = 0;
  return v1;
}

//----- (00000000006A1FDC) ----------------------------------------------------
__int64 __fastcall LoginOkMessage::setAccountId(__int64 result, __int64 a2)
{
  *(result + 136) = a2;
  return result;
}

//----- (00000000006A6650) ----------------------------------------------------
__int64 __fastcall LoginOkMessage::setHomeId(__int64 result, __int64 a2)
{
  *(result + 144) = a2;
  return result;
}

//----- (00000000006AFA14) ----------------------------------------------------
__int64 __fastcall LoginOkMessage::setTier(__int64 result, int a2)
{
  *(result + 312) = a2;
  return result;
}

//----- (00000000006BC79C) ----------------------------------------------------
// Alternative name is '_ZN14LoginOkMessageC1Ei'
long double __fastcall LoginOkMessage::LoginOkMessage(__int64 a1)
{
  long double result; // q0

  PiranhaMessage::PiranhaMessage();
  *a1 = off_D3CB38;
  *(a1 + 336) = 0;
  *(a1 + 344) = 0;
  *(a1 + 320) = 0;
  *(a1 + 328) = 0;
  *(a1 + 200) = 0;
  *(a1 + 208) = 0;
  *(a1 + 216) = 0;
  *(a1 + 224) = 0;
  *(a1 + 232) = 0;
  *(a1 + 240) = 0;
  *(a1 + 248) = 0;
  *(a1 + 304) = 0;
  *(a1 + 312) = 0;
  *(a1 + 332) = 0;
  *(a1 + 352) = 0;
  *(a1 + 136) = 0u;
  *(a1 + 152) = 0u;
  *(a1 + 168) = 0u;
  *(a1 + 184) = 0u;
  *(a1 + 256) = 0u;
  *(a1 + 272) = 0u;
  *(a1 + 288) = 0u;
  *(a1 + 329) = 1;
  *(a1 + 360) = 0;
  *&result = 0u;
  return result;
}
// D3CB38: using guessed type void (__fastcall *off_D3CB38[2])(PiranhaMessage *__hidden this);

//----- (00000000006BC8B8) ----------------------------------------------------
__int64 __fastcall LoginOkMessage::setSupercellIdEligible(__int64 result, char a2)
{
  *(result + 329) = a2 & 1;
  return result;
}

//----- (00000000006C2318) ----------------------------------------------------
__int64 __fastcall LoginOkMessage::removeSessionId(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 336);
  *(a1 + 336) = 0;
  return v1;
}

//----- (00000000006D8848) ----------------------------------------------------
__int64 __fastcall LoginOkMessage::removeYoozooPayNotifyUrlType(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 352);
  *(a1 + 352) = 0;
  return v1;
}

//----- (00000000006E8B54) ----------------------------------------------------
__int64 __fastcall LoginOkMessage::setUpdateURL(__int64 result, __int64 a2)
{
  *(result + 344) = a2;
  return result;
}

//----- (000000000070321C) ----------------------------------------------------
__int64 __fastcall LoginOkMessage::setContentVersion(__int64 result, int a2)
{
  *(result + 200) = a2;
  return result;
}

//----- (00000000007BFE60) ----------------------------------------------------
__int64 __fastcall LoginOkMessage::setPassToken(__int64 result, __int64 a2)
{
  *(result + 152) = a2;
  return result;
}

//----- (00000000007C3E80) ----------------------------------------------------
__int64 __fastcall LoginOkMessage::removeAccountId(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 136);
  *(a1 + 136) = 0;
  return v1;
}

//----- (00000000007C6ED8) ----------------------------------------------------
__int64 __fastcall LoginOkMessage::encode(__int64 a1)
{
  __int64 v2; // x8
  __int64 v3; // x8
  __int64 v4; // x21
  __int64 v5; // x8
  __int64 v6; // x8
  __int64 v7; // x21

  PiranhaMessage::encode();
  ChecksumEncoder::writeLong(a1 + 16, *(a1 + 136));
  ChecksumEncoder::writeLong(a1 + 16, *(a1 + 144));
  ByteStream::writeString(a1 + 16, *(a1 + 152));
  ByteStream::writeString(a1 + 16, *(a1 + 160));
  ByteStream::writeString(a1 + 16, *(a1 + 168));
  ByteStream::writeInt(a1 + 16, *(a1 + 192));
  ByteStream::writeInt(a1 + 16, *(a1 + 196));
  ByteStream::writeInt(a1 + 16, *(a1 + 200));
  ByteStream::writeString(a1 + 16, *(a1 + 208));
  ByteStream::writeInt(a1 + 16, *(a1 + 216));
  ByteStream::writeInt(a1 + 16, *(a1 + 220));
  ByteStream::writeInt(a1 + 16, *(a1 + 224));
  ByteStream::writeString(a1 + 16, *(a1 + 184));
  ByteStream::writeString(a1 + 16, *(a1 + 232));
  ByteStream::writeString(a1 + 16, *(a1 + 240));
  ByteStream::writeInt(a1 + 16, *(a1 + 248));
  ByteStream::writeString(a1 + 16, *(a1 + 176));
  ByteStream::writeString(a1 + 16, *(a1 + 256));
  ByteStream::writeString(a1 + 16, *(a1 + 264));
  ByteStream::writeInt(a1 + 16, *(a1 + 312));
  ByteStream::writeString(a1 + 16, *(a1 + 272));
  v2 = *(a1 + 296);
  if ( v2 )
  {
    ByteStream::writeInt(a1 + 16, *(v2 + 12));
    v3 = *(a1 + 296);
    if ( *(v3 + 12) >= 1 )
    {
      v4 = 0;
      do
      {
        ByteStream::writeString(a1 + 16, *(*v3 + 8 * v4));
        v3 = *(a1 + 296);
        ++v4;
      }
      while ( v4 < *(v3 + 12) );
    }
    v5 = *(a1 + 304);
    if ( v5 )
      goto LABEL_6;
LABEL_11:
    ByteStream::writeInt(a1 + 16, -1);
    goto LABEL_12;
  }
  ByteStream::writeInt(a1 + 16, -1);
  v5 = *(a1 + 304);
  if ( !v5 )
    goto LABEL_11;
LABEL_6:
  ByteStream::writeInt(a1 + 16, *(v5 + 12));
  v6 = *(a1 + 304);
  if ( *(v6 + 12) >= 1 )
  {
    v7 = 0;
    do
    {
      ByteStream::writeString(a1 + 16, *(*v6 + 8 * v7));
      v6 = *(a1 + 304);
      ++v7;
    }
    while ( v7 < *(v6 + 12) );
  }
LABEL_12:
  ByteStream::writeVInt(a1 + 16, *(a1 + 332));
  LogicCompressedString::encode(*(a1 + 320), (a1 + 16));
  ByteStream::writeBoolean(a1 + 16, *(a1 + 328));
  ByteStream::writeBoolean(a1 + 16, *(a1 + 329) == 0);
  ByteStream::writeString(a1 + 16, *(a1 + 280));
  ByteStream::writeString(a1 + 16, *(a1 + 336));
  ByteStream::writeString(a1 + 16, *(a1 + 288));
  ByteStream::writeString(a1 + 16, *(a1 + 344));
  ByteStream::writeString(a1 + 16, *(a1 + 352));
  return ByteStream::writeBoolean(a1 + 16, *(a1 + 360));
}

//----- (00000000007CDB70) ----------------------------------------------------
__int64 __fastcall LoginOkMessage::removeContentURLList(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 296);
  *(a1 + 296) = 0;
  return v1;
}

//----- (00000000007DEC10) ----------------------------------------------------
__int64 __fastcall LoginOkMessage::removeKunlunId(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 264);
  *(a1 + 264) = 0;
  return v1;
}

//----- (00000000007F971C) ----------------------------------------------------
long double __fastcall LoginOkMessage::destruct(__int64 a1)
{
  void *v2; // x0
  void *v3; // x0
  void *v4; // x20
  void *v5; // x20
  void *v6; // x20
  void *v7; // x20
  void *v8; // x20
  void *v9; // x20
  void *v10; // x20
  void *v11; // x20
  void *v12; // x20
  void *v13; // x20
  void *v14; // x20
  void *v15; // x20
  void *v16; // x20
  void *v17; // x20
  __int64 v18; // x0
  void *v19; // x0
  void *v20; // x20
  void *v21; // x20
  __int64 v22; // x20
  __int64 v23; // x25
  void *v24; // x21
  __int64 v25; // x20
  __int64 v26; // x26
  void *v27; // x21
  long double result; // q0

  PiranhaMessage::destruct(a1);
  v2 = *(a1 + 136);
  if ( v2 )
    ___ZdlPv(v2);
  v3 = *(a1 + 144);
  *(a1 + 136) = 0;
  if ( v3 )
    ___ZdlPv(v3);
  v4 = *(a1 + 152);
  *(a1 + 144) = 0;
  if ( v4 )
  {
    String::~String(v4);
    ___ZdlPv(v4);
  }
  v5 = *(a1 + 160);
  *(a1 + 152) = 0;
  if ( v5 )
  {
    String::~String(v5);
    ___ZdlPv(v5);
  }
  v6 = *(a1 + 168);
  *(a1 + 160) = 0;
  if ( v6 )
  {
    String::~String(v6);
    ___ZdlPv(v6);
  }
  v7 = *(a1 + 208);
  *(a1 + 168) = 0;
  if ( v7 )
  {
    String::~String(v7);
    ___ZdlPv(v7);
  }
  v8 = *(a1 + 184);
  *(a1 + 208) = 0;
  if ( v8 )
  {
    String::~String(v8);
    ___ZdlPv(v8);
  }
  v9 = *(a1 + 240);
  *(a1 + 184) = 0;
  if ( v9 )
  {
    String::~String(v9);
    ___ZdlPv(v9);
  }
  v10 = *(a1 + 232);
  *(a1 + 240) = 0;
  if ( v10 )
  {
    String::~String(v10);
    ___ZdlPv(v10);
  }
  v11 = *(a1 + 176);
  *(a1 + 232) = 0;
  if ( v11 )
  {
    String::~String(v11);
    ___ZdlPv(v11);
  }
  v12 = *(a1 + 256);
  *(a1 + 176) = 0;
  if ( v12 )
  {
    String::~String(v12);
    ___ZdlPv(v12);
  }
  v13 = *(a1 + 264);
  *(a1 + 256) = 0;
  if ( v13 )
  {
    String::~String(v13);
    ___ZdlPv(v13);
  }
  v14 = *(a1 + 272);
  *(a1 + 264) = 0;
  if ( v14 )
  {
    String::~String(v14);
    ___ZdlPv(v14);
  }
  v15 = *(a1 + 280);
  *(a1 + 272) = 0;
  if ( v15 )
  {
    String::~String(v15);
    ___ZdlPv(v15);
  }
  v16 = *(a1 + 288);
  *(a1 + 280) = 0;
  if ( v16 )
  {
    String::~String(v16);
    ___ZdlPv(v16);
  }
  v17 = *(a1 + 336);
  *(a1 + 288) = 0;
  if ( v17 )
  {
    String::~String(v17);
    ___ZdlPv(v17);
  }
  v18 = *(a1 + 320);
  *(a1 + 336) = 0;
  if ( v18 )
  {
    LogicCompressedString::destruct(v18);
    v19 = *(a1 + 320);
    if ( v19 )
      ___ZdlPv(v19);
    *(a1 + 320) = 0;
  }
  v20 = *(a1 + 344);
  if ( v20 )
  {
    String::~String(*(a1 + 344));
    ___ZdlPv(v20);
  }
  v21 = *(a1 + 352);
  *(a1 + 344) = 0;
  if ( v21 )
  {
    String::~String(v21);
    ___ZdlPv(v21);
  }
  v22 = *(a1 + 296);
  *(a1 + 352) = 0;
  if ( v22 )
  {
    if ( *(v22 + 12) < 1 )
      goto LABEL_66;
    v23 = 0;
    do
    {
      v24 = *(*v22 + 8 * v23);
      if ( v24 )
      {
        String::~String(*(*v22 + 8 * v23));
        ___ZdlPv(v24);
        v22 = *(a1 + 296);
      }
      ++v23;
    }
    while ( v23 < *(v22 + 12) );
    if ( v22 )
    {
LABEL_66:
      if ( *v22 )
        ___ZdaPv(*v22);
      ___ZdlPv(v22);
    }
    *(a1 + 296) = 0;
  }
  v25 = *(a1 + 304);
  if ( v25 )
  {
    if ( *(v25 + 12) < 1 )
      goto LABEL_67;
    v26 = 0;
    do
    {
      v27 = *(*v25 + 8 * v26);
      if ( v27 )
      {
        String::~String(*(*v25 + 8 * v26));
        ___ZdlPv(v27);
        v25 = *(a1 + 304);
      }
      ++v26;
    }
    while ( v26 < *(v25 + 12) );
    if ( v25 )
    {
LABEL_67:
      if ( *v25 )
        ___ZdaPv(*v25);
      ___ZdlPv(v25);
    }
    *(a1 + 304) = 0;
  }
  *(a1 + 344) = 0;
  *(a1 + 320) = 0;
  *(a1 + 328) = 0;
  *(a1 + 200) = 0;
  *(a1 + 168) = 0u;
  *(a1 + 184) = 0u;
  *(a1 + 136) = 0u;
  *(a1 + 152) = 0u;
  *(a1 + 208) = 0;
  *(a1 + 216) = 0;
  *(a1 + 224) = 0;
  *(a1 + 232) = 0;
  *(a1 + 240) = 0;
  *(a1 + 248) = 0;
  *(a1 + 304) = 0;
  *(a1 + 272) = 0u;
  *(a1 + 288) = 0u;
  *(a1 + 256) = 0u;
  *(a1 + 329) = 1;
  *(a1 + 336) = 0;
  *(a1 + 312) = 0;
  *(a1 + 332) = 0;
  *(a1 + 352) = 0;
  *(a1 + 360) = 0;
  *&result = 0u;
  return result;
}

//----- (000000000087E510) ----------------------------------------------------
__int64 __fastcall LoginOkMessage::setKakaoId(__int64 result, __int64 a2)
{
  *(result + 288) = a2;
  return result;
}

//----- (000000000088A7E8) ----------------------------------------------------
__int64 LoginOkMessage::getMessageType()
{
  return 20104;
}

//----- (000000000088D318) ----------------------------------------------------
__int64 __fastcall LoginOkMessage::getStartupCooldownSeconds(__int64 a1)
{
  return *(a1 + 248);
}

//----- (000000000088E83C) ----------------------------------------------------
__int64 __fastcall LoginOkMessage::removeTencentId(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 272);
  *(a1 + 272) = 0;
  return v1;
}

//----- (00000000008919D8) ----------------------------------------------------
__int64 __fastcall LoginOkMessage::setSessionCount(__int64 result, int a2)
{
  *(result + 216) = a2;
  return result;
}

//----- (00000000008A61E0) ----------------------------------------------------
bool __fastcall LoginOkMessage::decode(__int64 a1)
{
  int Int; // w0
  int v3; // w21
  _QWORD *v4; // x22
  int v5; // w24
  __int64 *v6; // x8
  __int64 String; // x0
  __int64 v8; // x26
  __int64 v9; // x22
  int v10; // w27
  int v11; // w28
  __int64 v12; // x0
  unsigned __int64 v13; // x0
  __int64 *v14; // x8
  __int64 v15; // x9
  unsigned __int64 v16; // x23
  __int64 v17; // x11
  int v18; // w9
  _QWORD *v19; // x10
  __int64 v20; // x9
  bool v21; // cc
  __int64 v22; // x10
  _OWORD *v23; // x14
  __int64 *v24; // x13
  __int128 *v25; // x8
  __int64 v26; // x15
  __int128 v27; // q0
  __int128 v28; // q1
  __int64 v29; // t1
  int v30; // w0
  int v31; // w21
  _QWORD *v32; // x22
  int v33; // w24
  __int64 *v34; // x8
  __int64 v35; // x0
  __int64 v36; // x26
  __int64 v37; // x22
  int v38; // w27
  int v39; // w28
  __int64 v40; // x0
  unsigned __int64 v41; // x0
  __int64 *v42; // x8
  __int64 v43; // x9
  unsigned __int64 v44; // x23
  __int64 v45; // x11
  int v46; // w9
  _QWORD *v47; // x10
  __int64 v48; // x9
  __int64 v49; // x10
  _OWORD *v50; // x14
  __int64 *v51; // x13
  __int128 *v52; // x8
  __int64 v53; // x15
  __int128 v54; // q0
  __int128 v55; // q1
  __int64 v56; // t1
  _BOOL8 result; // x0

  PiranhaMessage::decode(a1);
  *(a1 + 136) = ByteStream::readLong(a1 + 16);
  *(a1 + 144) = ByteStream::readLong(a1 + 16);
  *(a1 + 152) = ByteStream::readString(a1 + 16, 900000);
  *(a1 + 160) = ByteStream::readString(a1 + 16, 900000);
  *(a1 + 168) = ByteStream::readString(a1 + 16, 900000);
  *(a1 + 192) = ByteStream::readInt(a1 + 16);
  *(a1 + 196) = ByteStream::readInt(a1 + 16);
  *(a1 + 200) = ByteStream::readInt(a1 + 16);
  *(a1 + 208) = ByteStream::readString(a1 + 16, 900000);
  *(a1 + 216) = ByteStream::readInt(a1 + 16);
  *(a1 + 220) = ByteStream::readInt(a1 + 16);
  *(a1 + 224) = ByteStream::readInt(a1 + 16);
  *(a1 + 184) = ByteStream::readString(a1 + 16, 900000);
  if ( !ByteStream::isAtEnd(a1 + 16) )
  {
    *(a1 + 232) = ByteStream::readString(a1 + 16, 50);
    *(a1 + 240) = ByteStream::readString(a1 + 16, 50);
  }
  if ( !ByteStream::isAtEnd(a1 + 16) )
    *(a1 + 248) = ByteStream::readInt(a1 + 16);
  if ( !ByteStream::isAtEnd(a1 + 16) )
    *(a1 + 176) = ByteStream::readString(a1 + 16, 900000);
  if ( !ByteStream::isAtEnd(a1 + 16) )
    *(a1 + 256) = ByteStream::readString(a1 + 16, 900000);
  if ( !ByteStream::isAtEnd(a1 + 16) )
    *(a1 + 264) = ByteStream::readString(a1 + 16, 900000);
  if ( !ByteStream::isAtEnd(a1 + 16) )
    *(a1 + 312) = ByteStream::readInt(a1 + 16);
  if ( !ByteStream::isAtEnd(a1 + 16) )
    *(a1 + 272) = ByteStream::readString(a1 + 16, 900000);
  if ( !ByteStream::isAtEnd(a1 + 16) )
  {
    Int = ByteStream::readInt(a1 + 16);
    if ( Int < 0 )
    {
      *(a1 + 296) = 0;
    }
    else
    {
      v3 = Int;
      if ( Int >= 100 )
        Debugger::error("Content URL list too large");
      v4 = ___Znwm(0x10u);
      *v4 = 0;
      v4[1] = 0;
      *(v4 + 2) = v3;
      *v4 = ___Znam(8LL * v3);
      *(a1 + 296) = v4;
      if ( v3 >= 1 )
      {
        v5 = 0;
        while ( 1 )
        {
          String = ByteStream::readString(a1 + 16, 900000);
          v8 = *(a1 + 296);
          v9 = String;
          v10 = *(v8 + 12);
          if ( v10 == *(v8 + 8) )
          {
            v11 = 2 * v10 ? 2 * v10 : 5;
            if ( v10 < v11 )
              break;
          }
LABEL_22:
          v6 = *v8;
          ++v5;
          *(v8 + 12) = v10 + 1;
          v6[v10] = v9;
          if ( v5 == v3 )
            goto LABEL_44;
        }
        if ( v11 >> 61 )
          v12 = -1;
        else
          v12 = 8LL * v11;
        v13 = ___Znam(v12);
        v14 = *v8;
        v15 = (v10 - 1);
        v16 = v13;
        if ( v10 < 1 )
        {
LABEL_41:
          if ( v14 )
          {
            ___ZdaPv(v14);
            v10 = *(v8 + 12);
          }
          *v8 = v16;
          *(v8 + 8) = v11;
          goto LABEL_22;
        }
        v17 = v15 + 1;
        if ( (v15 + 1) >= 4 )
        {
          v20 = v15;
          if ( v13 >= &v14[v20 + 1] || (v21 = v13 + v20 * 8 + 8 > v14, v18 = v10, v19 = v13, !v21) )
          {
            v22 = v17 & 0x1FFFFFFFCLL;
            v23 = (v13 + 16);
            v18 = v10 - (v17 & 0xFFFFFFFC);
            v24 = &v14[v22];
            v19 = (v13 + v22 * 8);
            v25 = (v14 + 2);
            v26 = v17 & 0x1FFFFFFFCLL;
            do
            {
              v27 = *(v25 - 1);
              v28 = *v25;
              v26 -= 4;
              v25 += 2;
              *(v23 - 1) = v27;
              *v23 = v28;
              v23 += 2;
            }
            while ( v26 );
            v14 = v24;
            if ( v17 == (v17 & 0x1FFFFFFFCLL) )
              goto LABEL_40;
          }
        }
        else
        {
          v18 = v10;
          v19 = v13;
        }
        do
        {
          v29 = *v14++;
          --v18;
          *v19++ = v29;
        }
        while ( v18 > 0 );
LABEL_40:
        v14 = *v8;
        goto LABEL_41;
      }
    }
LABEL_44:
    v30 = ByteStream::readInt(a1 + 16);
    if ( v30 < 0 )
    {
      *(a1 + 304) = 0;
    }
    else
    {
      v31 = v30;
      if ( v30 >= 100 )
        Debugger::error("Chronos content URL list too large");
      v32 = ___Znwm(0x10u);
      *v32 = 0;
      v32[1] = 0;
      *(v32 + 2) = v31;
      *v32 = ___Znam(8LL * v31);
      *(a1 + 304) = v32;
      if ( v31 >= 1 )
      {
        v33 = 0;
        while ( 1 )
        {
          v35 = ByteStream::readString(a1 + 16, 900000);
          v36 = *(a1 + 304);
          v37 = v35;
          v38 = *(v36 + 12);
          if ( v38 == *(v36 + 8) )
          {
            v39 = 2 * v38 ? 2 * v38 : 5;
            if ( v38 < v39 )
              break;
          }
LABEL_50:
          v34 = *v36;
          ++v33;
          *(v36 + 12) = v38 + 1;
          v34[v38] = v37;
          if ( v33 == v31 )
            goto LABEL_72;
        }
        if ( v39 >> 61 )
          v40 = -1;
        else
          v40 = 8LL * v39;
        v41 = ___Znam(v40);
        v42 = *v36;
        v43 = (v38 - 1);
        v44 = v41;
        if ( v38 < 1 )
        {
LABEL_69:
          if ( v42 )
          {
            ___ZdaPv(v42);
            v38 = *(v36 + 12);
          }
          *v36 = v44;
          *(v36 + 8) = v39;
          goto LABEL_50;
        }
        v45 = v43 + 1;
        if ( (v43 + 1) >= 4 )
        {
          v48 = v43;
          if ( v41 >= &v42[v48 + 1] || (v21 = v41 + v48 * 8 + 8 > v42, v46 = v38, v47 = v41, !v21) )
          {
            v49 = v45 & 0x1FFFFFFFCLL;
            v50 = (v41 + 16);
            v46 = v38 - (v45 & 0xFFFFFFFC);
            v51 = &v42[v49];
            v47 = (v41 + v49 * 8);
            v52 = (v42 + 2);
            v53 = v45 & 0x1FFFFFFFCLL;
            do
            {
              v54 = *(v52 - 1);
              v55 = *v52;
              v53 -= 4;
              v52 += 2;
              *(v50 - 1) = v54;
              *v50 = v55;
              v50 += 2;
            }
            while ( v53 );
            v42 = v51;
            if ( v45 == (v45 & 0x1FFFFFFFCLL) )
              goto LABEL_68;
          }
        }
        else
        {
          v46 = v38;
          v47 = v41;
        }
        do
        {
          v56 = *v42++;
          --v46;
          *v47++ = v56;
        }
        while ( v46 > 0 );
LABEL_68:
        v42 = *v36;
        goto LABEL_69;
      }
    }
  }
LABEL_72:
  result = ByteStream::isAtEnd(a1 + 16);
  if ( !result )
  {
    *(a1 + 332) = ByteStream::readVInt(a1 + 16);
    result = ByteStream::isAtEnd(a1 + 16);
    if ( !result )
    {
      *(a1 + 320) = LogicCompressedString::decode(a1 + 16);
      *(a1 + 328) = ByteStream::readBoolean(a1 + 16);
      *(a1 + 329) = !ByteStream::readBoolean(a1 + 16);
      result = ByteStream::isAtEnd(a1 + 16);
      if ( !result )
      {
        *(a1 + 280) = ByteStream::readString(a1 + 16, 900000);
        result = ByteStream::isAtEnd(a1 + 16);
        if ( !result )
        {
          *(a1 + 336) = ByteStream::readString(a1 + 16, 900000);
          result = ByteStream::isAtEnd(a1 + 16);
          if ( !result )
          {
            *(a1 + 288) = ByteStream::readString(a1 + 16, 900000);
            result = ByteStream::isAtEnd(a1 + 16);
            if ( !result )
            {
              *(a1 + 344) = ByteStream::readString(a1 + 16, 900000);
              result = ByteStream::isAtEnd(a1 + 16);
              if ( !result )
              {
                *(a1 + 352) = ByteStream::readString(a1 + 16, 900000);
                result = ByteStream::isAtEnd(a1 + 16);
                if ( !result )
                {
                  result = ByteStream::readBoolean(a1 + 16);
                  *(a1 + 360) = result;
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
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (00000000008C1B64) ----------------------------------------------------
__int64 __fastcall LoginOkMessage::setAccountCreatedDate(__int64 result, __int64 a2)
{
  *(result + 240) = a2;
  return result;
}

//----- (00000000008C24C0) ----------------------------------------------------
__int64 __fastcall LoginOkMessage::isSupercellIdEligible(__int64 a1)
{
  return *(a1 + 329);
}

//----- (00000000008F55E8) ----------------------------------------------------
__int64 __fastcall LoginOkMessage::getPlayTimeSeconds(__int64 a1)
{
  return *(a1 + 220);
}

//----- (000000000090CCA0) ----------------------------------------------------
__int64 __fastcall LoginOkMessage::setYoozooPayNotifyUrlType(__int64 result, __int64 a2)
{
  *(result + 352) = a2;
  return result;
}

//----- (00000000009151E0) ----------------------------------------------------
__int64 __fastcall LoginOkMessage::removeServerTime(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 232);
  *(a1 + 232) = 0;
  return v1;
}

//----- (0000000000929C00) ----------------------------------------------------
__int64 __fastcall LoginOkMessage::setServerEnvironment(__int64 result, __int64 a2)
{
  *(result + 208) = a2;
  return result;
}

//----- (000000000092DA50) ----------------------------------------------------
__int64 __fastcall LoginOkMessage::removeFacebookId(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 160);
  *(a1 + 160) = 0;
  return v1;
}

//----- (000000000093E1FC) ----------------------------------------------------
__int64 __fastcall LoginOkMessage::removeAccountCreatedDate(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 240);
  *(a1 + 240) = 0;
  return v1;
}

//----- (000000000093F08C) ----------------------------------------------------
__int64 __fastcall LoginOkMessage::setTencentId(__int64 result, __int64 a2)
{
  *(result + 272) = a2;
  return result;
}

//----- (000000000094AE6C) ----------------------------------------------------
void __fastcall LoginOkMessage::setAccountToken(__int64 a1, __int64 a2)
{
  __int64 v3; // x0
  void *v5; // x0

  v3 = *(a1 + 320);
  if ( v3 )
  {
    LogicCompressedString::destruct(v3);
    v5 = *(a1 + 320);
    if ( v5 )
      ___ZdlPv(v5);
    *(a1 + 320) = 0;
  }
  *(a1 + 320) = a2;
}

//----- (0000000000979B48) ----------------------------------------------------
void __usercall LoginOkMessage::getAccountTokenReference(__int64 a1@<X0>, __int64 a2@<X8>)
{
  __int64 v2; // x0
  __int64 String; // x0
  void *v5; // x20

  v2 = *(a1 + 320);
  if ( v2 && (String = LogicCompressedString::getString(v2)) != 0 )
  {
    v5 = String;
    String::String(a2, String);
    String::~String(v5);
    ___ZdlPv(v5);
  }
  else
  {
    String::String(a2, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11993);
  }
}

//----- (0000000000A69C4C) ----------------------------------------------------
void __fastcall LoginOkMessage::~LoginOkMessage(_QWORD *a1)
{
  std::__shared_weak_count *v1; // x20
  unsigned __int64 *v3; // x8
  unsigned __int64 v4; // x9
  std::__shared_weak_count *v5; // x20
  unsigned __int64 *v6; // x8
  unsigned __int64 v7; // x9

  v1 = a1[13];
  *a1 = off_D22E28;
  a1[2] = off_D5C468;
  a1[9] = off_D78020;
  if ( !v1 )
    goto LABEL_5;
  v3 = (v1 + 8);
  do
    v4 = __ldaxr(v3);
  while ( __stlxr(v4 - 1, v3) );
  if ( !v4 )
  {
    (*(*v1 + 16LL))(v1);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v1);
    v5 = a1[11];
    if ( !v5 )
      goto LABEL_11;
  }
  else
  {
LABEL_5:
    v5 = a1[11];
    if ( !v5 )
      goto LABEL_11;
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
LABEL_11:
  ___ZdlPv(a1);
}
// D22E28: using guessed type void (__fastcall *off_D22E28[2])(PiranhaMessage *__hidden this);
// D5C468: using guessed type void (__fastcall *off_D5C468[2])(ByteStream *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);
