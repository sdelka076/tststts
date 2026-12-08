//
// Group: GameScreen
// Total functions: 15
//

//----- (0000000000361088) ----------------------------------------------------
__int64 __fastcall GameScreen::getLogicHome(__int64 a1)
{
  return *(*(a1 + 304) + 48LL);
}

//----- (000000000039D860) ----------------------------------------------------
__int64 __fastcall GameScreen::getBattle(__int64 a1)
{
  return *(a1 + 312);
}

//----- (00000000003AEC50) ----------------------------------------------------
_QWORD *__fastcall GameScreen::exit(_QWORD *result)
{
  __int64 v1; // x8
  __int64 v2; // x19

  v1 = result[39];
  v2 = result;
  if ( v1 )
  {
    result = LogicBattleModeClient::setGameListener(*(v1 + 48), result);
    if ( BattleMode::sm_offlinePractiseMode )
      return LogicBattleModeServer::setGameListener(*(*(v2 + 312) + 56LL), v2);
  }
  else if ( !result[40] )
  {
    return LogicHomeMode::setGameListener(*(result[38] + 48LL), result);
  }
  return result;
}
// 11EFDF8: using guessed type int BattleMode::sm_offlinePractiseMode;

//----- (000000000040DC4C) ----------------------------------------------------
__int64 __fastcall GameScreen::playSound(__int64 a1, __int64 a2)
{
  return SoundManager::playSound(SoundManager::sm_pInstance, a2, -1, -1, 1.0, 0.0, 1.0);
}
// 11FD630: using guessed type __int64 SoundManager::sm_pInstance;

//----- (000000000042D970) ----------------------------------------------------
__int64 GameScreen::touchPressed()
{
  return 0;
}

//----- (0000000000479800) ----------------------------------------------------
void __fastcall GameScreen::showFloaterText(__int64 a1, __int64 a2)
{
  __int64 Instance; // x20
  float v4; // s1
  void *String; // x0
  float v6[2]; // [xsp+8h] [xbp-18h] BYREF

  Instance = GUI::getInstance();
  v6[0] = GUI::getDefaultFloaterPos();
  v6[1] = v4;
  String = StringTable::getString(a2);
  GUI::showFloaterTextAt(Instance, v6, String, -1, 0.0);
}
// 479824: variable 'v4' is possibly undefined

//----- (0000000000591838) ----------------------------------------------------
xMatrix44 *__fastcall GameScreen::GameScreen(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  xMatrix44 *result; // x0

  LogicGameListener::LogicGameListener(a1);
  *a1 = off_D2E600;
  xMatrix44::xMatrix44((a1 + 1));
  xMatrix44::xMatrix44((a1 + 9));
  xMatrix44::xMatrix44((a1 + 17));
  result = xMatrix44::xMatrix44((a1 + 25));
  a1[33] = 0;
  a1[34] = 0;
  a1[35] = 0;
  a1[38] = a2;
  a1[39] = a3;
  a1[40] = a4;
  return result;
}
// 1C2580: using guessed type xMatrix44 *xMatrix44::xMatrix44(xMatrix44 *__hidden this);
// D2E600: using guessed type void (__fastcall *off_D2E600[2])(LogicGameListener *__hidden this);

//----- (00000000005EB134) ----------------------------------------------------
__int64 __fastcall GameScreen::getLogicBattleServer(__int64 a1)
{
  return *(*(a1 + 312) + 56LL);
}

//----- (00000000005EF73C) ----------------------------------------------------
__int64 __fastcall GameScreen::getLogicBattle(__int64 a1)
{
  return *(*(a1 + 312) + 48LL);
}

//----- (000000000063C824) ----------------------------------------------------
__int64 __fastcall GameScreen::getGame(__int64 a1)
{
  return *(a1 + 304);
}

//----- (00000000006999E8) ----------------------------------------------------
__int64 __fastcall GameScreen::getLogicMapEditor(__int64 a1)
{
  return *(*(a1 + 320) + 48LL);
}

//----- (00000000007FC368) ----------------------------------------------------
__int64 __fastcall GameScreen::getMapEditor(__int64 a1)
{
  return *(a1 + 320);
}

//----- (00000000008C5CE8) ----------------------------------------------------
_QWORD *__fastcall GameScreen::enter(_QWORD *result)
{
  __int64 v1; // x8
  __int64 v2; // x19

  v1 = result[39];
  v2 = result;
  if ( v1 )
  {
    result = LogicBattleModeClient::setGameListener(*(v1 + 48), result);
    if ( BattleMode::sm_offlinePractiseMode )
      return LogicBattleModeServer::setGameListener(*(*(v2 + 312) + 56LL), v2);
  }
  else if ( !result[40] )
  {
    return LogicHomeMode::setGameListener(*(result[38] + 48LL), result);
  }
  return result;
}
// 11EFDF8: using guessed type int BattleMode::sm_offlinePractiseMode;

//----- (00000000009D03C0) ----------------------------------------------------
__int64 GameScreen::touchMoved()
{
  return 0;
}

//----- (00000000009FDCC8) ----------------------------------------------------
__int64 GameScreen::touchReleased()
{
  return 0;
}
