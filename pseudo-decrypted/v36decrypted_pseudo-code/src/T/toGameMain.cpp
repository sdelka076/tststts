//
// Group: toGameMain
// Total functions: 7
//

//----- (00000000001B6D20) ----------------------------------------------------
void `non-virtual thunk to'GameMain::appRateNever()
{
  _BYTE v0[16]; // [xsp+8h] [xbp-28h] BYREF
  __int64 v1; // [xsp+18h] [xbp-18h]

  v1 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v0, "TRUE");
  ServerConnection::storeKeyValue(RATED_KEY, v0);
  String::~String(v0);
}
// 11F4F60: using guessed type _DWORD RATED_KEY[4];

//----- (000000000026CE64) ----------------------------------------------------
void `non-virtual thunk to'GameMain::appRateWillReview()
{
  _BYTE v0[16]; // [xsp+8h] [xbp-28h] BYREF
  __int64 v1; // [xsp+18h] [xbp-18h]

  v1 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v0, "TRUE");
  ServerConnection::storeKeyValue(RATED_KEY, v0);
  String::~String(v0);
}
// 11F4F60: using guessed type _DWORD RATED_KEY[4];

//----- (00000000002D5548) ----------------------------------------------------
__int64 `non-virtual thunk to'GameMain::touchReleased()
{
  return 0;
}

//----- (00000000004447E4) ----------------------------------------------------
void __fastcall `non-virtual thunk to'GameMain::dialogDidCancel(__int64 a1, int a2)
{
  GameMain::dialogDidCancel(a1 - 104, a2);
}

//----- (0000000000448278) ----------------------------------------------------
__int64 `non-virtual thunk to'GameMain::onVideoAdFinished()
{
  __int64 result; // x0

  result = MessageManager::sm_pInstance;
  HomeScreen::sm_watchedVideo = 1;
  if ( MessageManager::sm_pInstance )
    return MessageManager::resetBadConnectionForHome(MessageManager::sm_pInstance);
  return result;
}
// 11F4EA8: using guessed type char HomeScreen::sm_watchedVideo;
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (0000000000537928) ----------------------------------------------------
__int64 `non-virtual thunk to'GameMain::touchPressed()
{
  return 0;
}

//----- (0000000000540594) ----------------------------------------------------
__int64 `non-virtual thunk to'GameMain::touchMoved()
{
  return 0;
}
