//
// Group: GLOBAL__sub_I_LogicCharacterServer_cpp
// Total functions: 1
//

//----- (0000000000188310) ----------------------------------------------------
void _GLOBAL__sub_I_LogicCharacterServer_cpp()
{
  int v0; // w8

  if ( LogicBattleModeServer::PLAY_INTRO )
    v0 = LogicBattleModeServer::INTRO_TICKS - 1;
  else
    v0 = 0;
  LogicCharacterServer::DEPLOY_TICKS_FIRST_SPAWN = v0;
}
// E0135C: using guessed type int LogicBattleModeServer::INTRO_TICKS;
// 11E3942: using guessed type char LogicBattleModeServer::PLAY_INTRO;
// 11F7A70: using guessed type int LogicCharacterServer::DEPLOY_TICKS_FIRST_SPAWN;
