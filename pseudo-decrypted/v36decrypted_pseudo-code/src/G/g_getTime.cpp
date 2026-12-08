//
// Group: g_getTime
// Total functions: 1
//

//----- (000000000063C26C) ----------------------------------------------------
__int64 g_getTime()
{
  __int64 v0; // x19

  v0 = GameMain::sm_pInstance;
  if ( !GameMain::sm_pInstance )
  {
    v0 = ___Znwm(0x248u);
    GameMain::GameMain();
    GameMain::sm_pInstance = v0;
  }
  return (*(*v0 + 232LL))(v0);
}
// 11EFDC0: using guessed type __int64 GameMain::sm_pInstance;
