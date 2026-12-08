//
// Group: LineConnection
// Total functions: 9
//

//----- (0000000000516420) ----------------------------------------------------
// Alternative name is '_ZN14LineConnectionC1Ev'
void __fastcall LineConnection::LineConnection(__int64 a1)
{
  _jobject *ActivityEv; // x0
  __int64 (__fastcall **v2)(safe_jni::JavaClass *__hidden); // [xsp+0h] [xbp-20h] BYREF
  jobject jref; // [xsp+8h] [xbp-18h]

  *a1 = 0;
  *(a1 + 8) = 0;
  if ( ZN5titan3com8linecorp4nova7android10NovaNative8_s_classE )
  {
    LineConnection::s_lineEnabled = 1;
  }
  else
  {
    ZN5titan3com8linecorp4nova7android10NovaNative8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/linecorp/nova/android/NovaNative");
    ___ZN8safe_jni15checkExceptionsEb(0);
    LineConnection::s_lineEnabled = ZN5titan3com8linecorp4nova7android10NovaNative8_s_classE != 0;
    if ( !ZN5titan3com8linecorp4nova7android10NovaNative8_s_classE )
      return;
  }
  ActivityEv = ___ZN8safe_jni11GetActivityEv();
  titan::com::supercell::titan::GameApp::GameApp(&v2, ActivityEv);
  LineConnection::s_lineEnabled = titan::com::supercell::titan::GameApp::initNovaSdk(&v2);
  v2 = &off_D77958;
  if ( jref )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(jref);
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// F7F56C: using guessed type char LineConnection::s_lineEnabled;

//----- (0000000000576B24) ----------------------------------------------------
linecorp::nova::NovaSDK *__fastcall LineConnection::logout(linecorp::nova::NovaSDK *result)
{
  linecorp::nova::NovaSDK *v1; // x0
  __int64 v2; // x0
  __int64 (*v3)(void); // x8
  _QWORD v4[4]; // [xsp+0h] [xbp-40h] BYREF
  linecorp::nova::NovaSDK *v5; // [xsp+20h] [xbp-20h]

  if ( LineConnection::s_lineEnabled )
  {
    *(result + 2) = 0;
    v1 = ___ZN8linecorp4nova7NovaSDK11getInstanceEv(result);
    v2 = ___ZN8linecorp4nova7NovaSDK14getAuthManagerEv(v1);
    v5 = v4;
    v4[0] = off_D5D428;
    ___ZN8linecorp4nova11AuthManager6logoutERKNSt6__ndk18functionIFvbPKNS0_5ErrorEEEE(v2, v4);
    result = v5;
    if ( v4 == v5 )
    {
      v3 = *(*v5 + 32LL);
    }
    else
    {
      if ( !v5 )
        return result;
      v3 = *(*v5 + 40LL);
    }
    return v3();
  }
  return result;
}
// 17E320: using guessed type __int64 __fastcall ___ZN8linecorp4nova11AuthManager6logoutERKNSt6__ndk18functionIFvbPKNS0_5ErrorEEEE(_QWORD, _QWORD);
// D5D428: using guessed type __int64 (__fastcall *off_D5D428[9])();
// F7F56C: using guessed type char LineConnection::s_lineEnabled;

//----- (00000000005CCE3C) ----------------------------------------------------
void __fastcall LineConnection::autologin(linecorp::nova::NovaSDK *a1)
{
  linecorp::nova::NovaSDK *v2; // x0
  linecorp::nova::AuthManager *v3; // x20
  char v4; // w21
  void (*v5)(void); // x8
  const char *v6[4]; // [xsp+0h] [xbp-60h] BYREF
  const char **v7; // [xsp+20h] [xbp-40h]
  _QWORD v8[2]; // [xsp+30h] [xbp-30h] BYREF

  if ( LineConnection::s_lineEnabled )
  {
    v2 = ___ZN8linecorp4nova7NovaSDK11getInstanceEv(a1);
    v3 = ___ZN8linecorp4nova7NovaSDK14getAuthManagerEv(v2);
    v4 = ___ZNK8linecorp4nova11AuthManager10isLoggedInEv(v3);
    String::format(v8, "Logged into line = %s", v6[0]);
    String::~String(v8);
    if ( (v4 & 1) != 0 )
    {
      v6[0] = off_D6D9D8;
      v6[1] = v3;
      v7 = v6;
      v6[2] = a1;
      ___ZN8linecorp4nova11AuthManager12refreshTokenERKNSt6__ndk18functionIFvbPKNS0_11CredentialsEPKNS0_5ErrorEEEE(
        v3,
        v6);
      if ( v6 == v7 )
      {
        v5 = *(*v7 + 4);
      }
      else
      {
        if ( !v7 )
          return;
        v5 = *(*v7 + 5);
      }
      v5();
    }
  }
}
// 181B90: using guessed type __int64 __fastcall ___ZN8linecorp4nova11AuthManager12refreshTokenERKNSt6__ndk18functionIFvbPKNS0_11CredentialsEPKNS0_5ErrorEEEE(_QWORD, _QWORD);
// D6D9D8: using guessed type __int64 (__fastcall *off_D6D9D8[9])();
// DDF9C8: using guessed type unsigned __int16 indic_table[1784];
// F7F56C: using guessed type char LineConnection::s_lineEnabled;

//----- (00000000005FEE90) ----------------------------------------------------
void LineConnection::initialize()
{
  linecorp::nova::NovaSDK *v0; // x0
  __int64 v1; // x0
  __int128 v2; // [xsp+0h] [xbp-90h] BYREF
  void *v3; // [xsp+10h] [xbp-80h]
  __int128 v4; // [xsp+18h] [xbp-78h] BYREF
  void *v5; // [xsp+28h] [xbp-68h]
  _BYTE v6[16]; // [xsp+30h] [xbp-60h] BYREF
  void *v7; // [xsp+40h] [xbp-50h]
  char v8; // [xsp+48h] [xbp-48h]
  void *v9; // [xsp+58h] [xbp-38h]
  int v10; // [xsp+64h] [xbp-2Ch]
  int64x2_t v11; // [xsp+68h] [xbp-28h]
  void *v12[3]; // [xsp+78h] [xbp-18h] BYREF

  if ( LineConnection::s_lineEnabled )
  {
    BYTE13(v4) = 0;
    HIWORD(v4) = 0;
    LOBYTE(v4) = 24;
    BYTE9(v2) = 0;
    WORD5(v2) = 0;
    HIDWORD(v2) = 0;
    LOBYTE(v2) = 20;
    strcpy(&v4 + 1, "P4368550782");
    v5 = 0;
    v3 = 0;
    strcpy(&v2 + 1, "1620249");
    linecorp::nova::NovaConfiguration::NovaConfiguration(v6, &v4, &v2, 5);
    if ( (v2 & 1) != 0 )
      ___ZdlPv(v3);
    if ( (v4 & 1) != 0 )
      ___ZdlPv(v5);
    v10 = 10;
    v11 = vdupq_n_s64(0x1388u);
    v0 = std::string::assign(v12, &str_10_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14471);
    v1 = ___ZN8linecorp4nova7NovaSDK11getInstanceEv(v0);
    ___ZN8linecorp4nova7NovaSDK10initializeERKNS0_17NovaConfigurationE(v1, v6);
    if ( (v12[0] & 1) != 0 )
    {
      ___ZdlPv(v12[2]);
      if ( (v8 & 1) == 0 )
      {
LABEL_8:
        if ( (v6[0] & 1) == 0 )
          return;
        goto LABEL_9;
      }
    }
    else if ( (v8 & 1) == 0 )
    {
      goto LABEL_8;
    }
    ___ZdlPv(v9);
    if ( (v6[0] & 1) == 0 )
      return;
LABEL_9:
    ___ZdlPv(v7);
  }
}
// 1805E0: using guessed type __int64 __fastcall ___ZN8linecorp4nova7NovaSDK10initializeERKNS0_17NovaConfigurationE(_QWORD, _QWORD);
// F7F56C: using guessed type char LineConnection::s_lineEnabled;

//----- (0000000000617AE8) ----------------------------------------------------
__int64 LineConnection::handleURL()
{
  return 0;
}

//----- (0000000000687EF4) ----------------------------------------------------
__int64 __fastcall LineConnection::isLoggedIn(linecorp::nova::NovaSDK *a1)
{
  linecorp::nova::NovaSDK *v1; // x0
  linecorp::nova::AuthManager *v2; // x0

  v1 = ___ZN8linecorp4nova7NovaSDK11getInstanceEv(a1);
  v2 = ___ZN8linecorp4nova7NovaSDK14getAuthManagerEv(v1);
  return ___ZNK8linecorp4nova11AuthManager10isLoggedInEv(v2);
}

//----- (00000000006BA56C) ----------------------------------------------------
// Alternative name is '_ZN14LineConnectionD1Ev'
__int64 __fastcall LineConnection::~LineConnection(__int64 result)
{
  *result = 0;
  *(result + 8) = 0;
  return result;
}

//----- (0000000000889B5C) ----------------------------------------------------
linecorp::nova::NovaSDK *__fastcall LineConnection::requestFriends(linecorp::nova::NovaSDK *result)
{
  linecorp::nova::NovaSDK *v1; // x19
  linecorp::nova::NovaSDK *v2; // x0
  __int64 v3; // x0
  __int64 (*v4)(void); // x8
  _QWORD v5[4]; // [xsp+0h] [xbp-40h] BYREF
  linecorp::nova::NovaSDK *v6; // [xsp+20h] [xbp-20h]

  if ( LineConnection::s_lineEnabled )
  {
    v1 = result;
    v2 = ___ZN8linecorp4nova7NovaSDK11getInstanceEv(result);
    v3 = ___ZN8linecorp4nova7NovaSDK15getGraphServiceEv(v2);
    v5[0] = off_D379F0;
    v5[1] = v1;
    v6 = v5;
    ___ZN8linecorp4nova12GraphService10getFriendsERKNSt6__ndk18functionIFvbPKNS0_5graph5model21ProfilePagingResponseEPKNS0_5ErrorEEEEii(
      v3,
      v5,
      0,
      500);
    result = v6;
    if ( v5 == v6 )
    {
      v4 = *(*v6 + 32LL);
    }
    else
    {
      if ( !v6 )
        return result;
      v4 = *(*v6 + 40LL);
    }
    return v4();
  }
  return result;
}
// 181C50: using guessed type __int64 __fastcall ___ZN8linecorp4nova12GraphService10getFriendsERKNSt6__ndk18functionIFvbPKNS0_5graph5model21ProfilePagingResponseEPKNS0_5ErrorEEEEii(_QWORD, _QWORD, _QWORD, _QWORD);
// D379F0: using guessed type __int64 (__fastcall *off_D379F0[9])();
// F7F56C: using guessed type char LineConnection::s_lineEnabled;

//----- (000000000096446C) ----------------------------------------------------
linecorp::nova::NovaSDK *__fastcall LineConnection::login(linecorp::nova::NovaSDK *result)
{
  linecorp::nova::NovaSDK *v1; // x19
  linecorp::nova::NovaSDK *v2; // x0
  __int64 v3; // x0
  __int64 (*v4)(void); // x8
  _QWORD v5[4]; // [xsp+0h] [xbp-40h] BYREF
  linecorp::nova::NovaSDK *v6; // [xsp+20h] [xbp-20h]

  if ( LineConnection::s_lineEnabled )
  {
    v1 = result;
    v2 = ___ZN8linecorp4nova7NovaSDK11getInstanceEv(result);
    v3 = ___ZN8linecorp4nova7NovaSDK14getAuthManagerEv(v2);
    *(v1 + 2) = 1;
    v5[0] = off_D3BD60;
    v5[1] = v1;
    v6 = v5;
    ___ZN8linecorp4nova11AuthManager5loginERKNSt6__ndk18functionIFvbPKcPKNS0_11CredentialsEPKNS0_5ErrorEEEE(v3, v5);
    result = v6;
    if ( v5 == v6 )
    {
      v4 = *(*v6 + 32LL);
    }
    else
    {
      if ( !v6 )
        return result;
      v4 = *(*v6 + 40LL);
    }
    return v4();
  }
  return result;
}
// 1802E0: using guessed type __int64 __fastcall ___ZN8linecorp4nova11AuthManager5loginERKNSt6__ndk18functionIFvbPKcPKNS0_11CredentialsEPKNS0_5ErrorEEEE(_QWORD, _QWORD);
// D3BD60: using guessed type __int64 (__fastcall *off_D3BD60[9])();
// F7F56C: using guessed type char LineConnection::s_lineEnabled;
