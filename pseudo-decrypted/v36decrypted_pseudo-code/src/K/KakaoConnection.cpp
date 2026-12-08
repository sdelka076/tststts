//
// Group: KakaoConnection
// Total functions: 11
//

//----- (00000000001993EC) ----------------------------------------------------
void __fastcall KakaoConnection::hibernate(__int64 a1, char a2)
{
  if ( KakaoConnection::s_kakaoEnabled )
    titan::com::supercell::titan::Kakao::hibernate(a2 & 1);
}
// 11F7DC8: using guessed type char KakaoConnection::s_kakaoEnabled;

//----- (00000000002C4084) ----------------------------------------------------
void __fastcall KakaoConnection::setListener(__int64 a1, __int64 a2)
{
  g_kakaoListener = a2;
}
// 11F6B10: using guessed type __int64 g_kakaoListener;

//----- (00000000002C6954) ----------------------------------------------------
// Alternative name is '_ZN15KakaoConnectionD1Ev'
_QWORD *__fastcall KakaoConnection::~KakaoConnection(_QWORD *result)
{
  *result = 0;
  return result;
}

//----- (000000000039C19C) ----------------------------------------------------
void __fastcall KakaoConnection::inviteFriend(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  titan::com::supercell::titan::Kakao::inviteFriend(a2, a3, a4, a5);
}

//----- (00000000003B3E64) ----------------------------------------------------
void KakaoConnection::requestFriends()
{
  if ( KakaoConnection::s_kakaoEnabled )
    titan::com::supercell::titan::Kakao::getFriends();
}
// 11F7DC8: using guessed type char KakaoConnection::s_kakaoEnabled;

//----- (0000000000501838) ----------------------------------------------------
void KakaoConnection::login()
{
  if ( KakaoConnection::s_kakaoEnabled )
    titan::com::supercell::titan::Kakao::login();
}
// 11F7DC8: using guessed type char KakaoConnection::s_kakaoEnabled;

//----- (000000000061F4E8) ----------------------------------------------------
void KakaoConnection::start()
{
  if ( KakaoConnection::s_kakaoEnabled )
    titan::com::supercell::titan::Kakao::start();
}
// 11F7DC8: using guessed type char KakaoConnection::s_kakaoEnabled;

//----- (00000000008BDCD8) ----------------------------------------------------
__int64 KakaoConnection::handleURL()
{
  return 0;
}

//----- (000000000090AE70) ----------------------------------------------------
// Alternative name is '_ZN15KakaoConnectionC1Ev'
void __fastcall KakaoConnection::KakaoConnection(_QWORD *a1)
{
  __int64 v1; // x8

  *a1 = 0;
  v1 = ZN5titan3com9supercell5titan5Kakao8_s_classE;
  if ( !ZN5titan3com9supercell5titan5Kakao8_s_classE )
  {
    ZN5titan3com9supercell5titan5Kakao8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/Kakao");
    ___ZN8safe_jni15checkExceptionsEb(0);
    v1 = ZN5titan3com9supercell5titan5Kakao8_s_classE;
  }
  KakaoConnection::s_kakaoEnabled = v1 != 0;
}
// 11F7DC8: using guessed type char KakaoConnection::s_kakaoEnabled;

//----- (000000000091BED8) ----------------------------------------------------
bool KakaoConnection::isLoggedIn()
{
  return KakaoConnection::s_kakaoEnabled && titan::com::supercell::titan::Kakao::isLoggedIn();
}
// 11F7DC8: using guessed type char KakaoConnection::s_kakaoEnabled;

//----- (0000000000947BB8) ----------------------------------------------------
void KakaoConnection::logout()
{
  if ( KakaoConnection::s_kakaoEnabled )
    titan::com::supercell::titan::Kakao::logout();
}
// 11F7DC8: using guessed type char KakaoConnection::s_kakaoEnabled;
